/* sub_1417945b0 @ 0x1417945b0
 * 746 bytes, 33 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417946a3 sub_14178c850
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417945b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417937f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417945b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417945b0_0) == 28, "");

struct s_1417945b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417945b0_32) == 12, "");

// 0x1417945b0 sub_1417945b0 (746 bytes)
// likely: that there is no result (heuristic)
void sub_1417945b0(struct s_1417945b0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v3, *v17, *v18, *v20, *v22, *v23, *v25, *v26, *v36, *v37;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v11, v16, v24, v27, v28, v29, v45;
    uint64_t v8, v12, v13, v14, v15, v21;
    uint128_t v19;
    float v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43;
    struct s_1417945b0_32 *v44;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x18_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1 + ((uint64_t)v2 << 2);
    v4 = v2;
    v5 = (v2 + 1) << 5;
    do {
        v3 = v3 - 4;
        v6 = v4 - 1;
        v7 = v5 - 32;
        shadow_0 = v6;
        shadow_3 = (uint64_t)v3;
        if (*(uint32_u *)v3 == 0) {
            v4 = v6;
            goto continue_b30;
        }
        v8 = v7;
        v9 = 32;
        v10 = rol32(1, (uint8_t)v7 & 0x1f);
        do {
            v8 = (uint32_t)v8 - 1;
            v11 = ror32(v10, 1);
            v12 = a1->f0x10_64 + (v8 >> 5 << 2);
            if ((*(uint32_u *)v12 & v11) == 0) goto continue_b28;
            *(uint32_u *)v12 = *(uint32_u *)v12 & ~v11;
            v13 = v8 * 56 + a1->f0x8_64;
            v14 = *(uint64_u *)(v13 + 24) & 0xfffffffffffffffe;
            if (v14 != 0) {
                v15 = v14 == 0 ? 0 : v14 + 56;
                *(float_u *)v13 = f32_min_x86(*(float_u *)v15, *(float_u *)v14);
                *(float_u *)(v13 + 4) = f32_min_x86(*(float_u *)(v15 + 4), *(float_u *)(v14 + 4));
                *(float_u *)(v13 + 8) = f32_min_x86(*(float_u *)(v15 + 8), *(float_u *)(v14 + 8));
                *(float_u *)(v13 + 12) = f32_max_x86(*(float_u *)(v15 + 12), *(float_u *)(v14 + 12));
                *(float_u *)(v13 + 16) = f32_max_x86(*(float_u *)(v15 + 16), *(float_u *)(v14 + 16));
                *(float_u *)(v13 + 20) = f32_max_x86(*(float_u *)(v15 + 20), *(float_u *)(v14 + 20));
            } else {
                v16 = *(uint32_u *)(v13 + 48);
                v17 = *(ptr_u *)(v13 + 40);
                if (v16 != 0) {
                    v18 = a3 + (uint64_t)*(uint32_u *)v17 * 24;
                    v19 = *(uint128_u *)v18;
                    *(uint128_u *)v13 = v19;
                    *(uint64_u *)(v13 + 16) = *(uint64_u *)(v18 + 16);
                    if (v16 < 2) goto continue_b28;
                    v20 = (void *)(v13 + 12);
                    v21 = *(uint64_u *)v20;
                    v22 = v17 + ((uint64_t)v16 << 2);
                    v23 = (void *)(v13 + 8);
                    v24 = *(uint32_u *)v23;
                    v25 = v17 + 4;
                    v26 = (void *)(v13 + 20);
                    v27 = *(uint32_u *)v26;
                    *(uint64_u *)local_98 = v19;
                    local_90 = v24;
                    *(uint64_u *)local_88 = v21;
                    local_80 = v27;
                    if (v25 == v22) {
                        v28 = v24;
                        v29 = v27;
                    } else {
                        v30 = *(float_u *)local_98;
                        v31 = *(float_u *)&local_98[4];
                        v32 = as_f32(local_90);
                        v33 = *(float_u *)local_88;
                        v34 = *(float_u *)&local_88[4];
                        v35 = as_f32(local_80);
                        do {
                            v36 = v25 + 4;
                            v37 = a3 + (uint64_t)*(uint32_u *)v25 * 24;
                            v38 = *(float_u *)v37;
                            if (!(v38 >= v30)) {
                                v30 = v38;
                            }
                            v39 = *(float_u *)(v37 + 4);
                            if (!(v39 >= v31)) {
                                v31 = v39;
                            }
                            v40 = *(float_u *)(v37 + 8);
                            if (!(v40 >= v32)) {
                                v32 = v40;
                            }
                            v41 = *(float_u *)(v37 + 12);
                            if (v41 > v33) {
                                v33 = v41;
                            }
                            v42 = *(float_u *)(v37 + 16);
                            if (v42 > v34) {
                                v34 = v42;
                            }
                            v43 = *(float_u *)(v37 + 20);
                            if (v43 > v35) {
                                v35 = v43;
                            }
                            v25 = v36;
                        } while (v25 != v22);
                        local_80 = as_u32(v35);
                        v29 = local_80;
                        local_90 = as_u32(v32);
                        v28 = local_90;
                        *(float_u *)&local_98[4] = v31;
                        *(float_u *)&local_88[4] = v34;
                        *(float_u *)local_88 = v33;
                        v21 = *(uint64_u *)local_88;
                        *(float_u *)local_98 = v30;
                        v19 = *(uint64_u *)local_98;
                    }
                    *(uint64_u *)v13 = v19;
                    *(uint64_u *)v20 = v21;
                    *(uint32_u *)v23 = v28;
                    *(uint32_u *)v26 = v29;
                } else {
                    *(uint32_u *)local_78 = 0xff7fffff;
                    *(uint32_u *)&local_78[4] = 0xff7fffff;
                    local_70 = 0xff7fffff;
                    v44 = (struct s_1417945b0_32 *)sub_14178c850(local_78, local_68);
                    *(uint64_u *)v13 = v44->f0x0_64;
                    *(uint32_u *)(v13 + 8) = v44->f0x8_32;
                    v45 = local_70;
                    *(uint64_u *)(v13 + 12) = 0xff7fffffff7fffff;
                    *(uint32_u *)(v13 + 20) = v45;
                    *(uint64_u *)local_78 = 0xff7fffffff7fffff;
                }
            }
        continue_b28:
            v9 = v9 - 1;
            v10 = v11;
        } while (v9 != 0);
        v4 = shadow_0;
        v3 = (void *)shadow_3;
    continue_b30:
        v5 = v7;
    } while (v4 != 0);
    return;
}
