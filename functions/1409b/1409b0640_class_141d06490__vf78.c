/* class_141d06490::vf78 @ 0x1409b0640
 * name: class_141d06490::vf78 (vtable); C name class_141d06490__vf78
 * 384 bytes, 4 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b0662 sub_14038f5c0
 *   0x1409b06e5 sub_1403a9c70
 *   0x1409b06f8 (indirect)
 *   0x1409b072c sub_1403a9c70
 *   0x1409b073f (indirect)
 *   0x1409b075c cosf (import)
 *   0x1409b076c sinf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141cfd328 g_141cfd328 stored
 *   0x1424fbd68 g_1424fbd68 read 8
 *   0x1424fbdd8 g_1424fbdd8 read 8
 * class: class_141d06490 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141d06490 vtable_141d06490 [code]
 * interface:
 *   signature: i64@rax class_141d06490__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d06490; /* likely: a class, its layout is in types.h */

struct class_141cfd328; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_32, f0x1c_64, f0x20_32, f0x24_32, f0x24_64, f0x28_32, f0x2c_32, f0x2c_64, f0x34_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32 */

// 0x1409b0640 class_141d06490__vf78 (384 bytes)
// likely: the result (heuristic)
struct class_141cfd328 *class_141d06490__vf78(struct class_141d06490 *this)
{
    struct class_141cfd328 *v1;
    void *v2;
    uint64_t v3, v4, v6;
    float v5;
    uint128_t v7, v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct class_141cfd328 *)sub_14038f5c0(88) /* likely */;
    *(ptr_u *)shadow_0 = v1;
    if (v1 != NULL) {
        v1->f0x8_32 = 3;
        v1->vt = (void *)&g_141cfd328;
        v1->f0xc_64 = 0x3f800000;
        v1->f0x14_64 = 0;
        v1->f0x1c_64 = 0x3f800000;
        v1->f0x24_64 = 0;
        v1->f0x2c_64 = 0x3f800000;
        v1->f0x34_64 = 0;
        v1->f0x48_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_32 = 0x3f800000;
        v1->f0x54_32 = 0x3f800000;
    }
    v2 = (void *)(uint64_t)this->vt;
    v3 = *(uint64_u *)&g_1424fbdd8;
    *(uint32_u *)shadow_0 = 0;
    v4 = *(uint64_u *)(v2 + 536);
    ((fn_t)v4)(this, sub_1403a9c70(this, v3, 0), shadow_0, 0) /* likely */;
    v5 = *(float_u *)shadow_0 * 0.02f;
    *(uint32_u *)shadow_0 = 0;
    v1->f0x50_f32 = v5;
    v6 = (uint64_t)this->vt->vf67;
    ((fn_t)v6)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbd68, 0), shadow_0, 0) /* likely */;
    v1->f0x54_f32 = *(float_u *)shadow_0 * 0.02f;
    v7 = cosf(-1.5707964f) /* likely */;
    v8 = sinf(-1.5707964f) /* likely */;
    v1->f0x2c_32 = v7;
    v1->f0x1c_32 = v7;
    v1->f0x24_32 = 0;
    v1->f0x20_32 = (uint32_t)v8 ^ 0x80000000;
    v1->f0x28_32 = v8;
    v1->f0xc_64 = 0x3f800000;
    v1->f0x14_64 = 0;
    return v1;
}
