/* sub_140365070 @ 0x140365070
 * 144 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403650b4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140365070(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140365070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140365070_1) == 48, "");

// 0x140365070 sub_140365070 (144 bytes)
// likely: that there is no result (heuristic)
void sub_140365070(uint64_t a1, struct s_140365070_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    float v3, v4, v5;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = (void *)a2->f0x28_64;
    *(uint64_u *)local_28 = 0;
    local_20 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v3 = *(float_u *)local_28;
    if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
        *(uint32_u *)a3 = 1;
        return;
    }
    v4 = *(float_u *)&local_28[4];
    if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
        v5 = as_f32(local_20);
        if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
            *(uint32_u *)a3 = 0;
            return;
        }
    }
    *(uint32_u *)a3 = 1;
    return;
}
