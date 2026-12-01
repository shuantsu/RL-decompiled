/* class_1420822e8::vf1 @ 0x141816c00
 * name: class_1420822e8::vf1 (vtable); C name class_1420822e8__vf1
 * 274 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141816c13 (indirect)
 *   0x141816c2b (indirect)
 *   0x141816c5a (indirect)
 *   0x141816c67 (indirect)
 *   0x141816c76 (indirect)
 *   0x141816c88 (indirect)
 *   0x141816c9b (indirect)
 *   0x141816cae (indirect)
 *   0x141816cc0 (indirect)
 *   0x141816cd2 (indirect)
 *   0x141816ce4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420822e8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xd4_32 */

struct s_141816c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[30];
    uint16_t f0x90_16;
    uint8_t _pad_0x92[2];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816c00_1) == 184, "");

struct s_141816c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816c00_32) == 48, "");

// 0x141816c00 class_1420822e8__vf1 (274 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf1(struct class_1420822e8 *this, struct s_141816c00_1 *a2)
{
    struct s_141816c00_32 *v1;
    uint8_t local_48[16];
    uint8_t local_38[48];

    a2->f0xa8_64 = this->vt->vf21(this) /* likely */;
    v1 = (struct s_141816c00_32 *)this->vt->vf2(this, local_38) /* likely */;
    *(uint128_u *)a2 = *(uint128_u *)v1;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v1 + 16);
    a2->f0x20_32 = v1->f0x20_32;
    a2->f0x24_32 = v1->f0x24_32;
    a2->f0x28_32 = v1->f0x28_32;
    a2->f0x2c_32 = v1->f0x2c_32;
    a2->f0x30_64 = this->vt->vf4(this) /* likely */;
    a2->f0x38_32 = (uint32_t)this->vt->vf18(this) /* likely */;
    a2->f0x70_16 = (uint16_t)this->vt->vf14(this) /* likely */;
    *(uint128_u *)((void *)a2 + 116) = *(uint128_u *)this->vt->vf16(this, local_48) /* likely */;
    a2->f0x90_16 = (uint16_t)this->vt->vf34(this) /* likely */;
    a2->f0x94_32 = (uint32_t)this->vt->vf22(this) /* likely */;
    a2->f0x98_32 = (uint32_t)this->vt->vf24(this) /* likely */;
    a2->f0x9c_32 = (uint32_t)this->vt->vf26(this) /* likely */;
    a2->f0xa0_32 = (uint32_t)this->vt->vf28(this) /* likely */;
    a2->f0xa4_32 = this->f0xd4_32;
    a2->f0xb0_64 = this->f0x8_64;
    return;
}
