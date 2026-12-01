/* sub_1416e8fe0 @ 0x1416e8fe0
 * 377 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9040 sub_1416f6ad0
 *   0x1416e90ca sub_1416da070
 *   0x1416e90e8 (indirect)
 *   0x1416e90f3 sub_1416da070
 *   0x1416e910b __security_check_cookie
 *   0x1416e9130 fwrite (import)
 *   0x1416e914b fwrite (import)
 *   0x1416e9153 __report_rangecheckfailure
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142060fa0 "* "
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1416e8fe0(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint64_t f0x670_64;
    uint64_t f0x678_64; /* pointer */
    uint8_t _pad_0x680[152];
    uint64_t f0x718_64;
    uint8_t _pad_0x720[1921];
    uint8_t f0xea1_8;
    uint8_t _pad_0xea2[1653];
    uint8_t f0x1517_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8fe0_0) == 5400, "");

// 0x1416e8fe0 sub_1416e8fe0 (377 bytes)
// likely: that there is no result (heuristic)
void sub_1416e8fe0(struct s_1416e8fe0_0 *a1, void *a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v2, v4, v6, v7;
    void *v3;
    uint8_t v5;
    uint8_t local_168[48];
    uint8_t local_138[272];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    if (a1->f0xea1_8 == 0 && a1->f0x678_64 == 0) {
        return;
    }
    sub_1416f6ad0(local_138, 256, a2, &shadow_2);
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(local_138 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = (void *)a1->f0x678_64;
    if (v3 != NULL) {
        if (a1->f0x1517_8 == 0) {
            v4 = (uint64_t)local_138;
            do {
                v5 = *(uint8_t *)v4;
                *(uint8_t *)v3 = v5;
                v4 = v4 + 1;
                v3 = v3 + 1;
            } while (v5 != 0);
            a1->f0x1517_8 = 1;
        }
    }
    if (a1->f0xea1_8 == 0) {
        return;
    }
    *(uint8_t *)(local_168 + v2 + 48) = 10;
    v6 = v1 + 2;
    if (v6 > 257) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    v7 = a1->f0x718_64;
    *(uint8_t *)(local_168 + v6 + 48) = 0;
    if (v7 == 0) {
        fwrite("* ", 2, 1, a1->f0x668_64) /* likely */;
        fwrite(local_138, v6, 1, a1->f0x668_64) /* likely */;
    } else {
        sub_1416da070(a1, 1);
        ((fn_t)a1->f0x718_64)(a1, 0, local_138, v6, a1->f0x670_64) /* likely */;
        sub_1416da070(a1, 0);
    }
    return;
}
