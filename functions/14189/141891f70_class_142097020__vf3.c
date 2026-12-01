/* class_142097020::vf3 @ 0x141891f70
 * name: class_142097020::vf3 (vtable); C name class_142097020__vf3
 * 224 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141891f80 class_142093a48::vf98
 *   0x141891fba cosf (import)
 *   0x141891fcd (indirect)
 *   0x14189201c class_142097020::vf76
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097020 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141891f70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891f70_2) == 96, "");

struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x180_64, f0x188_32, f0x188_64, f0x190_32, f0x194_64, f0x19c_32, f0x1a0_64, f0x1a8_32, f0x1ac_64, f0x1b4_32, f0x1d0_32, f0x1d4_32, f0x1d8_32 */

struct s_1418701c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141891f70 class_142097020__vf3 (224 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf3(struct class_142097020 *this, struct s_1418701c0_1 *a2, struct s_141891f70_2 *a3)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;

    class_142093a48__vf98((struct class_142093a48 *)this, a2);
    *(uint128_u *)((void *)this + 368) = *(uint128_u *)((void *)a3 + 12);
    v1 = a3->f0x1c_64;
    this->f0x180_64 = v1;
    this->f0x188_64 = a3->f0x0_64;
    this->f0x190_32 = a3->f0x8_32;
    v2 = cosf(this->f0x188_32, v1) /* likely */;
    v3 = (void *)(uint64_t)this->vt;
    this->f0x1d0_32 = v2;
    ((struct class_142097020_vtbl *)v3)->vf119(this) /* likely */;
    this->f0x1a0_64 = a3->f0x30_64;
    this->f0x1a8_32 = a3->f0x38_32;
    this->f0x194_64 = a3->f0x24_64;
    this->f0x19c_32 = a3->f0x2c_32;
    this->f0x1ac_64 = a3->f0x3c_64;
    this->f0x1b4_32 = a3->f0x44_32;
    class_142097020__vf76(this, (void *)a3 + 72);
    this->f0x1d4_32 = a3->f0x5c_32;
    this->f0x60_32 = a3->f0x54_32;
    this->f0x1d8_32 = a3->f0x58_32;
    this->vt->vf119(this) /* likely */; return;
}
