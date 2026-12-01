/* sub_140a8b540 @ 0x140a8b540
 * 112 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b54d sub_140a8f710
 *   0x140a8b569 (indirect)
 *   0x140a8b5a8 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: void sub_140a8b540(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a8f0f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a8f710_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8b540 sub_140a8b540 (112 bytes)
// likely: that there is no result (heuristic)
void sub_140a8b540(struct s_140a8f710_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = sub_140a8f710(a1, a2);
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, *(uint64_u *)v1, 0) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 744);
    ((fn_t)v4)(v3, 0, 0, v4, *(uint32_u *)&g_142505ff8, *(uint32_u *)&g_142505ffc, 0x3f800000) /* likely */;
    return;
}
