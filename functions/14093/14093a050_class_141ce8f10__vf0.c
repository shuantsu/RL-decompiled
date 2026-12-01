/* class_141ce8f10::vf0 @ 0x14093a050
 * name: class_141ce8f10::vf0 (vtable); C name class_141ce8f10__vf0
 * 456 bytes, 24 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093a0b9 sub_140383250
 *   0x14093a14f sub_1403ae8f0
 *   0x14093a19c sub_140383250
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce8f10 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141ce8f10 vtable_141ce8f10 [code]
 * interface:
 *   signature: i64@rax class_141ce8f10__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093a050_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[264];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a050_2) == 305, "");

struct s_14093a050_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a050_1) == 32, "");

struct class_141ce8f10; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32 */

struct s_14093a050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a050_32) == 732, "");

struct s_14093a050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a050_33) == 192, "");

struct s_14093a050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a050_34) == 140, "");

struct s_14093a050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a050_35) == 104, "");

// 0x14093a050 class_141ce8f10__vf0 (456 bytes)
// likely: the result (heuristic)
struct s_14093a050_1 *class_141ce8f10__vf0(struct class_141ce8f10 *this, struct s_14093a050_1 *a2, struct s_14093a050_2 *a3)
{
    struct s_14093a050_32 *v1;
    int32_t v2, v7, v9, v12, v17;
    uint64_t v3, v11;
    void *v4, *v5, *v6, *v10, *v14;
    struct s_14093a050_33 *v8;
    struct s_14093a050_34 *v13;
    struct s_14093a050_35 *v15;
    uint128_t v16;

    if ((a3->f0x130_8 & 4) != 0) {
        v1 = (struct s_14093a050_32 *)this->f0x28_64;
        v2 = this->f0x30_32;
        if (v2 < (int32_t)v1->f0x2d8_32) {
            v3 = ((int64_t)v2 << 6) + v1->f0x2d0_64;
            v4 = *(ptr_u *)(v3 + 32);
            if (v4 != NULL) {
                if ((uint32_t)sub_140383250(v4 + 8, (void *)a3 + 40) != -1) {
                    a2->f0x0_32 = 1;
                    goto L_b21;
                }
            }
            v5 = (void *)(v3 + 24);
            if (*(int32_u *)v5 >= 1) {
                v6 = *(ptr_u *)(v3 + 16);
                v7 = 0;
                do {
                    v8 = *(ptr_u *)v6;
                    if (v8 != NULL && ((v8->f0xb8_32 ^ a3->f0x20_32) | (v8->f0xbc_32 ^ a3->f0x24_32) | (v8->f0xb4_32 ^ a3->f0x1c_32) | (v8->f0xb0_32 ^ a3->f0x18_32)) == 0) {
                        a2->f0x0_32 = 2;
                        a2->f0x8_64 = (uint64_t)v8 + 96;
                        goto L_b22;
                    }
                    v9 = v7 + 1;
                    v6 = v6 + 8;
                    v7 = v9;
                } while (v7 < *(int32_u *)v5);
            }
            v10 = (void *)(v3 + 8);
            if (*(int32_u *)v10 >= 1) {
                v11 = 0;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + *(uint64_u *)v3);
                    if (v13 == NULL) goto continue_b15;
                    if ((uint32_t)sub_1403ae8f0(v13) != 0 && ((v13->f0x84_32 ^ a3->f0x24_32) | (v13->f0x80_32 ^ a3->f0x20_32) | (v13->f0x7c_32 ^ a3->f0x1c_32) | (v13->f0x78_32 ^ a3->f0x18_32)) == 0) {
                        v14 = *(ptr_u *)v3;
                        a2->f0x0_32 = (int32_t)-(int32_t)(v13->f0x88_32 != 0) + 4;
                        v15 = *(ptr_u *)(v14 + ((int64_t)v12 << 3));
                        v16 = *(uint128_u *)((void *)v15 + 104);
                        a2->f0x8_64 = v15->f0x60_64;
                        *(uint128_u *)&a2->f0x10_64 = v16;
                        return a2;
                    }
                continue_b15:
                    v17 = v12 + 1;
                    v11 = v11 + 8;
                    v12 = v17;
                } while (v12 < *(int32_u *)v10);
            }
        }
        if ((uint32_t)sub_140383250(this->f0x28_64 + 704, (void *)a3 + 24) != -1) {
            a2->f0x0_32 = 0;
            goto L_b21;
        }
    }
    a2->f0x0_32 = 5;
L_b21:
    a2->f0x8_64 = 0;
L_b22:
    a2->f0x18_64 = 0;
    a2->f0x10_64 = 0;
    return a2;
}
