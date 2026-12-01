/* class_141bbf540::vf97 @ 0x1404e8320
 * name: class_141bbf540::vf97 (vtable); C name class_141bbf540__vf97
 * 182 bytes, 15 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e8374 sub_1403a4e40
 *   0x1404e83af class_141bb8ae0::vf97
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bbf540 (slot 97, overrides class_141bb8ae0::vf97; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141bbf540 vtable_141bbf540 [code]
 *   slot 97 of 0x141bbf860 vtable_141bbf860 [code]
 * interface:
 *   signature: i32@rax class_141bbf540__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbf540; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

// 0x1404e8320 class_141bbf540__vf97 (182 bytes)
// likely: the result (heuristic)
int32_t class_141bbf540__vf97(struct class_141bbf540 *this, void *a2)
{
    uint64_t v1, v2, v4, v7, v8;
    int32_t v3, v9;
    void *v5, *v6;

    if ((int32_t)this->f0xc8_32 < 1) {
        v1 = class_141bb8ae0__vf97((struct class_141bb8ae0 *)this, a2);
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0xc0_64 + v2;
        if (a2 == NULL) goto continue_b11;
        v5 = (void *)(v4 + 8);
        if (*(uint32_u *)v5 == 0) {
            v6 = (void *)&g_141a682c0;
        } else {
            v6 = *(ptr_u *)v4;
        }
        v7 = sub_1403a4e40(v6, a2);
        if (v7 == 0) goto continue_b11;
        if (*(uint32_u *)v5 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = *(uint64_u *)v4;
        }
        if ((uint32_t)((v7 - v8) >> 1) != -1) {
            return 1;
        }
    continue_b11:
        v9 = v3 + 1;
        v2 = v2 + 16;
        v3 = v9;
    } while (v3 < (int32_t)this->f0xc8_32);
    v1 = class_141bb8ae0__vf97((struct class_141bb8ae0 *)this, a2);
    return v1;
}
