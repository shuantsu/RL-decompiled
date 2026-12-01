/* sub_141200950 @ 0x141200950
 * 62 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200955 __chkstk
 *   0x141200964 sub_1411e1b30
 *   0x141200974 sub_1411ecb00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a148 g_14251a148 arg
 * interface:
 *   signature: i64@rax sub_141200950()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200950_32) == 24, "");

// 0x141200950 sub_141200950 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_141200950(void)
{
    struct s_141200950_32 *v1;

    __chkstk();
    if ((uint32_t)sub_1411e1b30(256, 0) != 0) {
        v1 = (struct s_141200950_32 *)sub_1411ecb00(&g_14251a148);
        if (v1 != NULL) {
            return v1->f0x10_64;
        }
    }
    return 0;
}
