/* sub_140b56e30 @ 0x140b56e30
 * 1488 bytes, 44 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b56e30(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32, f0xe8_32, f0xec_32, f0x130_64, f0x148_64, f0x18c_32, f0x194_32, f0x198_32, f0x19c_32 */

struct s_140b56e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[676];
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56e30_32) == 684, "");

// 0x140b56e30 sub_140b56e30 (1488 bytes)
// likely: that there is no result (heuristic)
void sub_140b56e30(struct class_141d55638 *a1)
{
    int32_t v1, v5, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v33, v34, v37, v39, v42, v45, v47, v51, v70, v71, v72, v73, v74, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85;
    void *v2, *v6, *v29, *v35, *v64;
    uint64_t v3, v4, v7, v9, v15, v46, v57, v59;
    uint32_t v8, v10, v43, v44, v48, v49, v50, v53, v54, v55, v56, v58, v60, v61, v62, v63, v69, v75;
    bool v32, v36;
    struct s_140b56e30_32 *v38;
    float v40, v41, v52, v65, v66, v67, v68;
    uint8_t local_84[8];
    uint8_t local_78[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a1->f0xe4_32;
    v2 = (void *)a1 + ((int64_t)v1 << 3);
    v3 = *(uint64_u *)(v2 + 336);
    v4 = a1->f0x148_64;
    *(uint64_u *)shadow_2 = v3;
    v5 = (uint32_t)v4 - (uint32_t)v3;
    *(uint64_u *)shadow_3 = v4;
    *(uint64_u *)local_78 = v4;
    *(uint64_u *)local_84 = v4;
    *(uint32_u *)&local_84[4] = *(uint32_u *)&local_84[4] - (uint32_t)(v3 >> 32);
    v6 = (void *)a1 + ((int64_t)(1 - v1) << 3);
    v7 = *(uint64_u *)(v6 + 336);
    v8 = (uint32_t)v4 - (uint32_t)v7;
    *(uint64_u *)shadow_0 = v7;
    *(uint32_u *)&local_78[4] = *(uint32_u *)&local_78[4] - (uint32_t)(v7 >> 32);
    *(uint32_u *)local_78 = v8;
    v9 = a1->f0xe8_32;
    v10 = a1->f0xec_32;
    *(uint32_u *)&shadow_2[4] = *(uint32_u *)&shadow_2[4] + v10;
    *(uint32_u *)&shadow_0[4] = *(uint32_u *)&shadow_0[4] + v10;
    *(uint32_u *)&shadow_3[4] = *(uint32_u *)&shadow_3[4] + v10;
    v11 = v9 + v3;
    *(uint32_u *)shadow_2 = v11;
    v12 = v9 + v7;
    v13 = (int32_t)v3 >= (int32_t)v7 ? (uint32_t)v3 : (uint32_t)v7;
    *(uint32_u *)shadow_0 = v12;
    v14 = v9 + v4;
    *(uint32_u *)local_84 = v5;
    v15 = *(uint64_u *)shadow_2;
    v16 = (int32_t)(uint32_t)(v3 >> 32) >= (int32_t)(uint32_t)(v7 >> 32) ? (uint32_t)(v3 >> 32) : (uint32_t)(v7 >> 32);
    *(uint32_u *)shadow_3 = v14;
    v17 = v11 <= v12 ? v11 : v12;
    v18 = (uint32_t)(*(uint64_u *)shadow_0 >> 32);
    v19 = (int32_t)(uint32_t)(v15 >> 32) <= v18 ? (uint32_t)(v15 >> 32) : (uint32_t)v18;
    v20 = v13 >= v17 ? v13 : v17;
    v21 = v16 >= v19 ? v16 : v19;
    v22 = v13 >= (int32_t)v4 ? (uint32_t)v13 : (uint32_t)v4;
    v23 = v16 >= (int32_t)(uint32_t)(v4 >> 32) ? (uint32_t)v16 : (uint32_t)(v4 >> 32);
    v24 = v20 <= v14 ? v20 : v14;
    v25 = (uint32_t)(*(uint64_u *)shadow_3 >> 32);
    v26 = v21 <= v25 ? v21 : v25;
    v27 = v23 - (uint32_t)(v4 >> 32);
    v28 = v22 - (uint32_t)v4;
    v29 = *(ptr_u *)(v2 + 208);
    v30 = (v22 >= v24 ? v22 : v24) - (uint32_t)v4;
    v31 = (v23 >= v26 ? v23 : v26) - (uint32_t)(v4 >> 32);
    v32 = v30 != v28;
    v33 = v32 ? v28 : 0;
    v34 = v32 ? v30 : 0;
    v35 = *(ptr_u *)(v6 + 208);
    v36 = v31 != v27;
    v37 = v36 ? v27 : 0;
    v38 = (struct s_140b56e30_32 *)a1->f0x130_64;
    v39 = v36 ? v31 : 0;
    v40 = 1.0f - v38->f0x2a4_f32 / 30.0f;
    if (0.0f > v40) {
        v41 = 0.0f;
    } else {
        v41 = f32_min_x86(v40, 1.0f);
    }
    *(uint32_u *)shadow_3 = 0xffffffff;
    if (v5 < 0) {
        v42 = v34 - 1;
        *(uint32_u *)shadow_0 = v33;
        v43 = v42 >= v33 ? v42 : v33;
        v44 = 0xffffffff;
    } else {
        v45 = v33 + 1;
        *(uint32_u *)shadow_0 = v34;
        v43 = v45 <= v34 ? v45 : v34;
        v44 = 1;
    }
    v46 = *(uint64_u *)local_84;
    *(uint32_u *)shadow_2 = v43;
    if ((int32_t)(uint32_t)(v46 >> 32) < 0) {
        v47 = v39 - 1;
        v48 = v37;
        v49 = v47 >= v37 ? v47 : v37;
        v50 = 0xffffffff;
    } else {
        v51 = v37 + 1;
        *(uint32_u *)shadow_3 = 1;
        v48 = v39;
        v49 = v51 <= v39 ? v51 : v39;
        v50 = 1;
    }
    v52 = v38->f0x2a8_f32;
    v53 = (uint32_t)(*(uint64_u *)local_78 >> 32);
    v54 = v53 + v49;
    a1->f0x194_32 = a1->f0x198_32;
    a1->f0x198_32 = 0;
    if (v49 != v48) {
        v55 = v8 + v43;
        v56 = *(uint32_u *)shadow_0;
        v57 = ~v53;
        *(uint32_u *)local_84 = v55;
        *(uint64_u *)local_78 = v57;
        v58 = v55;
        v59 = v54 + 1;
        v60 = v54;
        do {
            if (v43 == v56) goto continue_b14;
            v61 = v58;
            v62 = v43;
            do {
                v63 = a1->f0x18c_32;
                v64 = v35 + ((int64_t)(int32_t)(v63 * v60 + v61) << 2);
                v65 = *(float_u *)v64 * 4.0f;
                v66 = (*(float_u *)(v64 - 4) + *(float_u *)(v64 + 4) + *(float_u *)(v35 + ((int64_t)(int32_t)((uint32_t)(v59 - 2) * v63 + v61) << 2)) + *(float_u *)(v35 + ((int64_t)(int32_t)(v63 * (uint32_t)v59 + v61) << 2)) - v65) * v52 + v65;
                v67 = v66 * 0.5f - *(float_u *)(v29 + ((int64_t)(int32_t)((uint32_t)((uint32_t)(v46 >> 32) - v53 - 1 + v59) * v63 + v5 + v62) << 2));
                v68 = v67 * v41;
                v69 = v62 + v44;
                a1->f0x198_f32 = as_f32((uint32_t)((uint128_t)as_u32(v68) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + a1->f0x198_f32;
                *(float_u *)(v29 + ((int64_t)(int32_t)((uint32_t)(v57 + v59) * v63 + v62) << 2)) = v68;
                v61 = v61 + v44;
                v62 = v69;
            } while (v62 != v56);
            v50 = *(uint32_u *)shadow_3;
            v57 = *(uint64_u *)local_78;
            v43 = *(uint32_u *)shadow_2;
        continue_b14:
            v59 = (uint32_t)v59 + v50;
            v58 = *(uint32_u *)local_84;
            v60 = v60 + v50;
        } while ((uint32_t)(v57 + v59) != v48);
    }
    *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3) + 336) = v4;
    a1->f0x19c_32 = 0;
    v70 = 1;
    while (v70 <= v37) {
        if ((int32_t)a1->f0xe8_32 < 1) goto continue_b21;
        v71 = 1;
        do {
            v72 = v71 + 1;
            *(uint32_u *)(v29 + ((int64_t)(int32_t)(v70 * a1->f0x18c_32 + v71) << 2)) = 0;
            v71 = v72;
        } while (v71 <= (int32_t)a1->f0xe8_32);
    continue_b21:
        v73 = v70 + 1;
        v70 = v73;
    }
    if (v33 > 0 || v34 < (int32_t)a1->f0xe8_32) {
        for (;;) {
            v74 = v37 + 1;
            if (v74 >= v39) break;
            v75 = v74;
            if (v33 < 4) {
                v76 = 1;
            } else {
                v77 = 1;
                do {
                    *(uint32_u *)(v29 + ((int64_t)(int32_t)(v75 * a1->f0x18c_32 + v77) << 2)) = 0;
                    *(uint32_u *)(v29 + ((int64_t)(int32_t)(v75 * a1->f0x18c_32 + v77) << 2) + 4) = 0;
                    *(uint32_u *)(v29 + ((int64_t)(int32_t)(v75 * a1->f0x18c_32 + v77) << 2) + 8) = 0;
                    v78 = v77 + 4;
                    *(uint32_u *)(v29 + ((int64_t)(int32_t)(v75 * a1->f0x18c_32 + v77) << 2) + 12) = 0;
                    v77 = v78;
                } while (v77 <= v33 - 3);
                v76 = v78;
            }
            while (v76 <= v33) {
                v79 = v76 + 1;
                *(uint32_u *)(v29 + ((int64_t)(int32_t)(v75 * a1->f0x18c_32 + v76) << 2)) = 0;
                v76 = v79;
            }
            if (v34 >= (int32_t)a1->f0xe8_32) goto continue_b33;
            v80 = v34;
            do {
                v81 = v80 + 1;
                *(uint32_u *)(v29 + ((int64_t)(int32_t)(v75 * a1->f0x18c_32 + v80) << 2)) = 0;
                v80 = v81;
            } while (v80 < (int32_t)a1->f0xe8_32);
        continue_b33:
            v37 = v75;
        }
    }
    if (v39 >= (int32_t)a1->f0xec_32) {
        return;
    }
    v82 = v39;
    do {
        if ((int32_t)a1->f0xe8_32 < 1) goto continue_b39;
        v83 = 1;
        do {
            v84 = v83 + 1;
            *(uint32_u *)(v29 + ((int64_t)(int32_t)(v82 * a1->f0x18c_32 + v83) << 2)) = 0;
            v83 = v84;
        } while (v83 <= (int32_t)a1->f0xe8_32);
    continue_b39:
        v85 = v82 + 1;
        v82 = v85;
    } while (v82 < (int32_t)a1->f0xec_32);
    return;
}
