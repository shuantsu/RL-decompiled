/* class_141f41750::vf1 @ 0x14110b830
 * name: class_141f41750::vf1 (vtable); C name class_141f41750__vf1
 * 111 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110b85a sub_14110c690
 *   0x14110b876 (indirect)
 *   0x14110b881 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41750 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f41750 vtable_141f41750 [code]
 * interface:
 *   signature: i32@rax class_141f41750__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41750; /* likely: a class, its layout is in types.h */

struct s_14110c690_0; /* likely: accessed elsewhere (types.h) */

// 0x14110b830 class_141f41750__vf1 (111 bytes)
// likely: the result (heuristic)
int32_t class_141f41750__vf1(struct class_141f41750 *this, void *a2)
{
    struct s_14110c690_0 *v1;
    uint64_t v2;

    v1 = (void *)this + 24;
    v2 = 3;
    do {
        sub_14110c690(v1, a2);
        v1 = (void *)v1 + 88;
        v2 = v2 - 1;
    } while (v2 != 0);
    if (this != NULL) {
        this->vt->vf0_deleting_dtor(this, 0) /* likely */;
        VCALL(a2, 2)(a2, this) /* likely */;
    }
    return 1;
}
