/* class_141c95000::vf2 @ 0x1407508d0
 * name: class_141c95000::vf2 (vtable); C name class_141c95000__vf2
 * 69 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407508f6 sub_1403c7b60
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95000 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141c95000 vtable_141c95000 [code]
 * interface:
 *   signature: void class_141c95000__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c95000; /* likely: a class, its layout is in types.h */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x1407508d0 class_141c95000__vf2 (69 bytes)
// likely: that there is no result (heuristic)
void class_141c95000__vf2(struct class_141c95000 *this, struct s_1402e5da0_0 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + 32;
    v2 = 3;
    do {
        sub_1403c7b60(a2, *(uint64_u *)v1);
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
