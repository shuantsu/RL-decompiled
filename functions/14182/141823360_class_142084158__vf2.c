/* class_142084158::vf2 @ 0x141823360
 * name: class_142084158::vf2 (vtable); C name class_142084158__vf2
 * 168 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141823378 (indirect)
 *   0x141823388 sub_141820d50
 *   0x1418233ee (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142084158 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x54_32, f0x5c_32, f0x60_16, f0x62_16, f0x64_32, f0xa8_64 */

struct s_141823360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141823360_1) == 104, "");

struct s_141823360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141823360_32) == 48, "");

// 0x141823360 class_142084158__vf2 (168 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf2(struct class_142084158 *this, struct s_141823360_1 *a2)
{
    struct s_141823360_32 *v1;
    uint8_t local_38[48];

    a2->f0x58_64 = this->vt->vf4(this) /* likely */;
    v1 = (struct s_141823360_32 *)sub_141820d50((void *)this + 40, local_38);
    *(uint128_u *)a2 = *(uint128_u *)v1;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v1 + 16);
    a2->f0x20_32 = v1->f0x20_32;
    a2->f0x24_32 = v1->f0x24_32;
    a2->f0x28_32 = v1->f0x28_32;
    a2->f0x2c_32 = v1->f0x2c_32;
    a2->f0x38_32 = this->f0x5c_32;
    a2->f0x40_16 = this->f0x60_16;
    a2->f0x42_16 = this->f0x62_16;
    a2->f0x44_32 = this->f0x64_32;
    a2->f0x3c_32 = this->f0x54_32;
    a2->f0x50_64 = this->f0x8_64;
    a2->f0x60_64 = this->f0xa8_64;
    a2->f0x48_16 = (uint16_t)this->vt->vf101(this) /* likely */;
    return;
}
