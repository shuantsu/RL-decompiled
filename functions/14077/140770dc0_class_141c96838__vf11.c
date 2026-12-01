/* class_141c96838::vf11 @ 0x140770dc0
 * name: class_141c96838::vf11 (vtable); C name class_141c96838__vf11
 * 785 bytes, 31 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140770e69 sub_14053f070
 *   0x140770ec2 sub_14084b360
 *   0x140770ece sub_14084ac90
 *   0x140770f6c sub_14053d490
 *   0x140770f81 sub_14053d430
 *   0x140770f96 sub_14053ee90
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c96838 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: i64@rax class_141c96838__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c96838::vf4 at 0x14076947d, through class_141c96838::vf11
 */
struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xa0_32, f0x118_32 */

struct s_140770dc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140770dc0_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1308];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770dc0_2) == 1376, "");

struct s_140770dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770dc0_32) == 44, "");

// 0x140770dc0 class_141c96838__vf11 (785 bytes)
// likely: the result (heuristic)
void *class_141c96838__vf11(struct class_141c96838 *this, void *a2, struct s_140770dc0_2 *a3)
{
    uint32_t v1, v7, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint64_t v2, v8, v9, v10, v14, v15;
    uint128_t v3, v4, v6;
    struct s_140770dc0_32 *v5;
    void *v12;
    uint8_t local_38[16];

    v1 = *(uint32_u *)a2 & 0xe0000400;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)a2 = v1 | 0x400;
    v2 = *(uint64_u *)(a3->f0x10_64 + 32);
    *(uint64_u *)local_38 = v2 & 0x1000000000;
    v3 = *(uint128_u *)local_38;
    if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return a2;
    }
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)local_38 = v2 & 0x100000000000;
    v4 = *(uint128_u *)local_38;
    if (((uint64_t)v4 | (uint64_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return a2;
    }
    if ((uint32_t)sub_14053f070(this, a3) != 0) {
        if (*(uint32_u *)&g_1423b8e00 != 0 && a3->f0x55c_32 == 0) {
            v5 = (struct s_140770dc0_32 *)a3->f0x10_64;
            *(uint64_u *)local_38 = 0;
            *(uint64_u *)&local_38[8] = v5->f0x28_32 & 0x800000;
            v6 = *(uint128_u *)local_38;
            if (((uint64_t)v6 | (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                *(uint32_u *)a2 = *(uint32_u *)a2 | 2;
                goto L_140770eeb;
            }
        }
        if ((uint32_t)sub_14084b360(a3) != 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 2;
        } else if ((uint32_t)sub_14084ac90(a3) != 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 2;
        } else if ((this->f0x90_32 & 0x200) != 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 2;
        } else {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 1;
        }
    L_140770eeb:
        v7 = this->f0x90_32;
        if ((v7 >> 9) & 1) {
            v8 = this->f0x98_64;
            v9 = a3->f0x38_64;
            v10 = v8 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
            if (v8 >= v10) {
                v11 = v7 >> 11;
            } else {
                v12 = (void *)v8;
                while (*(uint64_u *)v12 != v9) {
                    v12 = v12 + 8;
                    if ((uint64_t)v12 >= v10) {
                        v11 = v7 >> 11;
                        goto L_b16;
                    }
                }
                if ((uint32_t)(((uint64_t)v12 - v8) >> 3) == -1) {
                    v11 = v7 >> 11;
                } else {
                    v11 = v7 >> 14;
                }
            }
        } else {
            v11 = v7 >> 11;
        }
    L_b16:
        v13 = v11 & 7;
        if (v13 == 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x40;
        } else if (v13 == 1) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x80;
        } else if (v13 == 2) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x100;
        } else if (v13 == 3) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | 0x200;
        }
        v14 = sub_14053d490(this, a3);
        *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v14 << 4) ^ *(uint32_u *)a2) & 0x10);
        v15 = sub_14053d430(this, a3);
        *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v15 << 5) ^ *(uint32_u *)a2) & 0x20);
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    v16 = (((this->f0x118_32 << 10) ^ *(uint32_u *)a2) & 0x400) ^ *(uint32_u *)a2;
    *(uint32_u *)a2 = v16;
    v17 = (((this->f0x118_32 << 10) ^ v16) & 0x800) ^ v16;
    *(uint32_u *)a2 = v17;
    v18 = (((this->f0x118_32 << 10) ^ v17) & 0x1000) ^ v17;
    *(uint32_u *)a2 = v18;
    v19 = (((this->f0x118_32 << 12) ^ v18) & 0x8000) ^ v18;
    *(uint32_u *)a2 = v19;
    v20 = (((this->f0x118_32 << 12) ^ v19) & 0x10000) ^ v19;
    *(uint32_u *)a2 = v20;
    v21 = (((this->f0x118_32 << 12) ^ v20) & 0x20000) ^ v20;
    *(uint32_u *)a2 = v21;
    v22 = (((this->f0x118_32 << 12) ^ v21) & 0x40000) ^ v21;
    *(uint32_u *)a2 = v22;
    v23 = (((this->f0x118_32 << 12) ^ v22) & 0x80000) ^ v22;
    *(uint32_u *)a2 = v23;
    v24 = (((this->f0x118_32 << 12) ^ v23) & 0x100000) ^ v23;
    *(uint32_u *)a2 = v24;
    v25 = (((this->f0x118_32 << 4) ^ v24) & 0x2000) ^ v24;
    *(uint32_u *)a2 = v25;
    v26 = (((this->f0x118_32 << 4) ^ v25) & 0x4000) ^ v25;
    *(uint32_u *)a2 = v26;
    v27 = (((this->f0x118_32 << 12) ^ v26) & 0x800000) ^ v26;
    *(uint32_u *)a2 = v27;
    v28 = (((this->f0x118_32 << 12) ^ v27) & 0x1000000) ^ v27;
    *(uint32_u *)a2 = v28;
    *(uint32_u *)a2 = (((this->f0x118_32 << 12) ^ v28) & 0x2000000) ^ v28;
    return a2;
}
