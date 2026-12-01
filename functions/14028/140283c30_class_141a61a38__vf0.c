/* class_141a61a38::vf0 @ 0x140283c30
 * name: class_141a61a38::vf0 (vtable); C name class_141a61a38__vf0
 * 173 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283c62 sub_1402c4290
 *   0x140283c79 sub_1402831a0
 *   0x140283c91 sub_1402c4290
 *   0x140283cb0 sub_1402c4290
 *   0x140283cc0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61a38 g_141a61a38 addr|stored
 * class: class_141a61a38 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141a61a38 vtable_141a61a38 [code]
 * interface:
 *   signature: i64@rax class_141a61a38__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61a38; /* likely: a class, its layout is in types.h; fields used here: f0x14_64, f0x20_64, f0x28_8, f0x54_64, f0x60_64, f0x68_8 */

// 0x140283c30 class_141a61a38__vf0 (173 bytes)
// likely: the result (heuristic)
struct class_141a61a38 *class_141a61a38__vf0(struct class_141a61a38 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141a61a38;
    v1 = this->f0x60_64;
    if (v1 != 0 && this->f0x68_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x68_8 = 1;
    this->f0x60_64 = 0;
    this->f0x54_64 = 0;
    sub_1402831a0((void *)this + 48);
    v2 = this->f0x20_64;
    if (v2 != 0 && this->f0x28_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x28_8 = 1;
    this->f0x20_64 = 0;
    this->f0x14_64 = 0;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1402c4290(this);
        }
    }
    return this;
}
