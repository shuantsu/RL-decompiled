/* class_141f17d80::vf43 @ 0x140fbe0e0
 * name: class_141f17d80::vf43 (vtable); C name class_141f17d80__vf43
 * 113 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbe10c sub_1410044b0
 *   0x140fbe13c sub_1410086d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 43, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 43 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 43 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf43(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct s_1410086d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fbe0e0 class_141f17d80__vf43 (113 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf43(struct class_141f17d80 *this, uint32_t a2, struct s_141034890_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct s_1410086d0_1 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_1410086d0_1 *)sub_1410044b0(this, a2 != 4 ? 0 : (uint64_t)a3, 1) /* likely */;
    if (v4 != NULL) {
        sub_1410086d0(this, v4, a2, v1, a4, v2, v3);
    }
    return;
}
