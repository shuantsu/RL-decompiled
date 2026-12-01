/* sub_141793f30 @ 0x141793f30
 * 710 bytes, 31 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141793ff8 sub_14178c850
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141793f30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141793f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793f30_0) == 36, "");

struct s_141793f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793f30_1) == 88, "");

struct s_141793f30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793f30_32) == 24, "");

struct s_141793f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793f30_33) == 12, "");

// 0x141793f30 sub_141793f30 (710 bytes)
// likely: the result (heuristic)
int8_t sub_141793f30(struct s_141793f30_0 *a1, struct s_141793f30_1 *a2)
{
    void *v1, *v9, *v10, *v12, *v14, *v15, *v17, *v18, *v28, *v29;
    uint32_t v2, v4, v8, v16, v19, v20, v21, v37;
    uint64_t v3, v5, v6, v13;
    struct s_141793f30_32 *v7;
    uint128_t v11;
    float v22, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35;
    struct s_141793f30_33 *v36;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a2->f0x50_64;
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (uint64_t)v2 * 56;
    v4 = v2;
    do {
        v3 = v3 - 56;
        v5 = a1->f0x8_64 + v3;
        v6 = *(uint64_u *)(v5 + 24) & 0xfffffffffffffffe;
        if (v6 != 0) {
            v7 = (struct s_141793f30_32 *)(v6 == 0 ? 0 : v6 + 56);
            *(float_u *)v5 = f32_min_x86(v7->f0x0_f32, *(float_u *)v6);
            *(float_u *)(v5 + 4) = f32_min_x86(v7->f0x4_f32, *(float_u *)(v6 + 4));
            *(float_u *)(v5 + 8) = f32_min_x86(v7->f0x8_f32, *(float_u *)(v6 + 8));
            *(float_u *)(v5 + 12) = f32_max_x86(v7->f0xc_f32, *(float_u *)(v6 + 12));
            *(float_u *)(v5 + 16) = f32_max_x86(v7->f0x10_f32, *(float_u *)(v6 + 16));
            *(float_u *)(v5 + 20) = f32_max_x86(v7->f0x14_f32, *(float_u *)(v6 + 20));
        } else {
            v8 = *(uint32_u *)(v5 + 48);
            v9 = *(ptr_u *)(v5 + 40);
            if (v8 != 0) {
                v10 = v1 + (uint64_t)*(uint32_u *)v9 * 24;
                v11 = *(uint128_u *)v10;
                *(uint128_u *)v5 = v11;
                *(uint64_u *)(v5 + 16) = *(uint64_u *)(v10 + 16);
                if (v8 < 2) goto continue_b26;
                v12 = (void *)(v5 + 12);
                v13 = *(uint64_u *)v12;
                v14 = v9 + ((uint64_t)v8 << 2);
                v15 = (void *)(v5 + 8);
                v16 = *(uint32_u *)v15;
                v17 = v9 + 4;
                v18 = (void *)(v5 + 20);
                v19 = *(uint32_u *)v18;
                *(uint64_u *)local_78 = v11;
                local_70 = v16;
                *(uint64_u *)local_68 = v13;
                local_60 = v19;
                if (v17 == v14) {
                    v20 = v16;
                    v21 = v19;
                } else {
                    v22 = *(float_u *)local_78;
                    v23 = *(float_u *)&local_78[4];
                    v24 = as_f32(local_70);
                    v25 = *(float_u *)local_68;
                    v26 = *(float_u *)&local_68[4];
                    v27 = as_f32(local_60);
                    do {
                        v28 = v17 + 4;
                        v29 = v1 + (uint64_t)*(uint32_u *)v17 * 24;
                        v30 = *(float_u *)v29;
                        if (!(v30 >= v22)) {
                            v22 = v30;
                        }
                        v31 = *(float_u *)(v29 + 4);
                        if (!(v31 >= v23)) {
                            v23 = v31;
                        }
                        v32 = *(float_u *)(v29 + 8);
                        if (!(v32 >= v24)) {
                            v24 = v32;
                        }
                        v33 = *(float_u *)(v29 + 12);
                        if (v33 > v25) {
                            v25 = v33;
                        }
                        v34 = *(float_u *)(v29 + 16);
                        if (v34 > v26) {
                            v26 = v34;
                        }
                        v35 = *(float_u *)(v29 + 20);
                        if (v35 > v27) {
                            v27 = v35;
                        }
                        v17 = v28;
                    } while (v17 != v14);
                    local_60 = as_u32(v27);
                    v21 = local_60;
                    local_70 = as_u32(v24);
                    v20 = local_70;
                    *(float_u *)&local_78[4] = v23;
                    *(float_u *)&local_68[4] = v26;
                    *(float_u *)local_68 = v25;
                    v13 = *(uint64_u *)local_68;
                    *(float_u *)local_78 = v22;
                    v11 = *(uint64_u *)local_78;
                }
                *(uint64_u *)v5 = v11;
                *(uint64_u *)v12 = v13;
                *(uint32_u *)v15 = v20;
                *(uint32_u *)v18 = v21;
            } else {
                *(uint32_u *)local_58 = 0xff7fffff;
                *(uint32_u *)&local_58[4] = 0xff7fffff;
                local_50 = 0xff7fffff;
                v36 = (struct s_141793f30_33 *)sub_14178c850(local_58, local_48);
                *(uint64_u *)v5 = v36->f0x0_64;
                *(uint32_u *)(v5 + 8) = v36->f0x8_32;
                v37 = local_50;
                *(uint64_u *)(v5 + 12) = 0xff7fffffff7fffff;
                *(uint32_u *)(v5 + 20) = v37;
                *(uint64_u *)local_58 = 0xff7fffffff7fffff;
            }
        }
    continue_b26:
        v4 = v4 - 1;
    } while (v4 != 0);
    return 1;
}
