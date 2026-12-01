/* sub_140b9bb90 @ 0x140b9bb90
 * 970 bytes, 39 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9bde7 sub_140b8d1e0
 *   0x140b9be09 sub_1402d7bd0
 *   0x140b9be2a sub_140324c10
 *   0x140b9be4e sub_140b9bb90
 *   0x140b9be79 sub_140b8d1e0
 *   0x140b9be8a sub_1402e4d80
 *   0x140b9beab sub_140b9bb90
 *   0x140b9becc sub_140b8d1e0
 *   0x140b9bedd sub_1402e4d80
 *   0x140b9befe sub_140b9bb90
 *   0x140b9bf18 sub_140b8d1e0
 *   0x140b9bf29 sub_1402e4d80
 *   0x140b9bf4a sub_140b9bb90
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b9bb90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9bb90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[68];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bb90_2) == 736, "");

struct s_140b9bb90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bb90_1) == 8, "");

struct s_140b9bb90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bb90_3) == 16, "");

struct s_140b9bb90_0 { /* likely: the fields this function accesses */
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
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9bb90_0) == 40, "");

// 0x140b9bb90 sub_140b9bb90 (970 bytes)
// likely: that there is no result (heuristic)
void sub_140b9bb90(struct s_140b9bb90_0 *a1, struct s_140b9bb90_1 *a2, struct s_140b9bb90_2 *a3, struct s_140b9bb90_3 *a4)
{
    uint32_t v1, v2, v13, v37;
    uint16_t v3, v4, v5, v7, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v42, v43, v44;
    int32_t v6, v20, v21, v38, v39;
    uint64_t v8, v10, v40, v41;
    uint8_t v9;
    void *v11, *v12, *v14, *v16, *v17;
    float v15, v18, v19;
    uint16_t local_68;
    uint16_t local_66;
    uint16_t local_64;
    uint16_t local_62;
    uint8_t local_60[20];
    uint8_t local_48[4];
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint16_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint16_t shadow_0_6; // in the caller's frame: entry sp + 14
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_1_2; // in the caller's frame: entry sp + 18
    uint16_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint16_t shadow_1_6; // in the caller's frame: entry sp + 22
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_2_2; // in the caller's frame: entry sp + 26
    uint16_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint16_t shadow_2_6; // in the caller's frame: entry sp + 30

    v1 = a3->f0x290_32;
    *(uint8_t *)local_48 = 0;
    v2 = *(uint32_u *)local_48;
    *(uint64_u *)&local_60[12] = 0;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)a1 = insert128(*(uint128_u *)local_60, 0, 0, 64);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = v2;
    v3 = a2->f0x2_16;
    v4 = a2->f0x6_16;
    if (v3 >= (uint32_t)((uint64_t)v3 + 1) + v4) {
        v5 = v4;
    } else {
        v6 = v3;
        do {
            v7 = a2->f0x0_16;
            if (v7 >= (uint32_t)((uint64_t)v7 + 1) + a2->f0x4_16) goto continue_b8;
            v8 = v7;
            v9 = a1->f0x18_8;
            do {
                v10 = (int32_t)((v1 + 1) * v6 + v8);
                v11 = (void *)a3->f0x2d8_64;
                if (v9 == 0) {
                    v12 = v11 + v10 * 12;
                    a1->f0xc_64 = *(uint64_u *)v12;
                    v13 = *(uint32_u *)(v12 + 8);
                    a1->f0x14_32 = v13;
                    a1->f0x0_64 = a1->f0xc_64;
                    a1->f0x8_32 = v13;
                    a1->f0x18_8 = 1;
                    v9 = 1;
                } else {
                    v14 = v11 + v10 * 12;
                    v15 = a1->f0xc_f32;
                    a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, *(float_u *)v14);
                    v16 = v14 + 4;
                    a1->f0x4_f32 = f32_min_x86(a1->f0x4_f32, *(float_u *)v16);
                    v17 = v14 + 8;
                    a1->f0x8_f32 = f32_min_x86(a1->f0x8_f32, *(float_u *)v17);
                    v18 = a1->f0x10_f32;
                    a1->f0xc_f32 = f32_max_x86(v15, *(float_u *)v14);
                    v19 = a1->f0x14_f32;
                    a1->f0x10_f32 = f32_max_x86(v18, *(float_u *)v16);
                    a1->f0x14_f32 = f32_max_x86(v19, *(float_u *)v17);
                }
                v20 = (uint32_t)v8 + 1;
                v8 = (uint32_t)v20;
            } while (v20 < (int32_t)((uint32_t)a2->f0x4_16 + 1 + a2->f0x0_16));
        continue_b8:
            v21 = v6 + 1;
            v22 = a2->f0x6_16;
            v6 = v21;
        } while (v6 < (int32_t)((uint32_t)a2->f0x2_16 + 1 + v22));
        v5 = v22;
    }
    if (a2->f0x4_16 <= 2 && v5 <= 2) {
        a1->f0x1c_32 = 1;
        a1->f0x20_64 = a2->f0x0_64;
        return;
    }
    a1->f0x1c_32 = 0;
    v23 = a2->f0x6_16;
    v24 = a2->f0x0_16;
    v25 = a2->f0x4_16;
    local_68 = v24;
    v26 = (uint32_t)v25 >> 1 >= (uint32_t)v23 >> 1 ? (uint16_t)((uint32_t)v25 >> 1) : (uint16_t)((uint32_t)v23 >> 1);
    v27 = a2->f0x2_16;
    local_66 = v27;
    v28 = v26 <= v25 ? v26 : v25;
    shadow_1_2 = v27;
    local_64 = v28;
    v29 = v26 <= v23 ? v26 : v23;
    v30 = v26 + v24;
    shadow_1 = v30;
    local_62 = v29;
    if (v25 <= v26) {
        shadow_1_4 = 0;
        v31 = 0;
    } else {
        v32 = v25 - v26;
        shadow_1_4 = v32;
        v31 = v32;
    }
    v33 = v27 + v26;
    shadow_1_6 = v29;
    shadow_0 = v24;
    shadow_0_2 = v33;
    shadow_0_4 = v28;
    if (v23 <= v26) {
        shadow_0_6 = 0;
        v34 = 0;
    } else {
        v35 = v23 - v26;
        shadow_0_6 = v35;
        v34 = v35;
    }
    shadow_2_2 = v33;
    shadow_2 = v30;
    shadow_2_4 = v31;
    shadow_2_6 = v34;
    a1->f0x20_64 = 0xffffffffffffffff;
    if ((uint32_t)sub_140b8d1e0(&local_68, a3) == 0) {
        v36 = v29;
    } else {
        v37 = a4->f0x8_32;
        v38 = a4->f0xc_32;
        v39 = v37 + 1;
        a4->f0x8_32 = v39;
        if (v39 > v38) {
            v40 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v38, 40);
            a4->f0xc_32 = v40;
            v41 = a4->f0x0_64;
            if (v41 != 0 || (int32_t)v40 >= 1) {
                a4->f0x0_64 = sub_140324c10(v41, (uint32_t)(v40 * 5) << 3, 8) /* likely */;
            }
        }
        a1->f0x20_16 = v37;
        sub_140b9bb90(a4->f0x0_64 + (uint64_t)(uint16_t)v37 * 40, &local_68, a3, a4) /* likely */;
        v31 = shadow_1_4;
        v36 = shadow_1_6;
        v34 = shadow_0_6;
    }
    if (v31 != 0 && v36 != 0) {
        if ((uint32_t)sub_140b8d1e0(&shadow_1, a3) != 0) {
            v42 = (uint16_t)sub_1402e4d80(a4, 1);
            a1->f0x22_16 = v42;
            sub_140b9bb90(a4->f0x0_64 + (uint64_t)v42 * 40, &shadow_1, a3, a4) /* likely */;
            v34 = shadow_0_6;
        }
    }
    if (shadow_0_4 != 0 && v34 != 0) {
        if ((uint32_t)sub_140b8d1e0(&shadow_0, a3) != 0) {
            v43 = (uint16_t)sub_1402e4d80(a4, 1);
            a1->f0x24_16 = v43;
            sub_140b9bb90(a4->f0x0_64 + (uint64_t)v43 * 40, &shadow_0, a3, a4) /* likely */;
        }
    }
    if (shadow_2_4 != 0 && shadow_2_6 != 0) {
        if ((uint32_t)sub_140b8d1e0(&shadow_2, a3) != 0) {
            v44 = (uint16_t)sub_1402e4d80(a4, 1);
            a1->f0x26_16 = v44;
            sub_140b9bb90(a4->f0x0_64 + (uint64_t)v44 * 40, &shadow_2, a3, a4) /* likely */;
        }
    }
    return;
}
