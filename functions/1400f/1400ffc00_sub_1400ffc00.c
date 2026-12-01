/* sub_1400ffc00 @ 0x1400ffc00
 * 106 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1400ffc70, unwind sub_1400ffc90
 * calls:
 *   0x1400ffc49 sub_1400fccc0
 *   0x1400ffc5b sub_14038f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ffc00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ffc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ffc00_0) == 49, "");

// 0x1400ffc00 sub_1400ffc00 (106 bytes)
// likely: that there is no result (heuristic)
void sub_1400ffc00(struct s_1400ffc00_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t local_28;
    uint32_t local_1c;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_1c = a2;
    v1 = (void *)a1 - 8;
    *(uint64_u *)v1 = 0x142006420;
    *(uint64_u *)(v1 + 8) = 0x142006590;
    v2 = a1->f0x30_8;
    local_28 = (uint64_t)v1;
    if (v2 == 0) {
        sub_1400fccc0(v1);
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
