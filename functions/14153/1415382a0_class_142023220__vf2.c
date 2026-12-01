/* class_142023220::vf2 @ 0x1415382a0
 * name: class_142023220::vf2 (vtable); C name class_142023220__vf2
 * 13 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14135f720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142023220 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x142023220 vtable_142023220 [code]
 *   slot 2 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: void class_142023220__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1415382a0 class_142023220__vf2 (13 bytes)
void class_142023220__vf2(uint64_t a1, void *a2)
{
    struct s_14135f720_0 *v1;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        sub_14135f720(v1); return;
    }
    return;
}
