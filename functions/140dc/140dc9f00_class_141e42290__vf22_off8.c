/* class_141e42290::vf22_off8 @ 0x140dc9f00
 * name: class_141e42290::vf22_off8 (vtable); C name class_141e42290__vf22_off8
 * 62 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc9f1c sub_140370630
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e42290 (slot 22 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 22 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141e42290__vf22_off8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc9f00 class_141e42290__vf22_off8 (62 bytes)
// likely: the result (heuristic)
int32_t class_141e42290__vf22_off8(struct class_141c4b9c0 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)((void *)this + 176);
    if (v1 != NULL) {
        v2 = sub_140370630(v1 + 240, a2);
        if (v2 != 0) {
            return *(uint32_u *)((void *)this + ((uint64_t)*(uint8_t *)v2 << 2) + 236);
        }
    }
    return 0;
}
