/* class_141bbb060::vf97 @ 0x1404e8150
 * name: class_141bbb060::vf97 (vtable); C name class_141bbb060__vf97
 * 138 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e8186 sub_1403a4e40
 * tail calls:
 *   class_141bb8ae0::vf97
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bbb060 (slot 97, overrides class_141bb8ae0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141bbb060 vtable_141bbb060 [code]
 * interface:
 *   signature: i32@rax class_141bbb060__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbb060; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32 */

// 0x1404e8150 class_141bbb060__vf97 (138 bytes)
// likely: the result (heuristic)
int32_t class_141bbb060__vf97(struct class_141bbb060 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (a2 == NULL) {
        return class_141bb8ae0__vf97((struct class_141bb8ae0 *)this, a2);
    }
    if (this->f0xd8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)this->f0xd0_64;
    }
    v2 = sub_1403a4e40(v1, a2);
    if (v2 == 0) {
        return class_141bb8ae0__vf97((struct class_141bb8ae0 *)this, a2);
    }
    if (this->f0xd8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = this->f0xd0_64;
    }
    if ((uint32_t)((v2 - v3) >> 1) != -1) {
        return 1;
    }
    return class_141bb8ae0__vf97((struct class_141bb8ae0 *)this, a2);
}
