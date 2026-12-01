/* class_142097020::vf76 @ 0x141894020
 * name: class_142097020::vf76 (vtable); C name class_142097020__vf76
 * 216 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097020 (slot 76, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 76 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf76(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141894020_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894020_1) == 12, "");

struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x1b8_32, f0x1bc_32, f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x1cc_32 */

// 0x141894020 class_142097020__vf76 (216 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf76(struct class_142097020 *this, struct s_141894020_1 *a2)
{
    float v1, v2, v4, v5, v6, v7, v8, v9;
    void *v3;

    this->f0x1b8_32 = a2->f0x0_32;
    this->f0x1bc_32 = a2->f0x4_32;
    this->f0x1c0_32 = a2->f0x8_32;
    v1 = this->f0x1b8_f32;
    v2 = this->f0x1c0_f32;
    v3 = (void *)(uint64_t)this->vt;
    v4 = this->f0x1bc_f32;
    v5 = v4 * this->f0xe0_f32;
    v6 = v2 * this->f0xf8_f32;
    v7 = v4 * this->f0xd8_f32 + v1 * this->f0xc0_f32;
    v8 = v2 * this->f0xf0_f32;
    v9 = v1 * this->f0xc8_f32 + v5;
    this->f0x1c8_f32 = v1 * this->f0xc4_f32 + v4 * this->f0xdc_f32 + v2 * this->f0xf4_f32;
    this->f0x1c4_f32 = v7 + v8;
    this->f0x1cc_f32 = v9 + v6;
    ((struct class_142097020_vtbl *)v3)->vf119(this, v5) /* likely */; return;
}
