/* sub_1409c46a0 @ 0x1409c46a0
 * 95 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c46df sub_1403a9c70
 *   0x1409c46f2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbc50 g_1424fbc50 read 8
 * interface:
 *   signature: void sub_1409c46a0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c46a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c46a0_0) == 8, "");

// 0x1409c46a0 sub_1409c46a0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1409c46a0(struct s_1409c46a0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a1->f0x0_64;
    v2 = a5;
    v3 = *(uint64_u *)&g_1424fbc50;
    local_18 = as_u32(a2);
    v4 = *(uint64_u *)(v1 + 536);
    local_14 = as_u32(a3);
    local_10 = as_u32(a4);
    local_c = v2;
    ((fn_t)v4)(a1, sub_1403a9c70(a1, v3, 0), &local_18, 0) /* likely */;
    return;
}
