/* class_141c86080::vf86 @ 0x14071d2d0
 * name: class_141c86080::vf86 (vtable); C name class_141c86080__vf86
 * 246 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071d319 sub_14065d6c0
 *   0x14071d32c sub_14065d6c0
 *   0x14071d33d sub_140715640
 *   0x14071d380 sub_14036db10
 *   0x14071d394 sub_14036db10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 86, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 86 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: i32@rax class_141c86080__vf86(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_64, f0xf8_64, f0x110_32, f0x114_32 */

// 0x14071d2d0 class_141c86080__vf86 (246 bytes)
// likely: the result (heuristic)
int32_t class_141c86080__vf86(struct class_141c86080 *this, int32_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a2;
    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        return a2;
    }
    if (a4 == 0) {
        v2 = v1 * 68;
        *(uint32_u *)(v2 + this->f0xc8_64) = a3;
        *(uint32_u *)(v2 + this->f0xe0_64) = a3;
        *(uint32_u *)(this->f0xf8_64 + v1 * 12 + 8) = a3;
        v3 = a2;
    } else {
        v3 = (uint32_t)sub_14065d6c0((void *)this + 200, (uint32_t)a2, a3);
        sub_14065d6c0((void *)this + 224, (uint32_t)a2, a3);
        sub_140715640((void *)this + 248, (uint32_t)a2, a3);
    }
    sub_14036db10((void *)this + 200, this->f0x110_32);
    sub_14036db10((void *)this + 224, this->f0x114_32);
    return v3;
}
