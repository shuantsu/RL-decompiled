/* sub_140606030 @ 0x140606030
 * 82 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140606062 sub_1403a9c70
 *   0x140606075 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc118 g_1424fc118 read 8
 * interface:
 *   signature: void sub_140606030(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140606030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606030_0) == 8, "");

// 0x140606030 sub_140606030 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140606030(struct s_140606030_0 *a1, void *a2, float a3, float a4)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a1->f0x0_64;
    local_18 = (uint64_t)a2;
    v2 = *(uint64_u *)&g_1424fc118;
    local_10 = as_u32(a3);
    v3 = *(uint64_u *)(v1 + 536);
    local_c = as_u32(a4);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &local_18, 0) /* likely */;
    return;
}
