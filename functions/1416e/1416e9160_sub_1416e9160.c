/* sub_1416e9160 @ 0x1416e9160
 * 359 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e91b7 sub_1416f6ad0
 *   0x1416e921c sub_1416f69d0
 *   0x1416e923e sub_1416da070
 *   0x1416e925c (indirect)
 *   0x1416e9267 sub_1416da070
 *   0x1416e9285 fwrite (import)
 *   0x1416e92a0 fwrite (import)
 *   0x1416e92b9 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142060fa0 "* "
 *   0x142060fb8 "...\n"
 *   0x142060fc0 "..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1416e9160(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
    uint64_t f0x670_64;
    uint8_t _pad_0x678[160];
    uint64_t f0x718_64;
    uint8_t _pad_0x720[1921];
    uint8_t f0xea1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9160_0) == 3746, "");

// 0x1416e9160 sub_1416e9160 (359 bytes)
// likely: that there is no result (heuristic)
void sub_1416e9160(struct s_1416e9160_0 *a1, void *a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t local_838[2044];
    uint8_t local_3c[1];
    uint8_t local_3b[19];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    if (a1->f0xea1_8 == 0) {
        return;
    }
    if ((uint32_t)sub_1416f6ad0(local_838, 2049, a2, &shadow_2) >= 2049) {
        v1 = (void *)shadow_1;
        v2 = 0xffffffffffffffff;
        for (;;) {
            v3 = v2 + 1;
            if (*(uint8_t *)(v1 + v2 + 1) != 0) {
                v2 = v3;
            } else {
                break;
            }
        }
        if (*(uint8_t *)(v1 + v3 - 1) != 10) {
            v4 = (uint64_t)local_3b;
            v5 = 4;
            v6 = (uint64_t)"...";
        } else {
            v4 = (uint64_t)local_3c;
            v5 = 5;
            v6 = (uint64_t)"...\n";
        }
        sub_1416f69d0(v4, v5, v6) /* likely */;
    }
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(local_838 + v7) != 0);
    if (a1->f0x718_64 == 0) {
        fwrite("* ", 2, 1, a1->f0x668_64) /* likely */;
        fwrite(local_838, v7, 1, a1->f0x668_64) /* likely */;
    } else {
        sub_1416da070(a1, 1);
        ((fn_t)a1->f0x718_64)(a1, 0, local_838, v7, a1->f0x670_64) /* likely */;
        sub_1416da070(a1, 0);
    }
    return;
}
