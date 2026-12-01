/* sub_1412435d0 @ 0x1412435d0
 * 95 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412435d5 __chkstk
 *   0x141243605 sub_141243910
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412435d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412435d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412435d0_0) == 8, "");

// 0x1412435d0 sub_1412435d0 (95 bytes)
// likely: the result (heuristic)
uint64_t sub_1412435d0(struct s_1412435d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x4_32 & 0xfffffeff;
    if (v1 == 10 && (int32_t)a1->f0x0_32 <= 4) {
        if ((uint32_t)sub_141243910(&shadow_0, a1, v1) != 0) {
            v2 = shadow_0;
            if (v2 + 0x80000000 < 0x100000000) {
                return v2;
            }
        }
    }
    return 0xffffffff;
}
