/* class_141d308c0::vf44 @ 0x140ac0500
 * name: class_141d308c0::vf44 (vtable); C name class_141d308c0__vf44
 * 373 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac0524 sub_14038f5c0
 *   0x140ac0600 (indirect)
 *   0x140ac0620 sub_140324820
 *   0x140ac063a sub_140324820
 *   0x140ac064b sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d30378 g_141d30378 stored
 * class: class_141d308c0 (slot 44, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 44 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 44 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: i64@rax class_141d308c0__vf44(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x124_32 */

struct class_141d30378; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_8, f0x74_64, … (30 in all) */

// 0x140ac0500 class_141d308c0__vf44 (373 bytes)
// likely: the result (heuristic)
struct class_141d30378 *class_141d308c0__vf44(struct class_141d308c0 *this)
{
    struct class_141d30378 *v1;
    uint64_t v2, v3;

    if ((int32_t)this->f0x124_32 < 1) {
        return NULL;
    }
    v1 = (struct class_141d30378 *)sub_14038f5c0(240) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0x3f800000;
        v1->f0x4c_32 = 0x3f800000;
        v1->f0x50_64 = 0x3f800000;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
        v1->f0x70_8 = 0;
        v1->f0x74_64 = 0;
        v1->f0x7c_64 = 1;
        v1->f0x84_8 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_64 = 0;
        v1->f0x98_32 = 0;
        v1->f0x9c_8 = 0;
        v1->f0xb8_64 = 0;
        v1->vt = (void *)&g_141d30378;
        v1->f0xc0_64 = 0;
        v1->f0xc8_64 = 0;
        v1->f0xd0_64 = 0;
        v1->f0xd8_8 = 0;
        v1->f0xdc_32 = 0;
        v1->f0xe0_64 = 0x3f800000;
        v1->f0xe8_32 = 0;
    }
    if ((uint32_t)this->vt->vf55(this, v1) /* likely */ != 0) {
        return v1;
    }
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x30_64 = 0;
    v2 = v1->f0x28_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        v1->f0x28_64 = 0;
    }
    v1->f0x20_64 = 0;
    v3 = v1->f0x18_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        v1->f0x18_64 = 0;
    }
    sub_14038f780();
    return NULL;
}
