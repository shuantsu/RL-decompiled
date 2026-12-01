/* sub_140e0c120 @ 0x140e0c120
 * 774 bytes, 46 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0c213 sub_14038f5c0
 *   0x140e0c257 sub_140324c10
 *   0x140e0c274 memcpy (import)
 *   0x140e0c2e7 ceilf (import)
 *   0x140e0c344 sub_140e70fb0
 *   0x140e0c420 void std::_Xlength_error(char const*) (import)
 * structure: 24 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e7be98 "unordered_map/set too long"
 * interface:
 *   signature: void sub_140e0c120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c120_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140e0c120_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140e0c120_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c120_0) == 64, "");

struct s_140e0c120_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[4];
    uint64_t f0x7_64;
    uint32_t f0xf_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c120_32) == 19, "");

struct s_140e0c120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e0c120_33 * */
    uint64_t f0x8_64; /* struct s_140e0c120_33 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c120_33) == 40, "");

// 0x140e0c120 sub_140e0c120 (774 bytes)
// likely: that there is no result (heuristic)
void sub_140e0c120(struct s_140e0c120_0 *a1, void *a2, void *a3)
{
    struct s_140e0c120_32 *v1;
    void *v2, *v31;
    uint64_t v3, v4, v5, v8, v12, v13, v16, v17, v18, v25, v27, v28, v29, v34, v35;
    struct s_140e0c120_33 *v6, *v7, *v10, *v30, *v33;
    uint32_t v9, v32;
    int32_t v11, v14;
    float v15, v19, v21, v23, v26;
    uint128_t v20, v22, v24;
    uint64_t local_48;
    uint64_t local_40;

    if (a2 == a3) {
        return;
    }
    v1 = a2 + 1;
    for (;;) {
        v2 = (void *)v1 - 1;
        v3 = ((((((((uint64_t)*(uint8_t *)v2 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ v1->f0x0_8) * 0x100000001b3) ^ v1->f0x1_8) * 0x100000001b3) ^ v1->f0x2_8) * 0x100000001b3;
        v4 = v3 & a1->f0x30_64;
        v5 = a1->f0x18_64 + (v4 << 4);
        v6 = *(ptr_u *)(v5 + 8);
        v7 = (struct s_140e0c120_33 *)a1->f0x8_64;
        if (v6 == v7) {
            v8 = v4 << 1;
        } else {
            v8 = *(uint64_u *)v5;
            v9 = *(uint32_u *)v2;
            if (v9 == v6->f0x10_32) goto continue_b42;
            while ((uint64_t)v6 != v8) {
                v6 = (struct s_140e0c120_33 *)v6->f0x8_64;
                if (v9 == v6->f0x10_32) goto continue_b42;
            }
            v7 = v6;
        }
        if (a1->f0x10_64 == 0x666666666666666) {
            std__Xlength_error("unordered_map/set too long", v8, 0x666666666666666) /* likely */;
            __trap("bp");
        }
        local_48 = (uint64_t)&a1->f0x8_64;
        local_40 = 0;
        v10 = (struct s_140e0c120_33 *)sub_14038f5c0(40) /* likely */;
        local_40 = (uint64_t)v10;
        v10->f0x10_32 = *(uint32_u *)v2;
        v11 = v1->f0xf_32;
        v10->f0x18_64 = 0;
        v10->f0x20_32 = v11;
        v10->f0x24_32 = v11;
        v12 = v10->f0x18_64;
        if (v12 != 0 || v11 >= 1) {
            v13 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
            v10->f0x18_64 = v13;
        } else {
            v13 = 0;
        }
        v14 = v10->f0x20_32;
        if (v14 != 0) {
            memcpy(v13, v1->f0x7_64, (int64_t)v14 << 1) /* likely */;
        }
        v15 = a1->f0x0_f32;
        v16 = a1->f0x38_64;
        v17 = a1->f0x10_64 + 1;
        if ((int64_t)v17 < 0) {
            v18 = (uint32_t)v17 & 1;
            v19 = (float)(int64_t)((v17 >> 1) | v18);
            v20 = (uint128_t)as_u32(v19 + v19);
            v17 = v18;
        } else {
            v20 = (uint128_t)as_u32((float)(int64_t)v17);
        }
        if ((int64_t)v16 < 0) {
            v17 = (v16 >> 1) | ((uint32_t)v16 & 1);
            v21 = (float)(int64_t)v17;
            v22 = (uint128_t)as_u32(v21 + v21);
        } else {
            v22 = (uint128_t)as_u32((float)(int64_t)v16);
        }
        v23 = as_f32((uint32_t)v20) / as_f32((uint32_t)v22);
        if (v23 > v15) {
            v24 = ceilf(v17, insert128(v20, as_u32(v23), 0, 32), v22, v15) /* likely */;
            if (!(as_f32((uint32_t)v24) >= 9.223372e18f)) {
                v25 = 0;
            } else {
                v26 = as_f32((uint32_t)v24) - 9.223372e18f;
                v24 = insert128(v24, as_u32(v26), 0, 32);
                if (v26 >= 9.223372e18f) {
                    v25 = 0;
                } else {
                    v25 = 0x8000000000000000;
                }
            }
            v27 = f32_to_i64_trunc(as_f32((uint32_t)v24)) + v25;
            v28 = v27 > 8 ? v27 : 8;
            if (v16 < v28) {
                if (v16 > 511) {
                    v16 = v28;
                } else {
                    v16 = v16 << 3;
                    if (v16 < v28) {
                        v16 = v28;
                    }
                }
            }
            sub_140e70fb0(a1, v16);
            v29 = a1->f0x18_64 + ((a1->f0x30_64 & v3) << 4);
            v30 = *(ptr_u *)(v29 + 8);
            v7 = (struct s_140e0c120_33 *)a1->f0x8_64;
            if (v30 != v7) {
                v31 = *(ptr_u *)v29;
                v32 = v10->f0x10_32;
                if (v32 == v30->f0x10_32) {
                    v7 = (struct s_140e0c120_33 *)v30->f0x0_64;
                } else {
                    while (v30 != v31) {
                        v30 = (struct s_140e0c120_33 *)v30->f0x8_64;
                        if (v32 == v30->f0x10_32) {
                            v7 = (struct s_140e0c120_33 *)v30->f0x0_64;
                            goto L_b34;
                        }
                    }
                    v7 = v30;
                }
            }
        }
    L_b34:
        local_40 = 0;
        v33 = (struct s_140e0c120_33 *)v7->f0x8_64;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        v10->f0x0_64 = (uint64_t)v7;
        v10->f0x8_64 = (uint64_t)v33;
        v33->f0x0_64 = (uint64_t)v10;
        v7->f0x8_64 = (uint64_t)v10;
        v34 = a1->f0x18_64 + ((a1->f0x30_64 & v3) << 4);
        v35 = *(uint64_u *)v34;
        if (v35 != a1->f0x8_64) {
            if (v35 != (uint64_t)v7) {
                if (*(uint64_u *)(v34 + 8) != (uint64_t)v33) goto continue_b42;
                *(ptr_u *)(v34 + 8) = v10;
            } else {
                *(ptr_u *)v34 = v10;
            }
        } else {
            *(ptr_u *)v34 = v10;
            *(ptr_u *)(v34 + 8) = v10;
        }
    continue_b42:
        if ((uint64_t)v1 + 23 != (uint64_t)a3) {
            v1 = (void *)v1 + 24;
        } else {
            break;
        }
    }
    return;
}
