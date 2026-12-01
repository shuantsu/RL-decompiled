/* class_141f17d80::vf45 @ 0x140fbcb40
 * name: class_141f17d80::vf45 (vtable); C name class_141f17d80__vf45
 * 79 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbcb60 sub_1410044b0
 *   0x140fbcb7a sub_141008940
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 45, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 45 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 45 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf45(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct class_141f17d80; /* likely: a class, its layout is in types.h */

struct class_141f1cf78; /* likely: a class, its layout is in types.h */

// 0x140fbcb40 class_141f17d80__vf45 (79 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf45(struct class_141f17d80 *this, struct s_141034890_1 *a2, uint64_t a3, uint32_t a4)
{
    struct class_141f1cf78 *v1;

    if (a2 == NULL) {
        v1 = (struct class_141f1cf78 *)sub_1410044b0(this, a2, 1) /* likely */;
        if (v1 != NULL) {
            sub_141008940(this, v1, 0.0, (uint32_t)a3, a4);
        }
    }
    return;
}
