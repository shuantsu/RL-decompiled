/* class_141a62750::vf11 @ 0x1402baef0
 * name: class_141a62750::vf11 (vtable); C name class_141a62750__vf11
 * 664 bytes, 10 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402baf19 (indirect)
 *   0x1402baf2d (indirect)
 *   0x1402bb052 (indirect)
 *   0x1402bb087 (indirect)
 *   0x1402bb099 (indirect)
 *   0x1402bb0b0 (indirect)
 *   0x1402bb0ce (indirect)
 *   0x1402bb101 (indirect)
 *   0x1402bb113 (indirect)
 *   0x1402bb12a (indirect)
 *   0x1402bb148 (indirect)
 *   0x1402bb161 sub_14027ee30
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a62460 "btDynamicsWorldFloatData"
 * class: class_141a62750 (slot 11, overrides sub_14027ddf0) [likely]
 * vtable slots:
 *   slot 11 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, … (29 in all) */

struct s_1402baef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402baef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402baef0_32) == 16, "");

struct s_1402baef0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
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
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402baef0_33) == 104, "");

struct s_1402baef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[256];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402baef0_34) == 265, "");

struct s_1402baef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402baef0_35) == 16, "");

struct s_1402baef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402baef0_36) == 16, "");

// 0x1402baef0 class_141a62750__vf11 (664 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf11(struct class_141a62750 *this, void *a2)
{
    struct s_1402baef0_32 *v1;
    struct s_1402baef0_33 *v2;
    uint64_t v3, v6, v8, v10, v13, v15;
    int32_t v4, v9, v11, v16;
    struct s_1402baef0_34 *v5;
    struct s_1402baef0_35 *v7;
    void *v12;
    struct s_1402baef0_36 *v14;

    VCALL(a2, 7)(a2) /* likely */;
    v1 = (struct s_1402baef0_32 *)VCALL(a2, 3)(a2, 104, 1) /* likely */;
    v2 = (struct s_1402baef0_33 *)v1->f0x8_64;
    *(uint128_u *)v2 = 0;
    *(uint128_u *)&v2->f0x10_32 = 0;
    *(uint128_u *)&v2->f0x20_32 = 0;
    *(uint128_u *)&v2->f0x30_32 = 0;
    *(uint128_u *)&v2->f0x40_32 = 0;
    *(uint128_u *)&v2->f0x50_32 = 0;
    v2->f0x60_64 = 0;
    v2->f0x58_32 = this->f0x160_32;
    v2->f0x5c_32 = this->f0x164_32;
    v2->f0x60_32 = this->f0x168_32;
    v2->f0x64_32 = this->f0x16c_32;
    v2->f0x0_32 = this->f0x88_32;
    v2->f0x4_32 = this->f0x8c_32;
    v2->f0x8_32 = this->f0x90_32;
    v2->f0xc_32 = this->f0x94_32;
    v2->f0x10_32 = this->f0x98_32;
    v2->f0x14_32 = this->f0xa0_32;
    v2->f0x18_32 = this->f0xa4_32;
    v2->f0x1c_32 = this->f0xa8_32;
    v2->f0x20_32 = this->f0xac_32;
    v2->f0x24_32 = this->f0xb0_32;
    v2->f0x28_32 = this->f0xb8_32;
    v2->f0x2c_32 = this->f0xbc_32;
    v2->f0x30_32 = this->f0xc0_32;
    v2->f0x34_32 = this->f0xc4_32;
    v2->f0x38_32 = this->f0xd4_32;
    v2->f0x3c_32 = this->f0xd8_32;
    v2->f0x40_32 = this->f0x9c_32;
    v2->f0x44_32 = this->f0xc8_32;
    v2->f0x48_32 = this->f0xcc_32;
    v2->f0x4c_32 = this->f0xd0_32;
    v2->f0x50_32 = this->f0xb4_32;
    VCALL(a2, 4)(a2, v1, "btDynamicsWorldFloatData", 0x444c5744, v2) /* likely */;
    if ((int32_t)this->f0xc_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x18_64);
            if ((v5->f0x108_8 & 2) != 0) {
                v6 = VCALL(v5, 3)(v5) /* likely */;
                v7 = (struct s_1402baef0_35 *)VCALL(a2, 3)(a2, (int64_t)(int32_t)v6, 1) /* likely */;
                v8 = VCALL(v5, 4)(v5, v7->f0x8_64, a2) /* likely */;
                VCALL(a2, 4)(a2, v7, v8, 0x59444252, v5) /* likely */;
            }
            v9 = v4 + 1;
            v3 = v3 + 8;
            v4 = v9;
        } while (v4 < (int32_t)this->f0xc_32);
    }
    if ((int32_t)this->f0x11c_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + this->f0x128_64);
            v13 = VCALL(v12, 8)(v12) /* likely */;
            v14 = (struct s_1402baef0_36 *)VCALL(a2, 3)(a2, (int64_t)(int32_t)v13, 1) /* likely */;
            v15 = VCALL(v12, 9)(v12, v14->f0x8_64, a2) /* likely */;
            VCALL(a2, 4)(a2, v14, v15, 0x534e4f43, v12) /* likely */;
            v16 = v11 + 1;
            v10 = v10 + 8;
            v11 = v16;
        } while (v11 < (int32_t)this->f0x11c_32);
    }
    sub_14027ee30(this, a2);
    VCALL(a2, 8)(a2) /* likely */; return;
}
