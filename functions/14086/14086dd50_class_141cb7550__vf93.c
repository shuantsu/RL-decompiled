/* class_141cb7550::vf93 @ 0x14086dd50
 * name: class_141cb7550::vf93 (vtable); C name class_141cb7550__vf93
 * 297 bytes, 5 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086dd6c sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cb45a0 g_141cb45a0 stored
 *   0x141cb4640 g_141cb4640 stored
 *   0x1422b1540 g_1422b1540 read 16
 * class: class_141cb7550 (slot 93, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 93 of 0x141cb7550 vtable_141cb7550 [code]
 * interface:
 *   signature: i64@rax class_141cb7550__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7550; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x110_32, f0x114_32, f0x118_32 */

struct class_141cb4640; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x64_64, f0x6c_64, f0x78_64, f0x80_64, f0x88_32, f0x90_64, f0x98_64, f0xa0_64, … (20 in all) */

// 0x14086dd50 class_141cb7550__vf93 (297 bytes)
// likely: the result (heuristic)
struct class_141cb4640 *class_141cb7550__vf93(struct class_141cb7550 *this)
{
    struct class_141cb4640 *v1;
    uint128_t v2, v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint8_t local_18[16];

    if (this->f0x108_64 == 0) {
        return NULL;
    }
    v1 = (struct class_141cb4640 *)sub_14038f5c0(200) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = this->f0x118_32;
    v3 = *(uint128_u *)((void *)this + 284);
    v4 = this->f0x114_32;
    v5 = this->f0x110_32;
    v6 = this->f0x108_64;
    v1->f0x20_64 = this->f0x100_64;
    v1->vt = (void *)&g_141cb45a0;
    v1->f0x8_64 = 0;
    *(uint64_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)local_18;
    *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)&g_1422b1540;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_32 = 0;
    v1->f0x64_64 = 0x3d088889;
    v1->f0x6c_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_32 = 0;
    v1->vt = (void *)&g_141cb4640;
    v1->f0x90_64 = v6;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 0;
    v1->f0xc4_32 = v_sitof32x4(v2);
    v1->f0xa8_32 = 0;
    v1->f0xac_32 = v5;
    v1->f0xb0_32 = v4;
    *(uint128_u *)((void *)v1 + 180) = v3;
    return v1;
}
