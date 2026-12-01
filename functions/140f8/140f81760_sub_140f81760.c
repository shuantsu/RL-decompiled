/* sub_140f81760 @ 0x140f81760
 * 1522 bytes, 73 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f81a4f sub_140f81530
 *   0x140f81a84 sub_140f81530
 *   0x140f81aeb sub_140f81530
 *   0x140f81b1d sub_140f81530
 *   0x140f81c40 floorf (import)
 *   0x140f81c67 ceilf (import)
 *   0x140f81ca6 sub_140f81d60
 *   0x140f81d11 __security_check_cookie
 * structure: 33 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f81760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f81760_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81760_0) == 12, "");

struct s_140f81760_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81760_1) == 12, "");

struct s_140f81760_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81760_2) == 12, "");

struct s_140f81760_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81760_32) == 8, "");

struct s_140f81760_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81760_33) == 12, "");

struct s_140f81760_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81760_34) == 12, "");

struct s_140f81d60_0; /* likely: accessed elsewhere (types.h) */

// 0x140f81760 sub_140f81760 (1522 bytes)
// likely: that there is no result (heuristic)
void sub_140f81760(struct s_140f81760_0 *a1, struct s_140f81760_1 *a2, struct s_140f81760_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    struct s_140f81760_32 *v1;
    struct s_140f81760_33 *v2;
    struct s_140f81760_34 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v25, v26,
        v37, v38, v46, v52, v63, v64, v65, v66, v69, v70, v71;
    uint32_t v16, v17, v34, v39, v40, v41, v42, v43, v44, v50, v60;
    uint8_t v24;
    int32_t v27, v28, v29, v30, v31, v32, v33, v35, v36, v54, v72, v74, v76, v77;
    uint128_t v45, v51, v55, v56;
    uint64_t v47, v48, v53, v57, v58, v59, v61, v62, v67, v68;
    struct s_140f81d60_0 *v49;
    uint16_t v73, v75;
    uint8_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint8_t local_178[96];
    uint8_t local_118[96];

    v1 = (struct s_140f81760_32 *)a5;
    v2 = (struct s_140f81760_33 *)a6;
    v3 = (struct s_140f81760_34 *)a7;
    local_1f0 = (uint64_t)a1;
    v4 = a1->f0x0_f32;
    v5 = a1->f0x4_f32;
    v6 = a1->f0x8_f32;
    v7 = f32_min_x86(v4, a2->f0x0_f32);
    v8 = f32_min_x86(v5, a2->f0x4_f32);
    v9 = f32_max_x86(v5, a2->f0x4_f32);
    v10 = v2->f0x0_f32;
    v11 = f32_max_x86(f32_max_x86(v4, a2->f0x0_f32), a3->f0x0_f32);
    v12 = f32_min_x86(v6, a2->f0x8_f32);
    v13 = f32_max_x86(v6, a2->f0x8_f32);
    v14 = v2->f0x4_f32;
    v15 = v3->f0x4_f32;
    v16 = v1->f0x0_32;
    v17 = v1->f0x4_32;
    local_208 = a4;
    local_1f8 = (uint64_t)v1;
    local_1e8 = (uint64_t)a3;
    local_1e0 = (uint64_t)a2;
    v18 = v15 - v14;
    v19 = f32_min_x86(v7, a3->f0x0_f32);
    v20 = f32_min_x86(v8, a3->f0x4_f32);
    v21 = f32_min_x86(v12, a3->f0x8_f32);
    v22 = f32_max_x86(v9, a3->f0x4_f32);
    v23 = f32_max_x86(v13, a3->f0x8_f32);
    if (v10 > v11 || v19 > v3->f0x0_f32) {
        v24 = 0;
    } else {
        v24 = 1;
    }
    if (v14 > v22 || v20 > v3->f0x4_f32) {
        v24 = 0;
    }
    v25 = v2->f0x8_f32;
    if (v25 > v23 || v21 > v3->f0x8_f32 || v24 == 0) {
        return;
    }
    v26 = as_f32(a9);
    v27 = v16 - 1;
    v28 = f32_to_i32_trunc((v19 - v10) * v26);
    v29 = f32_to_i32_trunc((v21 - v25) * v26);
    v30 = f32_to_i32_trunc((v11 - v10) * v26);
    v31 = f32_to_i32_trunc((v23 - v25) * v26);
    if (v28 > -1) {
        v32 = v28 > v27 ? v27 : v28;
    } else {
        v32 = 0;
    }
    local_204 = v32;
    v33 = v17 - 1;
    if (v29 > -1) {
        v34 = v29 > v33 ? v33 : v29;
    } else {
        v34 = 0;
    }
    if (v30 > -1) {
        v35 = v30 > v27 ? v27 : v30;
    } else {
        v35 = 0;
    }
    if (v31 > -1) {
        v36 = v31 > v33 ? v33 : v31;
    } else {
        v36 = 0;
    }
    local_200 = v36;
    if ((int32_t)v34 > v36) {
        return;
    }
    v37 = as_f32(a10);
    v38 = as_f32(a8);
    v39 = a11;
    do {
        v40 = a1->f0x4_32;
        local_1d8 = a1->f0x0_32;
        local_1d0 = a1->f0x8_32;
        local_1c8 = a2->f0x4_32;
        v41 = a3->f0x0_32;
        local_1d4 = v40;
        v42 = a2->f0x0_32;
        local_1c0 = v41;
        v43 = a3->f0x8_32;
        local_1cc = v42;
        v44 = a2->f0x8_32;
        local_1b8 = v43;
        local_1c4 = v44;
        v45 = v_sitof32x4((uint128_t)v34);
        local_1bc = a3->f0x4_32;
        v46 = as_f32((uint32_t)v45) * v38 + v2->f0x8_f32;
        v47 = sub_140f81530(&local_1d8, 3, local_178, 0.0, 0x3f800000, (uint32_t)(insert128(v45, as_u32(v46), 0, 32) ^ 0x80000000));
        if ((int32_t)v47 < 3) goto continue_b67;
        v48 = sub_140f81530(local_178, (uint32_t)v47, local_118, 0.0, 0xbf800000, v46 + v38);
        if ((int32_t)v48 < 3) goto continue_b67;
        if (v32 > v35) goto continue_b67;
        v49 = (struct s_140f81d60_0 *)local_1f8;
        v50 = v32;
        do {
            v51 = v_sitof32x4((uint128_t)v50);
            v52 = as_f32((uint32_t)v51) * v38 + v2->f0x0_f32;
            v53 = sub_140f81530(local_118, (uint32_t)v48, local_178, 1.0f, 0, (uint32_t)(insert128(v51, as_u32(v52), 0, 32) ^ 0x80000000));
            if ((int32_t)v53 < 3) goto continue_b65;
            v54 = (uint32_t)sub_140f81530(local_178, (uint32_t)v53, &local_1d8, -1.0f, 0, v52 + v38);
            if (v54 < 3) goto continue_b65;
            v55 = local_1d4;
            if (v54 < 2) {
                v56 = v55;
                v57 = (uint32_t)v54;
                v58 = 1;
            } else {
                if (v54 - 1 < 4) {
                    v58 = 1;
                    v59 = 1;
                    v60 = v55;
                } else {
                    v61 = ((uint32_t)(v54 - 5) >> 2) + 1;
                    v59 = (v61 << 2) + 1;
                    v62 = (uint64_t)&local_1bc;
                    v60 = v55;
                    do {
                        v63 = *(float_u *)(v62 - 12);
                        if (!(v63 > as_f32((uint32_t)v55))) {
                            v55 = (uint128_t)as_u32(v63);
                        }
                        if (!(as_f32(v60) > v63)) {
                            v60 = as_u32(v63);
                        }
                        v64 = *(float_u *)v62;
                        if (!(v64 > as_f32((uint32_t)v55))) {
                            v55 = (uint128_t)as_u32(v64);
                        }
                        if (!(as_f32(v60) > v64)) {
                            v60 = as_u32(v64);
                        }
                        v65 = *(float_u *)(v62 + 12);
                        if (!(v65 > as_f32((uint32_t)v55))) {
                            v55 = (uint128_t)as_u32(v65);
                        }
                        if (!(as_f32(v60) > v65)) {
                            v60 = as_u32(v65);
                        }
                        v66 = *(float_u *)(v62 + 24);
                        if (!(v66 > as_f32((uint32_t)v55))) {
                            v55 = (uint128_t)as_u32(v66);
                        }
                        if (!(as_f32(v60) > v66)) {
                            v60 = as_u32(v66);
                        }
                        v62 = v62 + 48;
                        v61 = v61 - 1;
                    } while (v61 != 0);
                    v58 = (uint32_t)v59;
                }
                if ((int32_t)v58 >= v54) {
                    v56 = v55;
                    v57 = (uint32_t)v54;
                    v55 = v60;
                } else {
                    v57 = v54 - (uint32_t)v58;
                    v67 = (uint64_t)&local_1d4 + v59 * 12;
                    v68 = v57;
                    do {
                        v69 = *(float_u *)v67;
                        if (!(v69 > as_f32((uint32_t)v55))) {
                            v55 = (uint128_t)as_u32(v69);
                        }
                        if (!(as_f32(v60) > v69)) {
                            v60 = as_u32(v69);
                        }
                        v67 = v67 + 12;
                        v68 = v68 - 1;
                    } while (v68 != 0);
                    v56 = v55;
                    v55 = v60;
                }
            }
            v70 = as_f32((uint32_t)v55) - v2->f0x4_f32;
            v71 = as_f32((uint32_t)v56) - v2->f0x4_f32;
            if (0.0f > v70 || v71 > v18) goto continue_b65;
            v72 = f32_to_i32_trunc(as_f32((uint32_t)floorf(f32_max_x86(0.0f, v71) * v37, insert128(v56, as_u32(v71), 0, 32), v57, v58) /* likely */));
            if (v72 > -1) {
                v73 = v72 > 32767 ? 0x7fff : (uint16_t)v72;
            } else {
                v73 = 0;
            }
            v74 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(f32_min_x86(v18, v70) * v37) /* likely */));
            if (v74 > -1) {
                v75 = v74 > 32767 ? 0x7fff : (uint16_t)v74;
            } else {
                v75 = 0;
            }
            sub_140f81d60(v49, v50, v34, v73, v75, local_208, v39);
        continue_b65:
            v76 = v50 + 1;
            v50 = v76;
        } while ((int32_t)v50 <= v35);
        a1 = (struct s_140f81760_0 *)local_1f0;
        v32 = local_204;
    continue_b67:
        v77 = v34 + 1;
        a2 = (struct s_140f81760_1 *)local_1e0;
        a3 = (struct s_140f81760_2 *)local_1e8;
        v34 = v77;
    } while ((int32_t)v34 <= (int32_t)local_200);
    return;
}
