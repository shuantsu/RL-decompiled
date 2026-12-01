/* class_141d5a040::vf103 @ 0x140b71b60
 * name: class_141d5a040::vf103 (vtable); C name class_141d5a040__vf103
 * 150 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd1a0
 * calls:
 *   0x140b71b7b sub_14038f5c0
 *   0x140b71bab (indirect)
 *   0x140b71bb7 class_141b8ba20::class_141b8ba20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5f9a0 g_141d5f9a0 stored
 * class: class_141d5a040 (slot 103, overrides class_141bd6178::vf103) [likely]
 * vtable slots:
 *   slot 103 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141d5a040__vf103(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a15f, through class_141bd6178::vf103
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a2bf, through class_141bd6178::vf103
 * virtual caller (likely): class_141bd6178::vf13 at 0x14050a37e, through class_141bd6178::vf103
 */
struct class_141d5a040; /* likely: a class, its layout is in types.h; fields used here: f0x360_32, f0x364_32, f0x368_32 */

struct class_141d5f9a0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xf4_32, f0xf8_32 */

struct s_1404c3850_1; /* likely: accessed elsewhere (types.h) */

// 0x140b71b60 class_141d5a040__vf103 (150 bytes)
// likely: the result (heuristic)
uint64_t class_141d5a040__vf103(struct class_141d5a040 *this)
{
    struct class_141d5f9a0 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct class_141d5f9a0 *)sub_14038f5c0(256) /* likely */;
    if (v1 != NULL) {
        v2 = this->f0x368_32;
        v3 = this->f0x364_32;
        v4 = this->f0x360_32 & 1;
        class_141b8ba20__ctor((struct class_141b8ba20 *)v1, this->vt->vf95(this) /* likely */);
        v1->vt = (void *)&g_141d5f9a0;
        v1->f0xf0_32 = v4;
        v1->f0xf4_32 = v3;
        v1->f0xf8_32 = v2;
    }
    return (uint64_t)v1;
}
