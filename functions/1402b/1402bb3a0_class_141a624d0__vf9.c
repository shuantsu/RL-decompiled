/* class_141a624d0::vf9 @ 0x1402bb3a0
 * name: class_141a624d0::vf9 (vtable); C name class_141a624d0__vf9
 * 338 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bb3c7 (indirect)
 *   0x1402bb3d7 (indirect)
 *   0x1402bb3e7 (indirect)
 *   0x1402bb3fa (indirect)
 *   0x1402bb413 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a62480 "btTypedConstraintFloatData"
 * class: class_141a624d0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141a624d0 vtable_141a624d0 [code]
 * interface:
 *   signature: i64@rax class_141a624d0__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402bb3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb3a0_1) == 64, "");

struct class_141a624d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x18_32, f0x1c_8, f0x1d_8, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x3c_32 */

struct s_1402bb3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb3a0_32) == 568, "");

struct s_1402bb3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb3a0_33) == 568, "");

// 0x1402bb3a0 class_141a624d0__vf9 (338 bytes)
// likely: the result (heuristic)
uint64_t class_141a624d0__vf9(struct class_141a624d0 *this, struct s_1402bb3a0_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v8;
    struct s_1402bb3a0_32 *v3;
    int32_t v5, v6, v9, v10;
    struct s_1402bb3a0_33 *v7;

    a2->f0x0_64 = VCALL(a3, 6)(a3, this->f0x28_64) /* likely */;
    a2->f0x8_64 = VCALL(a3, 6)(a3, this->f0x30_64) /* likely */;
    v1 = VCALL(a3, 9)(a3, this) /* likely */;
    v2 = VCALL(a3, 6)(a3, v1) /* likely */;
    a2->f0x10_64 = v2;
    if (v2 != 0) {
        VCALL(a3, 11)(a3, v1) /* likely */;
    }
    a2->f0x18_32 = this->f0x8_32;
    a2->f0x24_32 = this->f0x1d_8;
    a2->f0x34_32 = this->f0x20_32;
    a2->f0x38_32 = this->f0x18_32;
    a2->f0x3c_32 = this->f0x1c_8 != 0;
    a2->f0x20_32 = this->f0x10_32;
    a2->f0x1c_32 = this->f0xc_32;
    a2->f0x28_32 = this->f0x38_32;
    a2->f0x2c_32 = this->f0x3c_32;
    a2->f0x30_32 = 0;
    v3 = (struct s_1402bb3a0_32 *)this->f0x28_64;
    if ((int32_t)v3->f0x224_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)(v4 + v3->f0x230_64) == (uint64_t)this) {
                a2->f0x30_32 = 1;
            }
            v3 = (struct s_1402bb3a0_32 *)this->f0x28_64;
            v6 = v5 + 1;
            v4 = v4 + 8;
            v5 = v6;
        } while (v5 < (int32_t)v3->f0x224_32);
    }
    v7 = (struct s_1402bb3a0_33 *)this->f0x30_64;
    if ((int32_t)v7->f0x224_32 < 1) {
        return (uint64_t)"btTypedConstraintFloatData";
    }
    v8 = 0;
    v9 = 0;
    do {
        if (*(uint64_u *)(v8 + v7->f0x230_64) == (uint64_t)this) {
            a2->f0x30_32 = 1;
        }
        v7 = (struct s_1402bb3a0_33 *)this->f0x30_64;
        v10 = v9 + 1;
        v8 = v8 + 8;
        v9 = v10;
    } while (v9 < (int32_t)v7->f0x224_32);
    return (uint64_t)"btTypedConstraintFloatData";
}
