/* class_141dfa8e8::vf1_off8 @ 0x140cd6c30
 * name: class_141dfa8e8::vf1_off8 (vtable); C name class_141dfa8e8__vf1_off8
 * 702 bytes, 23 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd6cdb sub_14136a490
 *   0x140cd6cf1 sub_14136a960
 *   0x140cd6d06 sub_14136a960
 *   0x140cd6d29 sub_14136a490
 *   0x140cd6d6b sub_14135fd60
 *   0x140cd6d95 (indirect)
 *   0x140cd6ddb sub_14135fd60
 *   0x140cd6e05 (indirect)
 *   0x140cd6e41 sub_140cd9710
 *   0x140cd6e60 sub_140cd9710
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa8e8 (slot 1 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141dfa960 vtable_141dfa960 [code]
 * interface:
 *   signature: i8@rax class_141dfa8e8__vf1_off8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd6c30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6c30_1) == 68, "");

struct s_140cd6c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[216];
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64;
    uint8_t _pad_0x148[32];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[8];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
    uint8_t _pad_0x190[32];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[24];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6c30_0) == 488, "");

struct s_140cd6c30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6c30_32) == 56, "");

struct s_140cd6c30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6c30_33) == 56, "");

// 0x140cd6c30 class_141dfa8e8__vf1_off8 (702 bytes)
// likely: the result (heuristic)
int8_t class_141dfa8e8__vf1_off8(struct s_140cd6c30_0 *a1, struct s_140cd6c30_1 *a2)
{
    uint64_t v1, v3, v4, v5, v9, v11, v12, v14, v16, v18, v20, v21, v22, v23, v27;
    uint32_t v2, v6, v7, v8;
    void *v10, *v13, *v19;
    struct s_140cd6c30_32 *v15;
    struct s_140cd6c30_33 *v17;
    uint128_t v24, v25, v26;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];

    v1 = a2->f0x20_64;
    v2 = a2->f0x30_32;
    v3 = a2->f0x28_64;
    v4 = a2->f0x0_64;
    v5 = a2->f0x10_64;
    *(uint64_u *)&local_68[8] = a2->f0x8_64;
    *(uint64_u *)&local_58[8] = a2->f0x18_64;
    v6 = a2->f0x34_32;
    *(uint64_u *)local_68 = v4;
    *(uint64_u *)local_58 = v5;
    *(uint32_u *)&local_38[4] = v6;
    v7 = a2->f0x3c_32;
    *(uint32_u *)&local_38[8] = a2->f0x38_32;
    v8 = a2->f0x40_32;
    *(uint32_u *)local_28 = v8;
    *(uint32_u *)&local_38[12] = v7;
    *(uint32_u *)local_38 = v2 > 30 ? 30 : v2;
    v9 = (v7 + ((uint64_t)v8 << 1)) << 1;
    *(uint64_u *)&local_48[8] = v3 < 0x40000 ? 0x40000 : v3;
    v10 = (void *)a1 + 152;
    v11 = v9 <= v1 ? v1 : v9;
    *(uint64_u *)local_48 = v9 > v1 ? v9 : v1;
    sub_14136a490(v10, /*out rax*/ &v12);
    if (a1->f0x38_64 != v11) {
        v13 = (void *)a1 + 96;
        v12 = sub_14136a960(v13, a1->f0x8_64, v11);
        if ((uint8_t)v12 == 0) {
            sub_14136a960(v13, a1->f0x8_64, a1->f0x38_64);
            return 0;
        }
    }
    if (a1->f0x18_64 != v4 || a1->f0x28_64 != v5) {
        sub_14136a490(v10);
        if (a1->f0x140_64 != 0) {
            v14 = 0;
            do {
                v15 = *(ptr_u *)(a1->f0x138_64 + (v14 << 3));
                if (v15 != NULL) {
                    sub_14135fd60((void *)a1 + 336, v15->f0x30_64 << 24, (v15->f0x20_64 + 15) >> 4);
                    a1->f0x170_64 = a1->f0x170_64 - v15->f0x20_64;
                    *(uint64_u *)(a1->f0x138_64 + (v15->f0x30_64 << 3)) = 0;
                    VCALL(v15, 0)(v15, 1) /* likely */;
                }
                v14 = v14 + 1;
            } while (v14 < a1->f0x140_64);
        }
        if (a1->f0x188_64 != 0) {
            v16 = 0;
            do {
                v17 = *(ptr_u *)(a1->f0x180_64 + (v16 << 3));
                if (v17 != NULL) {
                    sub_14135fd60((void *)a1 + 408, v17->f0x30_64 << 24, (v17->f0x20_64 + 15) >> 4);
                    a1->f0x1b8_64 = a1->f0x1b8_64 - v17->f0x20_64;
                    *(uint64_u *)(a1->f0x180_64 + (v17->f0x30_64 << 3)) = 0;
                    VCALL(v17, 0)(v17, 1) /* likely */;
                }
                v16 = v16 + 1;
            } while (v16 < a1->f0x188_64);
        }
        v18 = (uint64_t)a1 == 0xfffffffffffffe28 ? 0 : (uint64_t)a1 + 464;
        a1->f0x1d8_64 = v18;
        a1->f0x1e0_64 = v18;
        if (v4 != 0) {
            v19 = (void *)a1 - 8;
            v20 = sub_140cd9710(v19, v4, 1, 0) /* likely */;
            if ((uint8_t)v20 == 0) {
                v21 = a1->f0x18_64;
                if (v21 != 0) {
                    sub_140cd9710(v19, v21, 1, 0, /*out rax*/ &v20) /* likely */;
                }
                return 0;
            }
        }
        v22 = v5 >> 4;
        v23 = (v22 * 5 / 9) << 4;
        a1->f0x168_64 = v23;
        a1->f0x1b0_64 = (v5 & 0xfffffffffffffff0) - v23;
        v12 = v22 * 0x71c71c71c71c71cb;
    }
    v24 = *(uint128_u *)local_58;
    *(uint128_u *)&a1->f0x18_64 = *(uint128_u *)local_68;
    v25 = *(uint128_u *)local_48;
    *(uint128_u *)&a1->f0x28_64 = v24;
    v26 = *(uint128_u *)local_38;
    *(uint128_u *)&a1->f0x38_64 = v25;
    v27 = *(uint64_u *)local_28;
    *(uint128_u *)((void *)a1 + 72) = v26;
    a1->f0x58_64 = v27;
    return 1;
}
