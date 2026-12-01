/* sub_14134dfb0 @ 0x14134dfb0
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134dfc2 CoTaskMemFree (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14134dfb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134dfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134dfb0_0) == 32, "");

// 0x14134dfb0 sub_14134dfb0 (38 bytes)
// likely: that there is no result (heuristic)
void sub_14134dfb0(struct s_14134dfb0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        CoTaskMemFree(v1) /* likely */;
        a1->f0x18_64 = 0;
    }
    return;
}
