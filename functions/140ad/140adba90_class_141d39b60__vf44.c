/* class_141d39b60::vf44 @ 0x140adba90
 * name: class_141d39b60::vf44 (vtable); C name class_141d39b60__vf44
 * 183 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adbab0 sub_14038f5c0
 *   0x140adbac4 class_141d39080::class_141d39080
 *   0x140adbada (indirect)
 *   0x140adbaf6 sub_140324820
 *   0x140adbb0c sub_140324820
 *   0x140adbb1d sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39b60 (slot 44, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 44 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i64@rax class_141d39b60__vf44(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x124_32 */

struct class_141d39080; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

// 0x140adba90 class_141d39b60__vf44 (183 bytes)
// likely: the result (heuristic)
struct class_141d39080 *class_141d39b60__vf44(struct class_141d39b60 *this)
{
    struct class_141d39080 *v1;
    struct class_141d39080 *v2;
    uint64_t v3, v4;

    if ((int32_t)this->f0x124_32 < 1) {
        return NULL;
    }
    v1 = (struct class_141d39080 *)sub_14038f5c0(224) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141d39080 *)class_141d39080__ctor(v1);
    }
    if ((uint32_t)this->vt->vf55(this, v2) /* likely */ != 0) {
        return v2;
    }
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x30_64 = 0;
    v3 = v2->f0x28_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        v2->f0x28_64 = 0;
    }
    v2->f0x20_64 = 0;
    v4 = v2->f0x18_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        v2->f0x18_64 = 0;
    }
    sub_14038f780();
    return NULL;
}
