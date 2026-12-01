/* sub_140b99930 @ 0x140b99930
 * 821 bytes, 36 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b99a08 sub_140b99930
 *   0x140b99ac0 sub_140b99930
 *   0x140b99b77 sub_140b99930
 *   0x140b99c33 sub_140b99930
 *   0x140b99c4c sub_140b99fc0
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b99930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b99930_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140b99930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[28];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[72];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99930_1) == 284, "");

struct s_140b99930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99930_0) == 40, "");

// 0x140b99930 sub_140b99930 (821 bytes)
// likely: the result (heuristic)
int32_t sub_140b99930(struct s_140b99930_0 *a1, struct s_140b99930_1 *a2)
{
    uint32_t v1, v42;
    uint16_t v2, v12, v22, v32;
    float v3, v4, v5, v6, v10, v11, v13, v14, v15, v19, v20, v21, v23, v24, v25, v26, v30, v31, v33, v34,
        v35, v36, v40, v41;
    void *v7, *v16, *v27, *v37;
    uint64_t v8, v17, v28, v38;
    uint128_t v9, v18, v29, v39;
    uint64_t local_18;

    if (a1->f0x1c_32 != 0) {
        v1 = (uint32_t)sub_140b99fc0(a1, a2);
    } else {
        v2 = a1->f0x20_16;
        if (v2 == 0xffff) {
            v1 = 0;
        } else {
            v3 = a2->f0x110_f32;
            v4 = a2->f0xbc_f32;
            v5 = a2->f0x114_f32;
            v6 = a2->f0x118_f32;
            v7 = (void *)(*(uint64_u *)a2->f0x98_64 + (uint64_t)v2 * 40);
            v8 = *(uint64_u *)(v7 + 16);
            v9 = *(uint128_u *)v7;
            local_18 = v8;
            if (!(v4 >= as_f32((uint32_t)v9) - v3)) {
                v1 = 0;
            } else if (!(v3 + as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7)) >= v4)) {
                v1 = 0;
            } else {
                v10 = a2->f0xc0_f32;
                if (!(v10 >= as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 5, 5)) - v5)) {
                    v1 = 0;
                } else if (!(v5 + as_f32((uint32_t)v8) >= v10)) {
                    v1 = 0;
                } else {
                    v11 = a2->f0xc4_f32;
                    if (!(v11 >= as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6)) - v6)) {
                        v1 = 0;
                    } else if (!(v6 + as_f32((uint32_t)(v8 >> 32)) >= v11)) {
                        v1 = 0;
                    } else {
                        v1 = (uint32_t)sub_140b99930(v7, a2) /* likely */;
                    }
                }
            }
        }
        v12 = a1->f0x22_16;
        if (v12 != 0xffff) {
            v13 = a2->f0x110_f32;
            v14 = a2->f0xbc_f32;
            v15 = a2->f0x114_f32;
            v16 = (void *)(*(uint64_u *)a2->f0x98_64 + (uint64_t)v12 * 40);
            v17 = *(uint64_u *)(v16 + 16);
            v18 = *(uint128_u *)v16;
            v19 = a2->f0x118_f32;
            local_18 = v17;
            if (v14 >= as_f32((uint32_t)v18) - v13) {
                if (v13 + as_f32((uint32_t)v_shuffle32x4(v18, v18, 3, 3, 7, 7)) >= v14) {
                    v20 = a2->f0xc0_f32;
                    if (v20 >= as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5)) - v15) {
                        if (v15 + as_f32((uint32_t)v17) >= v20) {
                            v21 = a2->f0xc4_f32;
                            if (v21 >= as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6)) - v19) {
                                if (v19 + as_f32((uint32_t)(v17 >> 32)) >= v21) {
                                    v1 = v1 | (uint32_t)sub_140b99930(v16, a2) /* likely */;
                                }
                            }
                        }
                    }
                }
            }
        }
        v22 = a1->f0x24_16;
        if (v22 != 0xffff) {
            v23 = a2->f0x110_f32;
            v24 = a2->f0xbc_f32;
            v25 = a2->f0x114_f32;
            v26 = a2->f0x118_f32;
            v27 = (void *)(*(uint64_u *)a2->f0x98_64 + (uint64_t)v22 * 40);
            v28 = *(uint64_u *)(v27 + 16);
            v29 = *(uint128_u *)v27;
            local_18 = v28;
            if (v24 >= as_f32((uint32_t)v29) - v23) {
                if (v23 + as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7)) >= v24) {
                    v30 = a2->f0xc0_f32;
                    if (v30 >= as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 5, 5)) - v25) {
                        if (v25 + as_f32((uint32_t)v28) >= v30) {
                            v31 = a2->f0xc4_f32;
                            if (v31 >= as_f32((uint32_t)v_shuffle32x4(v29, v29, 2, 2, 6, 6)) - v26) {
                                if (v26 + as_f32((uint32_t)(v28 >> 32)) >= v31) {
                                    v1 = v1 | (uint32_t)sub_140b99930(v27, a2) /* likely */;
                                }
                            }
                        }
                    }
                }
            }
        }
        v32 = a1->f0x26_16;
        if (v32 == 0xffff) {
            return v1;
        }
        v33 = a2->f0x110_f32;
        v34 = a2->f0xbc_f32;
        v35 = a2->f0x114_f32;
        v36 = a2->f0x118_f32;
        v37 = (void *)(*(uint64_u *)a2->f0x98_64 + (uint64_t)v32 * 40);
        v38 = *(uint64_u *)(v37 + 16);
        v39 = *(uint128_u *)v37;
        local_18 = v38;
        if (!(v34 >= as_f32((uint32_t)v39) - v33)) {
            return v1;
        }
        if (!(v33 + as_f32((uint32_t)v_shuffle32x4(v39, v39, 3, 3, 7, 7)) >= v34)) {
            return v1;
        }
        v40 = a2->f0xc0_f32;
        if (!(v40 >= as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 5, 5)) - v35)) {
            return v1;
        }
        if (v35 + as_f32((uint32_t)v38) >= v40) {
            v41 = a2->f0xc4_f32;
            if (v41 >= as_f32((uint32_t)v_shuffle32x4(v39, v39, 2, 2, 6, 6)) - v36) {
                if (v36 + as_f32((uint32_t)(v38 >> 32)) >= v41) {
                    v42 = v1 | (uint32_t)sub_140b99930(v37, a2) /* likely */;
                    return v42;
                }
            }
        }
    }
    return v1;
}
