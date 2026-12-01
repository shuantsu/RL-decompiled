/* class_141c36140::vf113 @ 0x1405f2ea0
 * name: class_141c36140::vf113 (vtable); C name class_141c36140__vf113
 * 48 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c36140 (slot 113, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 113 of 0x141c36140 vtable_141c36140 [code]
 *   slot 113 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 113 of 0x141e79150 vtable_141e79150 [code]
 *   slot 113 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf113(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), f32 a3@xmm3 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x150_64 */

struct s_1405f2ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2ea0_32) == 156, "");

// 0x1405f2ea0 class_141c36140__vf113 (48 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141c36140__vf113(struct class_141c36140 *this, uint64_t a2, uint64_t a3, float a4)
{
    struct s_1405f2ea0_32 *v1;
    float v2;

    v1 = (struct s_1405f2ea0_32 *)this->f0x150_64;
    if (v1 != NULL) {
        v2 = v1->f0x98_f32;
        if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
            this->vt->vf106_DumpTempAllocsToFile(this, 0.0, v2 * a4, 0) /* likely */; return;
        }
    }
    return;
}
