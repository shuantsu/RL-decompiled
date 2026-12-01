/* class_141d30540::vf44 @ 0x140ac0680
 * name: class_141d30540::vf44 (vtable); C name class_141d30540__vf44
 * 322 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac06a4 sub_14038f5c0
 *   0x140ac074d (indirect)
 *   0x140ac076d sub_140324820
 *   0x140ac0787 sub_140324820
 *   0x140ac0798 sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d30258 g_141d30258 stored
 * class: class_141d30540 (slot 44, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 44 of 0x141d30540 vtable_141d30540 [code]
 * interface:
 *   signature: i64@rax class_141d30540__vf44(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30540; /* likely: a class, its layout is in types.h; fields used here: f0x124_32 */

struct class_141d30258; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_8, f0x74_64, … (23 in all) */

// 0x140ac0680 class_141d30540__vf44 (322 bytes)
// likely: the result (heuristic)
struct class_141d30258 *class_141d30540__vf44(struct class_141d30540 *this)
{
    struct class_141d30258 *v1;
    uint64_t v2, v3;

    if ((int32_t)this->f0x124_32 < 1) {
        return NULL;
    }
    v1 = (struct class_141d30258 *)sub_14038f5c0(192) /* likely */;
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
        v1->vt = (void *)&g_141d30258;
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
