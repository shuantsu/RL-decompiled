/* sub_14133a940 @ 0x14133a940
 * 67 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133a945 __chkstk
 *   0x14133a96e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14133a940(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133a940_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a940_3) == 16, "");

// 0x14133a940 sub_14133a940 (67 bytes)
// likely: the result (heuristic)
int32_t sub_14133a940(uint64_t a1, int32_t a2, uint64_t a3, struct s_14133a940_3 *a4)
{
    uint64_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 != NULL) {
        v1 = a4->f0x0_64;
        if (v1 != 0) {
            if ((uint32_t)((fn_t)v1)(a1, (int64_t)a2, &shadow_3, 0, a4->f0x8_64) /* likely */ != 0) {
                return shadow_3;
            }
        }
    }
    return 0xffffffff;
}
