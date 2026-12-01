/* class_141d39978::vf44 @ 0x140adbb50
 * name: class_141d39978::vf44 (vtable); C name class_141d39978__vf44
 * 212 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adbb74 sub_14038f5c0
 *   0x140adbb89 class_141d39080::class_141d39080
 *   0x140adbbaf (indirect)
 *   0x140adbbcf sub_140324820
 *   0x140adbbe9 sub_140324820
 *   0x140adbbfa sub_1417096b8
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39088 g_141d39088 stored
 * class: class_141d39978 (slot 44, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 44 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: i64@rax class_141d39978__vf44(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x124_32 */

struct class_141d39088; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0xe0_32 */

// 0x140adbb50 class_141d39978__vf44 (212 bytes)
// likely: the result (heuristic)
struct class_141d39088 *class_141d39978__vf44(struct class_141d39978 *this)
{
    struct class_141d39088 *v1;
    uint64_t v2, v3;

    if ((int32_t)this->f0x124_32 < 1) {
        return NULL;
    }
    v1 = (struct class_141d39088 *)sub_14038f5c0(232) /* likely */;
    if (v1 != NULL) {
        class_141d39080__ctor((struct class_141d39080 *)v1);
        v1->vt = (void *)&g_141d39088;
        v1->f0xe0_32 = 0;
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
