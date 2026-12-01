/* class_142097438::vf4 @ 0x1418941b0
 * name: class_142097438::vf4 (vtable); C name class_142097438__vf4
 * 182 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418941c5 class_142093a48::vf98
 *   0x14189421e cosf (import)
 *   0x14189422e sinf (import)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097438 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: void class_142097438__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418941b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418941b0_2) == 64, "");

struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x180_64, f0x188_64, f0x190_32, f0x194_64, f0x19c_32, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32 */

struct s_1418701c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418941b0 class_142097438__vf4 (182 bytes)
// likely: that there is no result (heuristic)
void class_142097438__vf4(struct class_142097438 *this, struct s_1418701c0_1 *a2, struct s_1418941b0_2 *a3)
{
    uint64_t v1;
    uint128_t v2;

    class_142093a48__vf98((struct class_142093a48 *)this, a2);
    *(uint128_u *)((void *)this + 368) = *(uint128_u *)a3;
    v1 = a3->f0x10_64;
    this->f0x180_64 = v1;
    this->f0x188_64 = a3->f0x18_64;
    this->f0x190_32 = a3->f0x20_32;
    this->f0x194_64 = a3->f0x24_64;
    this->f0x19c_32 = a3->f0x2c_32;
    v2 = a3->f0x38_32;
    this->f0x1a0_32 = a3->f0x34_32;
    this->f0x1a4_32 = (uint32_t)cosf(v2, v1) /* likely */;
    this->f0x1a8_32 = (uint32_t)sinf(v2) /* likely */;
    this->f0x1ac_32 = a3->f0x3c_32;
    this->f0x60_32 = a3->f0x30_32;
    this->vt->vf119(this) /* likely */; return;
}
