/* class_141d3dde8::vf107 @ 0x140ad7900
 * name: class_141d3dde8::vf107 (vtable); C name class_141d3dde8__vf107
 * 194 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad7920 (indirect)
 *   0x140ad792b sub_14038f5c0
 *   0x140ad7940 class_141d30700::class_141d30700
 *   0x140ad79a7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39418 g_141d39418 stored
 * class: class_141d3dde8 (slot 107, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 107 of 0x141d3dde8 vtable_141d3dde8 [code]
 * interface:
 *   signature: i64@rax class_141d3dde8__vf107(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3dde8; /* likely: a class, its layout is in types.h */

struct class_141d39418; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1d8_64, f0x1e0_32, f0x1e8_64 */

// 0x140ad7900 class_141d3dde8__vf107 (194 bytes)
// likely: the result; parameter a2, a3 (heuristic)
struct class_141d39418 *class_141d3dde8__vf107(struct class_141d3dde8 *this, uint64_t a2, uint64_t a3)
{
    struct class_141d39418 *v1;

    this->vt->vf84_DumpTempAllocsToFile(this) /* likely */;
    v1 = (struct class_141d39418 *)sub_14038f5c0(496) /* likely */;
    if (v1 != NULL) {
        class_141d30700__ctor((struct class_141d30700 *)v1);
        v1->vt = (void *)&g_141d39418;
        v1->f0x1b0_64 = (uint64_t)this;
        v1->f0x1b8_64 = 0;
        v1->f0x1c8_64 = 0;
        v1->f0x1d0_64 = 0;
        v1->f0x1d8_64 = 0;
        v1->f0x1e8_64 = 0;
        v1->f0x1e0_32 = 0;
        v1->f0x1c0_64 = 0x7fffffff;
    }
    v1->vt->vf4(v1, a2, a3, 1) /* likely */;
    return v1;
}
