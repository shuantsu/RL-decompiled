/* sub_14094ca90 @ 0x14094ca90
 * 912 bytes, 24 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094cd84 sub_1404b17d0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14094ca90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ca90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ca90_1) == 28, "");

struct s_14094ca90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint64_t f0x100_64; /* struct s_1404b17d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ca90_0) == 264, "");

struct s_14094ca90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14094ca90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ca90_32) == 648, "");

struct s_14094ca90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ca90_33) == 668, "");

struct s_1404b17d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ca90_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ca90_34) == 28, "");

// 0x14094ca90 sub_14094ca90 (912 bytes)
// likely: the result (heuristic)
struct s_14094ca90_1 *sub_14094ca90(struct s_14094ca90_0 *a1, struct s_14094ca90_1 *a2)
{
    int32_t v1, v7, v21;
    uint32_t v2, v40;
    void *v3, *v22;
    uint64_t v4, v18, v19, v20, v24, v31, v39;
    struct s_14094ca90_32 *v5;
    struct s_14094ca90_33 *v6;
    uint128_t v8, v9;
    float v10, v11, v12, v13, v14, v15, v16, v17, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36,
        v41, v42, v43, v44, v45;
    uint8_t v23;
    struct s_1404b17d0_0 *v37;
    struct s_14094ca90_34 *v38;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    v1 = a1->f0xe0_32;
    v2 = a2->f0x14_32;
    a2->f0x0_64 = a2->f0xc_64;
    a2->f0x8_32 = v2;
    a2->f0x18_8 = 0;
    if (v1 >= 1) {
        v3 = (void *)a1->f0xd8_64;
        v4 = v1;
        do {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) goto continue_b14;
            v6 = (struct s_14094ca90_33 *)v5->f0x280_64;
            if (v6 == NULL) goto continue_b14;
            v7 = v6->f0x298_32;
            v8 = *(uint128_u *)((void *)v6 + 224);
            *(uint128_u *)local_e8 = *(uint128_u *)((void *)v6 + 208);
            *(uint128_u *)local_d8 = v8;
            v9 = *(uint128_u *)((void *)v6 + 256);
            *(uint128_u *)local_c8 = *(uint128_u *)((void *)v6 + 240);
            *(uint128_u *)local_b8 = v9;
            if (v7 < 1) goto continue_b14;
            v10 = *(float_u *)&local_b8[8];
            v11 = *(float_u *)&local_b8[4];
            v12 = *(float_u *)local_b8;
            v13 = *(float_u *)&local_c8[8];
            v14 = *(float_u *)&local_c8[4];
            v15 = *(float_u *)local_c8;
            v16 = *(float_u *)&local_d8[8];
            v17 = *(float_u *)&local_d8[4];
            v18 = 0;
            v19 = (uint32_t)v7;
            do {
                v20 = v6->f0x290_64 + v18;
                v21 = *(uint32_u *)(v20 + 8);
                if (v21 < 1) goto continue_b13;
                v22 = *(ptr_u *)v20;
                v23 = a2->f0x18_8;
                v24 = v21;
                do {
                    v25 = *(float_u *)v22;
                    v26 = *(float_u *)(v22 + 4);
                    v27 = *(float_u *)(v22 + 8);
                    v28 = *(float_u *)local_d8 * v26 + v25 * *(float_u *)local_e8 + v27 * v15 + v12;
                    v29 = v17 * v26 + *(float_u *)&local_e8[4] * v25 + v14 * v27 + v11;
                    v30 = v16 * v26 + *(float_u *)&local_e8[8] * v25 + v13 * v27 + v10;
                    if (v23 == 0) {
                        v31 = ((uint64_t)as_u32(v29) << 32) | as_u32(v28);
                        a2->f0xc_64 = v31;
                        a2->f0x0_64 = v31;
                        a2->f0x14_f32 = v30;
                        a2->f0x8_f32 = v30;
                        v23 = 1;
                    } else {
                        v32 = f32_min_x86(a2->f0x4_f32, v29);
                        a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v28);
                        v33 = a2->f0x8_f32;
                        a2->f0x4_f32 = v32;
                        v34 = f32_max_x86(a2->f0xc_f32, v28);
                        a2->f0x8_f32 = f32_min_x86(v33, v30);
                        v35 = a2->f0x10_f32;
                        a2->f0xc_f32 = v34;
                        v36 = f32_max_x86(a2->f0x14_f32, v30);
                        a2->f0x10_f32 = f32_max_x86(v35, v29);
                        a2->f0x14_f32 = v36;
                    }
                    v22 = v22 + 12;
                    v24 = v24 - 1;
                } while (v24 != 0);
                a2->f0x18_8 = v23;
            continue_b13:
                v18 = v18 + 128;
                v19 = v19 - 1;
            } while (v19 != 0);
        continue_b14:
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v37 = (struct s_1404b17d0_0 *)a1->f0x100_64;
    if (v37 == NULL) {
        return a2;
    }
    v38 = (struct s_14094ca90_34 *)sub_1404b17d0(v37, local_108);
    if (a2->f0x18_8 == 0) {
        if (v38->f0x18_8 != 0) {
            v39 = v38->f0x10_64;
            v40 = v38->f0x18_32;
            *(uint128_u *)a2 = *(uint128_u *)v38;
            a2->f0x10_64 = v39;
            a2->f0x18_32 = v40;
        }
    } else if (v38->f0x18_8 != 0) {
        v41 = f32_min_x86(a2->f0x4_f32, v38->f0x4_f32);
        a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v38->f0x0_f32);
        v42 = f32_min_x86(a2->f0x8_f32, v38->f0x8_f32);
        a2->f0x4_f32 = v41;
        v43 = f32_max_x86(a2->f0xc_f32, v38->f0xc_f32);
        a2->f0x8_f32 = v42;
        v44 = f32_max_x86(a2->f0x10_f32, v38->f0x10_f32);
        a2->f0xc_f32 = v43;
        v45 = f32_max_x86(a2->f0x14_f32, v38->f0x14_f32);
        a2->f0x10_f32 = v44;
        a2->f0x14_f32 = v45;
        return a2;
    }
    return a2;
}
