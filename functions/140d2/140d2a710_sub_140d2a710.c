/* sub_140d2a710 @ 0x140d2a710
 * 357 bytes, 22 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2a72e sub_140d40b20
 *   0x140d2a765 sub_140d1f870
 *   0x140d2a776 sub_140d22ea0
 *   0x140d2a7a7 sub_140324820
 *   0x140d2a7bc sub_140324820
 *   0x140d2a7f9 sub_140324c10
 *   0x140d2a830 sub_140324c10
 *   0x140d2a854 sub_140396550
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0e340 u"FlushOnlineStats: No stats to flush"
 *   0x141e0e390 u"FlushOnlineStats: SessionHasStats returned FALSE"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140d2a710(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1f870_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d2a710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1800];
    uint32_t f0x708_32;
    uint8_t _pad_0x70c[532];
    uint64_t f0x920_64;
    uint32_t f0x928_32;
    uint32_t f0x92c_32;
    uint8_t _pad_0x930[48];
    uint64_t f0x960_64; /* pointer */
    uint32_t f0x968_32;
    uint32_t f0x96c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a710_0) == 2416, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2a710 sub_140d2a710 (357 bytes)
// likely: the result (heuristic)
int32_t sub_140d2a710(struct s_140d2a710_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v11;
    int32_t v3;
    void *v7;

    if ((uint32_t)sub_140d40b20(a1) == 0) {
        v1 = (uint64_t)u"FlushOnlineStats: SessionHasStats returned FALSE";
    } else {
        if ((int32_t)a1->f0x708_32 > 0 || (int32_t)a1->f0x968_32 > 0 || (int32_t)a1->f0x928_32 > 0) {
            v2 = sub_140d1f870(a1);
            sub_140d22ea0((void *)a1 + 1792, 0);
            v3 = a1->f0x968_32;
            if (v3 >= 1) {
                v4 = 0;
                v5 = v3;
                do {
                    v6 = a1->f0x960_64 + v4;
                    *(uint64_u *)(v6 + 32) = 0;
                    v7 = (void *)(v6 + 24);
                    v8 = *(uint64_u *)v7;
                    if (v8 != 0) {
                        sub_140324820(v8) /* likely */;
                        *(uint64_u *)v7 = 0;
                    }
                    *(uint64_u *)(v6 + 8) = 0;
                    v9 = *(uint64_u *)v6;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                        *(uint64_u *)v6 = 0;
                    }
                    v4 = v4 + 40;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
            a1->f0x968_32 = 0;
            if (a1->f0x96c_32 != 0) {
                a1->f0x96c_32 = 0;
                v10 = a1->f0x960_64;
                if (v10 != 0) {
                    a1->f0x960_64 = sub_140324c10(v10, 0, 8) /* likely */;
                }
            }
            a1->f0x928_32 = 0;
            if (a1->f0x92c_32 != 0) {
                a1->f0x92c_32 = 0;
                v11 = a1->f0x920_64;
                if (v11 != 0) {
                    a1->f0x920_64 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
            return v2;
        }
        v1 = (uint64_t)u"FlushOnlineStats: No stats to flush";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */;
    return 0;
}
