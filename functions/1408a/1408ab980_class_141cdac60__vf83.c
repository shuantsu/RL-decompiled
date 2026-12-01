/* class_141cdac60::vf83 @ 0x1408ab980
 * name: class_141cdac60::vf83 (vtable); C name class_141cdac60__vf83
 * 99 bytes, 10 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1408cc9f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdac60 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141cdac60 vtable_141cdac60 [code]
 * interface:
 *   signature: void class_141cdac60__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, xmm3, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdac60; /* likely: a class, its layout is in types.h; fields used here: f0x94_32, f0x98_32, f0xc0_32 */

struct s_1408ab980_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[20];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ab980_2) == 28, "");

struct s_1408cc9f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408ab980 class_141cdac60__vf83 (99 bytes)
// likely: that there is no result (heuristic)
void class_141cdac60__vf83(struct class_141cdac60 *this, struct s_1408cc9f0_1 *a2, struct s_1408ab980_2 *a3)
{
    float v1, v2, v3, v5, v6;
    uint32_t v4;

    v1 = this->f0x94_f32;
    v2 = a3->f0x0_f32;
    if (f32_unordered(v2, v1) || f32_lessgreater(v2, v1)) {
        this->f0x94_f32 = v2;
        v3 = v2;
        v4 = 1;
    } else {
        v3 = v1;
        v4 = 0;
    }
    v5 = a3->f0x18_f32;
    v6 = v3 - this->f0x98_f32;
    if (f32_unordered(v5, v6) || f32_lessgreater(v5, v6)) {
        this->f0x98_f32 = v5 + v3;
        v4 = 1;
    }
    if (this->f0xc0_32 == 0 || v4 == 1) {
        sub_1408cc9f0(this, a2); return;
    }
    return;
}
