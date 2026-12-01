/* sub_14168d6c0 @ 0x14168d6c0
 * 594 bytes, 25 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168d72f (indirect)
 *   0x14168d85b (indirect)
 *   0x14168d8b6 sub_14168e910
 *   0x14168d8d9 (indirect)
 *   0x14168d901 __security_check_cookie
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14168d6c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168d6c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14168d6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[144];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[228];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[36];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[100];
    uint64_t f0x228_64; /* struct s_14168d6c0_32 * */
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* pointer */
    uint8_t _pad_0x240[8];
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d6c0_0) == 592, "");

struct s_14168d6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d6c0_32) == 52, "");

struct s_14168d6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d6c0_33) == 16, "");

struct s_14168d6c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d6c0_34) == 64, "");

// 0x14168d6c0 sub_14168d6c0 (594 bytes)
// likely: the result (heuristic)
int32_t sub_14168d6c0(struct s_14168d6c0_0 *a1)
{
    uint64_t r8; // = r8 at entry
    struct s_14168d6c0_32 *v1;
    uint64_t v2, v6, v9, v10, v14, v15, v21;
    int32_t v3, v7, v8, v11, v16, v20, v23, v24, v25, v26, v27, v29;
    struct s_14168d6c0_33 *v4;
    uint32_t v5, v12, v13, v18, v28;
    struct s_14168d6c0_34 *v17;
    void *v19, *v22;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_14168d6c0_32 *)a1->f0x228_64;
    if ((int32_t)a1->f0x198_32 >= 1) {
        v2 = (uint64_t)local_58;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 - (uint64_t)local_58 + v2 + 416);
            v5 = v4->f0xc_32;
            v6 = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v4->f0x4_32 << 3) + 136), a1->f0xa0_32 * v5, v5, 1) /* likely */;
            v7 = v3 + 1;
            *(uint64_u *)v2 = v6;
            v2 = v2 + 8;
            v3 = v7;
        } while (v3 < (int32_t)a1->f0x198_32);
        r8 = __clobbered_r8;
    }
    v8 = v1->f0x2c_32;
    local_68 = v8;
    if (v8 >= (int32_t)v1->f0x30_32) {
        v9 = v8;
    } else {
        v10 = (int64_t)v8 << 3;
        local_60 = v10;
        v11 = v8;
        do {
            v12 = v1->f0x28_32;
            if (v12 >= a1->f0x1c0_32) goto continue_b19;
            v13 = v12;
            do {
                if ((int32_t)a1->f0x198_32 < 1) {
                    v14 = 0;
                } else {
                    v15 = (uint64_t)local_58;
                    v14 = 0;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)((void *)a1 - (uint64_t)local_58 + v15 + 416);
                        v18 = v17->f0x38_32;
                        if ((int32_t)v17->f0x3c_32 < 1) {
                            r8 = v18;
                            goto continue_b15;
                        }
                        v19 = (void *)(*(uint64_u *)v15 + v10);
                        r8 = v18;
                        v20 = 0;
                        do {
                            v21 = *(uint64_u *)v19 + ((uint64_t)(v18 * v13) << 7);
                            if ((int32_t)r8 < 1) goto continue_b13;
                            v22 = (void *)v1 + 56 + (v14 << 3);
                            v23 = 0;
                            do {
                                *(uint64_u *)v22 = v21;
                                v24 = v17->f0x38_32;
                                v14 = v14 + 1;
                                v25 = v23 + 1;
                                v21 = v21 + 128;
                                v22 = v22 + 8;
                                v23 = v25;
                            } while (v23 < v24);
                            r8 = (uint32_t)v24;
                        continue_b13:
                            v26 = v20 + 1;
                            v19 = v19 + 8;
                            v20 = v26;
                        } while (v20 < (int32_t)v17->f0x3c_32);
                        v10 = local_60;
                    continue_b15:
                        v27 = v16 + 1;
                        v15 = v15 + 8;
                        v16 = v27;
                    } while (v16 < (int32_t)a1->f0x198_32);
                }
                if ((uint8_t)VCALL(&a1->f0x248_64, 1)(a1, (void *)v1 + 56, r8, v14) /* likely */ == 0) {
                    v1->f0x2c_32 = local_68;
                    v1->f0x28_32 = v13;
                    return 0;
                }
                v10 = local_60;
                v28 = v13 + 1;
                v13 = v28;
                r8 = __clobbered_r8;
            } while (v13 < a1->f0x1c0_32);
            v11 = local_68;
            r8 = __clobbered_r8;
        continue_b19:
            v29 = v11 + 1;
            v1->f0x28_32 = 0;
            v10 = v10 + 8;
            local_68 = v29;
            local_60 = v10;
            v11 = v29;
        } while (v11 < (int32_t)v1->f0x30_32);
        v9 = (uint32_t)v29;
    }
    a1->f0xa0_32 = a1->f0xa0_32 + 1;
    if (a1->f0xa0_32 >= a1->f0x188_32) {
        VCALL(&a1->f0x238_64, 3)(a1, v9) /* likely */;
        return 4;
    }
    sub_14168e910(a1);
    return 3;
}
