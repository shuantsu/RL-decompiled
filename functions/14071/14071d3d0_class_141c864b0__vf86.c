/* class_141c864b0::vf86 @ 0x14071d3d0
 * name: class_141c864b0::vf86 (vtable); C name class_141c864b0__vf86
 * 183 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071d413 sub_14065d550
 *   0x14071d426 sub_140715640
 *   0x14071d45d sub_14036d810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c864b0 (slot 86, overrides class_141c84828::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c864b0 vtable_141c864b0 [code]
 * interface:
 *   signature: i32@rax class_141c864b0__vf86(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c864b0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32, f0xf0_64 */

// 0x14071d3d0 class_141c864b0__vf86 (183 bytes)
// likely: the result (heuristic)
int32_t class_141c864b0__vf86(struct class_141c864b0 *this, int32_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a2;
    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        v2 = a2;
    } else {
        if (a4 == 0) {
            *(uint32_u *)(v1 * 28 + this->f0xc8_64) = a3;
            *(uint32_u *)(this->f0xf0_64 + v1 * 12 + 8) = a3;
            v3 = a2;
        } else {
            v3 = (uint32_t)sub_14065d550((void *)this + 200, (uint32_t)a2, a3);
            sub_140715640((void *)this + 240, (uint32_t)a2, a3);
        }
        sub_14036d810((void *)this + 200, this->f0xe0_32);
        v2 = v3;
    }
    return v2;
}
