/* sub_140e0c430 @ 0x140e0c430
 * 664 bytes, 36 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0c523 sub_14038f5c0
 *   0x140e0c5be ceilf (import)
 *   0x140e0c623 sub_140e71170
 *   0x140e0c6c2 void std::_Xlength_error(char const*) (import)
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e7be98 "unordered_map/set too long"
 * interface:
 *   signature: i64@rax sub_140e0c430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c430_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e0c430_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c430_2) == 4, "");

struct s_140e0c430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e0c430_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c430_1) == 9, "");

struct s_140e0c430_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140e0c430_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c430_0) == 64, "");

struct s_140e0c430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e0c430_32 * */
    uint64_t f0x8_64; /* struct s_140e0c430_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c430_32) == 72, "");

// 0x140e0c430 sub_140e0c430 (664 bytes)
// likely: the result (heuristic)
struct s_140e0c430_1 *sub_140e0c430(struct s_140e0c430_0 *a1, struct s_140e0c430_1 *a2, struct s_140e0c430_2 *a3)
{
    uint64_t v1, v2, v3, v6, v10, v11, v12, v19, v21, v22, v23, v28, v29;
    struct s_140e0c430_32 *v4, *v5, *v8, *v24, *v27;
    uint32_t v7, v26;
    float v9, v13, v15, v17, v20;
    uint128_t v14, v16, v18;
    void *v25;
    uint64_t local_38;
    uint64_t local_30;

    v1 = ((((((((uint64_t)a3->f0x0_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ a3->f0x1_8) * 0x100000001b3) ^ a3->f0x2_8) * 0x100000001b3) ^ a3->f0x3_8) * 0x100000001b3;
    v2 = v1 & a1->f0x30_64;
    v3 = a1->f0x18_64 + (v2 << 4);
    v4 = *(ptr_u *)(v3 + 8);
    v5 = (struct s_140e0c430_32 *)a1->f0x8_64;
    if (v4 != v5) {
        v6 = *(uint64_u *)v3;
        v7 = a3->f0x0_32;
        while (v7 != v4->f0x10_32) {
            if ((uint64_t)v4 == v6) {
                v5 = v4;
                goto L_b7;
            }
            v4 = (struct s_140e0c430_32 *)v4->f0x8_64;
        }
        a2->f0x0_64 = (uint64_t)v4;
        a2->f0x8_8 = 0;
        return a2;
    }
    v6 = v2 << 1;
L_b7:
    if (a1->f0x10_64 == 0x38e38e38e38e38e) {
        std__Xlength_error("unordered_map/set too long", v6) /* likely */;
        __trap("bp");
    }
    local_38 = (uint64_t)&a1->f0x8_64;
    local_30 = 0;
    v8 = (struct s_140e0c430_32 *)sub_14038f5c0(72) /* likely */;
    local_30 = (uint64_t)v8;
    v8->f0x10_32 = a3->f0x0_32;
    v8->f0x2c_64 = 0;
    v8->f0x34_32 = 0;
    v8->f0x18_64 = 0;
    v8->f0x20_64 = 0;
    v8->f0x28_32 = 0;
    v8->f0x38_64 = 0;
    v8->f0x40_64 = 0;
    v9 = a1->f0x0_f32;
    v10 = a1->f0x38_64;
    v11 = a1->f0x10_64 + 1;
    if ((int64_t)v11 < 0) {
        v12 = (uint32_t)v11 & 1;
        v13 = (float)(int64_t)((v11 >> 1) | v12);
        v14 = (uint128_t)as_u32(v13 + v13);
        v11 = v12;
    } else {
        v14 = (uint128_t)as_u32((float)(int64_t)v11);
    }
    if ((int64_t)v10 < 0) {
        v11 = (v10 >> 1) | ((uint32_t)v10 & 1);
        v15 = (float)(int64_t)v11;
        v16 = (uint128_t)as_u32(v15 + v15);
    } else {
        v16 = (uint128_t)as_u32((float)(int64_t)v10);
    }
    v17 = as_f32((uint32_t)v14) / as_f32((uint32_t)v16);
    if (v17 > v9) {
        v18 = ceilf(v11, insert128(v14, as_u32(v17), 0, 32), v16, v9) /* likely */;
        if (!(as_f32((uint32_t)v18) >= 9.223372e18f)) {
            v19 = 0;
        } else {
            v20 = as_f32((uint32_t)v18) - 9.223372e18f;
            v18 = insert128(v18, as_u32(v20), 0, 32);
            if (v20 >= 9.223372e18f) {
                v19 = 0;
            } else {
                v19 = 0x8000000000000000;
            }
        }
        v21 = f32_to_i64_trunc(as_f32((uint32_t)v18)) + v19;
        v22 = v21 > 8 ? v21 : 8;
        if (v10 < v22) {
            if (v10 > 511) {
                v10 = v22;
            } else {
                v10 = v10 << 3;
                if (v10 < v22) {
                    v10 = v22;
                }
            }
        }
        sub_140e71170(a1, v10);
        v23 = a1->f0x18_64 + ((v1 & a1->f0x30_64) << 4);
        v24 = *(ptr_u *)(v23 + 8);
        v5 = (struct s_140e0c430_32 *)a1->f0x8_64;
        if (v24 != v5) {
            v25 = *(ptr_u *)v23;
            v26 = v8->f0x10_32;
            if (v26 == v24->f0x10_32) {
                v5 = (struct s_140e0c430_32 *)v24->f0x0_64;
            } else {
                while (v24 != v25) {
                    v24 = (struct s_140e0c430_32 *)v24->f0x8_64;
                    if (v26 == v24->f0x10_32) {
                        v5 = (struct s_140e0c430_32 *)v24->f0x0_64;
                        goto L_b27;
                    }
                }
                v5 = v24;
            }
        }
    }
L_b27:
    v27 = (struct s_140e0c430_32 *)v5->f0x8_64;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    v8->f0x0_64 = (uint64_t)v5;
    v8->f0x8_64 = (uint64_t)v27;
    v27->f0x0_64 = (uint64_t)v8;
    v5->f0x8_64 = (uint64_t)v8;
    v28 = a1->f0x18_64 + ((v1 & a1->f0x30_64) << 4);
    v29 = *(uint64_u *)v28;
    if (v29 != a1->f0x8_64) {
        if (v29 != (uint64_t)v5) {
            if (*(uint64_u *)(v28 + 8) == (uint64_t)v27) {
                *(ptr_u *)(v28 + 8) = v8;
            }
        } else {
            *(ptr_u *)v28 = v8;
        }
    } else {
        *(ptr_u *)v28 = v8;
        *(ptr_u *)(v28 + 8) = v8;
    }
    a2->f0x0_64 = (uint64_t)v8;
    a2->f0x8_8 = 1;
    return a2;
}
