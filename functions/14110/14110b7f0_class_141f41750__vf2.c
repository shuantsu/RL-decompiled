/* class_141f41750::vf2 @ 0x14110b7f0
 * name: class_141f41750::vf2 (vtable); C name class_141f41750__vf2
 * 53 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110b806 sub_14110c650
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41750 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f41750 vtable_141f41750 [code]
 * interface:
 *   signature: i32@rax class_141f41750__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41750; /* likely: a class, its layout is in types.h */

struct s_14110c650_0; /* likely: accessed elsewhere (types.h) */

// 0x14110b7f0 class_141f41750__vf2 (53 bytes)
// likely: the result (heuristic)
int32_t class_141f41750__vf2(struct class_141f41750 *this)
{
    struct s_14110c650_0 *v1;
    uint64_t v2;

    v1 = (void *)this + 24;
    v2 = 3;
    do {
        sub_14110c650(v1);
        v1 = (void *)v1 + 88;
        v2 = v2 - 1;
    } while (v2 != 0);
    return 1;
}
