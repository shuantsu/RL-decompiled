/* class_141ce1db8::vf3 @ 0x1409093f0
 * name: class_141ce1db8::vf3 (vtable); C name class_141ce1db8__vf3
 * 58 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090941b sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1db8 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 3 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141ce1db8__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

struct s_1409093f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409093f0_32) == 104, "");

// 0x1409093f0 class_141ce1db8__vf3 (58 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf3(struct class_141ce1db8 *this)
{
    struct s_1409093f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1409093f0_32 *)this->f0xf8_64;
    v1->f0x60_32 = 0;
    if (v1->f0x64_32 != 0) {
        v1->f0x64_32 = 0;
        v2 = v1->f0x58_64;
        if (v2 != 0) {
            v1->f0x58_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    return;
}
