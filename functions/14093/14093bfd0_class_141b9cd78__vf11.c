/* class_141b9cd78::vf11 @ 0x14093bfd0
 * name: class_141b9cd78::vf11 (vtable); C name class_141b9cd78__vf11
 * 912 bytes, 41 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093c03e sub_14053f070
 *   0x14093c082 sub_1402d85e0
 *   0x14093c0b6 sub_140542fd0
 *   0x14093c0c6 sub_140477ea0
 *   0x14093c0fe sub_14053ee90
 *   0x14093c2a0 sub_14053d490
 *   0x14093c2b5 sub_14053d430
 *   0x14093c2d6 sub_140477ea0
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb7b4 g_1424fb7b4 read 4
 * class: class_141b9cd78 (slot 11, overrides class_141be4af0::vf11; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 11 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 11 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 11 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 11 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 11 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: i64@rax class_141b9cd78__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093bfd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14093bfd0_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bfd0_2) == 32, "");

struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x90_32, f0xd4_8, f0x158_32 */

struct s_14093bfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bfd0_32) == 48, "");

struct s_14093bfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bfd0_33) == 24, "");

// 0x14093bfd0 class_141b9cd78__vf11 (912 bytes)
// likely: the result (heuristic)
void *class_141b9cd78__vf11(struct class_141b9cd78 *this, void *a2, struct s_14093bfd0_2 *a3)
{
    struct s_14093bfd0_32 *v1, *v33;
    uint32_t v2, v4, v5, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v34, v39, v40;
    uint128_t v3, v35, v36;
    void *v6;
    struct s_14093bfd0_33 *v9;
    uint8_t v13, v41, v42;
    uint64_t v37, v38;
    uint8_t local_38[16];

    v1 = (struct s_14093bfd0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_38[8] = 0;
    v2 = *(uint32_u *)a2 & 0xe0000400;
    *(uint64_u *)local_38 = v1->f0x20_64 & 0x400000000;
    v3 = *(uint128_u *)local_38;
    *(uint32_u *)a2 = v2 | 0x400;
    if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return a2;
    }
    v4 = this->f0x90_32;
    if ((uint32_t)sub_14053f070(this, a3) != 0) {
        if (((uint8_t)(v4 >> 9) & 1) != 0 || ((uint8_t)(v4 >> 5) & 1) != 0) {
            *(uint128_u *)local_38 = *(uint128_u *)(a3->f0x10_64 + 32);
            sub_140542fd0(this, local_38, a2);
            *(uint32_u *)a2 = *(uint32_u *)a2 | 2;
            v5 = *(uint32_u *)a2;
        } else {
            v6 = (void *)a3->f0x18_64;
            if (*(uint32_u *)&g_1424fb7b4 == 0) {
                v7 = *(uint32_u *)a2 | 1;
                *(uint32_u *)a2 = v7;
                v5 = v7;
            } else if (v6 == NULL) {
                v8 = *(uint32_u *)a2 | 1;
                *(uint32_u *)a2 = v8;
                v5 = v8;
            } else {
                v9 = (struct s_14093bfd0_33 *)this->f0x10_64;
                if (v9 == NULL) {
                    v10 = *(uint32_u *)a2 | 1;
                    *(uint32_u *)a2 = v10;
                    v5 = v10;
                } else if (sub_1402d85e0(v6 + 896, v9->f0x10_64) == 0) {
                    v11 = *(uint32_u *)a2 | 1;
                    *(uint32_u *)a2 = v11;
                    v5 = v11;
                } else {
                    v12 = *(uint32_u *)a2 | 6;
                    *(uint32_u *)a2 = v12;
                    v5 = v12;
                }
            }
        }
        v13 = (uint8_t)sub_140477ea0(this, a3);
        if (v13 == 0) {
            v14 = v5 | 0x40;
            *(uint32_u *)a2 = v14;
        } else if (v13 == 1) {
            v15 = v5 | 0x80;
            *(uint32_u *)a2 = v15;
        } else if (v13 == 2) {
            v16 = v5 | 0x100;
            *(uint32_u *)a2 = v16;
        } else if (v13 == 3) {
            v17 = v5 | 0x200;
            *(uint32_u *)a2 = v17;
        }
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    v18 = (((this->f0x158_32 << 10) ^ *(uint32_u *)a2) & 0x400) ^ *(uint32_u *)a2;
    *(uint32_u *)a2 = v18;
    v19 = (((this->f0x158_32 << 10) ^ v18) & 0x800) ^ v18;
    *(uint32_u *)a2 = v19;
    v20 = (((this->f0x158_32 << 10) ^ v19) & 0x1000) ^ v19;
    *(uint32_u *)a2 = v20;
    v21 = (((this->f0x158_32 << 12) ^ v20) & 0x8000) ^ v20;
    *(uint32_u *)a2 = v21;
    v22 = (((this->f0x158_32 << 12) ^ v21) & 0x10000) ^ v21;
    *(uint32_u *)a2 = v22;
    v23 = (((this->f0x158_32 << 12) ^ v22) & 0x20000) ^ v22;
    *(uint32_u *)a2 = v23;
    v24 = (((this->f0x158_32 << 12) ^ v23) & 0x40000) ^ v23;
    *(uint32_u *)a2 = v24;
    v25 = (((this->f0x158_32 << 12) ^ v24) & 0x80000) ^ v24;
    *(uint32_u *)a2 = v25;
    v26 = (((this->f0x158_32 << 12) ^ v25) & 0x100000) ^ v25;
    *(uint32_u *)a2 = v26;
    v27 = (((this->f0x158_32 << 4) ^ v26) & 0x2000) ^ v26;
    *(uint32_u *)a2 = v27;
    v28 = (((this->f0x158_32 << 4) ^ v27) & 0x4000) ^ v27;
    *(uint32_u *)a2 = v28;
    v29 = (((this->f0x158_32 << 12) ^ v28) & 0x800000) ^ v28;
    *(uint32_u *)a2 = v29;
    v30 = (((this->f0x158_32 << 12) ^ v29) & 0x1000000) ^ v29;
    *(uint32_u *)a2 = v30;
    v31 = ((this->f0x158_32 << 12) ^ v30) & 0x2000000;
    *(uint64_u *)&local_38[8] = 0;
    v32 = v31 ^ v30;
    *(uint32_u *)a2 = v32;
    v33 = (struct s_14093bfd0_32 *)a3->f0x10_64;
    v34 = v33->f0x28_64;
    *(uint64_u *)local_38 = v33->f0x20_64 & 0x200000000000;
    v35 = *(uint128_u *)local_38;
    if (((uint64_t)v35 | (uint64_t)v_shuffle8x16(v35, v35, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        *(uint32_u *)a2 = v32 | 0x400;
    } else {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = v34 & 0x80000;
        v36 = *(uint128_u *)local_38;
        if (((uint64_t)v36 | (uint64_t)v_shuffle8x16(v36, v36, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            *(uint32_u *)a2 = v32 | 0x400;
        }
    }
    v37 = sub_14053d490(this, a3);
    *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v37 << 4) ^ *(uint32_u *)a2) & 0x10);
    v38 = sub_14053d430(this, a3);
    v39 = ((((uint32_t)v38 << 5) ^ *(uint32_u *)a2) & 0x20) ^ *(uint32_u *)a2;
    *(uint32_u *)a2 = v39;
    if (((uint8_t)v39 & 0x30) == 0) {
        v40 = v39;
    } else {
        v41 = (uint8_t)sub_140477ea0(this, a3);
        if (v41 == 0) {
            v40 = v39 | 0x40;
            *(uint32_u *)a2 = v40;
        } else if (v41 == 1) {
            v40 = v39 | 0x80;
            *(uint32_u *)a2 = v40;
        } else if (v41 == 2) {
            v40 = v39 | 0x100;
            *(uint32_u *)a2 = v40;
        } else if (v41 != 3) {
            v40 = v39;
        } else {
            v40 = v39 | 0x200;
            *(uint32_u *)a2 = v40;
        }
    }
    v42 = this->f0xd4_8;
    if (v42 != 1) {
        if (v42 == 2) {
            *(uint32_u *)a2 = (v40 & 0xfc6003ff) | 0xc000000;
            return a2;
        }
    } else {
        *(uint32_u *)a2 = (v40 & 0xf7ffffff) | 0x4000000;
    }
    return a2;
}
