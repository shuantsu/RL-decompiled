/* class_141c89278::vf82 @ 0x1407012e0
 * name: class_141c89278::vf82 (vtable); C name class_141c89278__vf82
 * 125 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070131a sub_140565960
 *   0x140701341 sub_14036db10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c89278 (slot 82, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 82 of 0x141c89278 vtable_141c89278 [code]
 * interface:
 *   signature: i32@rax class_141c89278__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c89278; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xe0_32 */

// 0x1407012e0 class_141c89278__vf82 (125 bytes)
// likely: the result (heuristic)
int32_t class_141c89278__vf82(struct class_141c89278 *this, uint128_t a2, uint64_t a3, uint8_t a4)
{
    int64_t v1;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    v1 = sub_140565960((void *)this + 200, a2, &local_18);
    *(uint8_t *)((int64_t)(int32_t)v1 * 68 + this->f0xc8_64 + 64) = a4;
    sub_14036db10((void *)this + 200, this->f0xe0_32);
    return v1;
}
