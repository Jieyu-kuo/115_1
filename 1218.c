#include <stdio.h>

#define MAX_RECORDS 100

struct Record {
    char item[50];
    int amount;
};

void addRecord(struct Record records[], int *count) {
    if (*count >= MAX_RECORDS) {
        printf("❌ 帳本已經滿了，無法再新增！\n\n");
        return;
    }

    printf("請輸入消費項目（請勿包含空白，例如：午餐、飲料）：");
    scanf("%49s", records[*count].item);

    printf("請輸入金額（元）：");
    if (scanf("%d", &records[*count].amount) != 1) {
        while (getchar() != '\n');
        printf("❌ 金額請輸入整數數字喔！新增失敗。\n\n");
        return;
    }

    printf("✅ 已成功記錄：%s - %d 元\n\n", records[*count].item, records[*count].amount);
    (*count)++;
}

void showRecords(struct Record records[], int count) {
    if (count == 0) {
        printf("📭 目前還沒有任何記帳資料喔！\n\n");
        return;
    }

    printf("\n--- 📋 你的消費明細 ---\n");
    int total = 0;

    for (int i = 0; i < count; i++) {
        printf("%d. %s : %d 元\n", i + 1, records[i].item, records[i].amount);
        total += records[i].amount;
    }

    printf("----------------------\n");
    printf("💰 總花費：%d 元\n\n", total);
}

int main() {
    struct Record records[MAX_RECORDS];
    int count = 0;
    int choice;

    printf("歡迎使用 C 語言簡易生活記帳本！\n");

    while (1) {
        printf("請選擇功能：\n");
        printf("1. 新增記帳\n");
        printf("2. 查看明細與總金額\n");
        printf("3. 離開程式\n");
        printf("請輸入選項 (1/2/3)：");

        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            printf("⚠️ 輸入錯誤，請輸入數字 1、2 或 3。\n\n");
            continue;
        }

        if (choice == 1) {
            addRecord(records, &count);
        } else if (choice == 2) {
            showRecords(records, count);
        } else if (choice == 3) {
            printf("感謝使用，拜拜！👋\n");
            break;
        } else {
            printf("⚠️ 輸入錯誤，請輸入 1、2 或 3。\n\n");
        }
    }

    return 0;
}

