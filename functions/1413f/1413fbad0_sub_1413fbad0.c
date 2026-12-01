/* sub_1413fbad0 @ 0x1413fbad0
 * 1463 bytes, 70 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fbb0e sub_1413fff30
 *   0x1413fbb39 sub_1413dac20
 *   0x1413fbbfa sub_141406220
 *   0x1413fbc33 sub_1413dac20
 *   0x1413fbc78 sub_1413dac20
 *   0x1413fbcbd sub_1413dac20
 *   0x1413fbce6 sub_141405eb0
 *   0x1413fbd00 sub_141405eb0
 *   0x1413fbd2f sub_1414035c0
 *   0x1413fbe5b sub_141404540
 *   0x1413fbe75 sub_141406350
 *   0x1413fbe8e sub_141404770
 *   0x1413fbf31 sub_141404d90
 *   0x1413fbf86 sub_141404540
 *   0x1413fbf91 sub_141406350
 *   0x1413fbf9d sub_141404770
 *   0x1413fbfda sub_1413dac20
 *   0x1413fbff4 sub_1414066a0
 *   0x1413fc056 (indirect)
 *   0x1413fc068 sub_1413ff0d0
 * structure: 31 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142012e50 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413fbad0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fbad0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413fbad0_32 * */
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fbad0_2) == 120, "");

struct class_142012e50; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x94_32 */

struct s_1413fbad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fbad0_32) == 24, "");

struct s_1413fbad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fbad0_33) == 48, "");

// 0x1413fbad0 sub_1413fbad0 (1463 bytes)
// likely: the result (heuristic)
int8_t sub_1413fbad0(struct class_142012e50 *this, uint32_t a2, struct s_1413fbad0_2 *a3)
{
    uint64_t v1, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v36, v52,
        v74, v75, v76, v77;
    uint32_t v2, v4, v7, v10, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v55, v57, v58, v59, v62, v63, v65, v66, v67, v68, v70, v71, v72;
    void *v3;
    float v5, v9, v53, v56, v60;
    int32_t v6, v11, v27, v28, v61, v64;
    struct s_1413fbad0_32 *v8, *v73;
    struct s_1413fbad0_33 *v51;
    uint128_t v54;
    bool v69;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    if (a2 >= this->f0x68_32) {
        return 0;
    }
    local_108 = (uint64_t)this + 56;
    sub_1413fff30((void *)this + 80, a2, &local_108);
    v1 = a3->f0x68_64;
    v2 = this->f0x94_32;
    local_10c = v2;
    if (v1 != 0 && (a3->f0x70_64 & 0xfffffffffffffffe) != 0) {
        v3 = (void *)a3 + 96;
        sub_1413dac20(v3, v3, 0);
    }
    v4 = local_ec;
    a3->f0x68_64 = 0;
    if (v4 != 0) {
        v5 = (float)(int64_t)(uint64_t)v2;
        v6 = v2;
        do {
            v7 = local_f0;
            v8 = (struct s_1413fbad0_32 *)a3->f0x10_64;
            v9 = a3->f0x2c_f32;
            v10 = local_f4;
            local_d0 = as_u32(v9);
            v11 = (int32_t)(v7 << 10) / v6;
            local_d8 = (uint64_t)v8;
            sub_141406220(&local_d8, 1);
            v12 = v8->f0x8_64;
            v13 = v12 + 1;
            if (v13 >= v12) {
                if (v13 > v8->f0x10_64) {
                    v14 = (v13 >> 2) + v13;
                    sub_1413dac20(v8, v8, v14);
                }
            } else if (v13 < v8->f0x10_64 >> 1) {
                v15 = v13;
                sub_1413dac20(v8, v8, v15);
            }
            v16 = v8->f0x0_64;
            v8->f0x8_64 = v13;
            *(uint8_t *)(v16 + v13 - 1) = 4;
            v17 = v8->f0x8_64;
            v18 = v17 + 1;
            if (v18 >= v17) {
                if (v18 > v8->f0x10_64) {
                    v19 = (v18 >> 2) + v18;
                    sub_1413dac20(v8, v8, v19);
                }
            } else if (v18 < v8->f0x10_64 >> 1) {
                v20 = v18;
                sub_1413dac20(v8, v8, v20);
            }
            v21 = v8->f0x0_64;
            v8->f0x8_64 = v18;
            *(uint8_t *)(v21 + v18 - 1) = 0;
            v22 = v8->f0x8_64;
            v23 = v22 + 1;
            if (v23 >= v22) {
                if (v23 > v8->f0x10_64) {
                    v24 = (v23 >> 2) + v23;
                    sub_1413dac20(v8, v8, v24);
                }
            } else if (v23 < v8->f0x10_64 >> 1) {
                v25 = v23;
                sub_1413dac20(v8, v8, v25);
            }
            v26 = v8->f0x0_64;
            v8->f0x8_64 = v23;
            *(uint8_t *)(v23 + v26 - 1) = 0;
            v27 = f32_to_i32_trunc(v9 * (as_f32((uint32_t)v_sitof32x4((uint128_t)v10)) * 1024.0f / v5));
            shadow_1 = v27;
            local_110 = v27;
            sub_141405eb0(&local_d8, (uint32_t)v27);
            v28 = f32_to_i32_trunc(v9 * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)));
            shadow_0 = v28;
            shadow_3 = v28;
            sub_141405eb0(&local_d8, (uint32_t)v28);
            v29 = local_e8;
            if (v29 == 0) goto continue_b64;
            v30 = local_e4;
            v31 = v10;
            v32 = v7;
            v33 = v29;
            v34 = local_100;
            v35 = v27;
            for (;;) {
                v36 = sub_1414035c0(&local_108, v30, &local_128);
                v37 = local_128;
                v38 = v30 + (uint32_t)v36;
                local_e4 = v38;
                if (v37 == 0) {
                    v31 = v31 + local_124;
                    local_128 = 2;
                    v39 = 2;
                    v40 = v32;
                    v41 = v31;
                    local_f4 = v31;
                } else if (v37 == 1) {
                    v42 = v32 + local_124;
                    local_f0 = v42;
                    local_128 = 2;
                    v40 = v42;
                    v41 = v31;
                    v39 = 2;
                    v32 = v42;
                } else if (v37 == 2) {
                    v31 = v31 + local_124;
                    v43 = v32 + local_120;
                    local_f0 = v43;
                    v32 = v43;
                    v39 = v37;
                    v40 = v32;
                    v41 = v31;
                    local_f4 = v31;
                } else {
                    if (v37 != 3) {
                        v39 = v37;
                        v41 = local_124;
                        v40 = local_120;
                        goto L_b39;
                    }
                    v44 = v31 + local_124;
                    v45 = v32 + local_120;
                    v46 = v44 + local_11c;
                    v47 = v45 + local_118;
                    local_f0 = v47;
                    local_118 = v47;
                    local_11c = v46;
                    v31 = v46;
                    v40 = v45;
                    v41 = v44;
                    v39 = v37;
                    v32 = v47;
                    local_f4 = v31;
                }
                local_120 = v40;
                local_124 = v41;
            L_b39:
                if (v33 == 0) {
                    v48 = local_e0 != 0 ? v38 : v34;
                    local_100 = v48;
                    v34 = v48;
                } else {
                    v49 = v33 - 1;
                    local_e8 = v49;
                    if (v33 != 1) {
                        v33 = v49;
                    } else {
                        v33 = v49;
                        v50 = local_e0 != 0 ? v38 : v34;
                        local_100 = v50;
                        v34 = v50;
                    }
                }
                v51 = (struct s_1413fbad0_33 *)shadow_2;
                v52 = v51->f0x10_64;
                if (v39 != 2) {
                    v53 = v51->f0x2c_f32;
                    v54 = v_sitof32x4((uint128_t)local_11c);
                    local_a8 = v52;
                    v55 = f32_to_i32_trunc(as_f32((uint32_t)v54) * 1024.0f / v5 * v53) - v35;
                    v56 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_118)) * 1024.0f;
                    local_a0 = as_u32(v53);
                    v57 = f32_to_i32_trunc(v56 / v5 * v53) - shadow_0;
                    sub_141404d90(&local_a8, f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v41)) * 1024.0f / v5 * v53) - shadow_1, f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v40)) * 1024.0f / v5 * v53) - shadow_0, v55, v57);
                    v58 = shadow_0 + v57;
                    v59 = shadow_1 + v55;
                } else {
                    v60 = v51->f0x2c_f32;
                    local_c8 = v52;
                    local_c0 = as_u32(v60);
                    v61 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v41)) * 1024.0f / v5 * v60);
                    v62 = shadow_1;
                    v63 = v61 - v62;
                    v64 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v40)) * 1024.0f / v5 * v60);
                    v65 = shadow_0;
                    v66 = v64 - v65;
                    if ((uint32_t)v64 != v65) {
                        if ((uint32_t)v61 != v62) {
                            sub_141404770(&local_c8, v63, v66);
                            v58 = shadow_0 + v66;
                            v59 = shadow_1 + v63;
                        } else {
                            sub_141406350(&local_c8, v66);
                            v58 = shadow_0 + v66;
                            v59 = shadow_1 + v63;
                        }
                    } else {
                        sub_141404540(&local_c8, v63);
                        v58 = shadow_0 + v66;
                        v59 = shadow_1 + v63;
                    }
                }
                shadow_0 = v58;
                shadow_1 = v59;
                if (v33 == 0) break;
                v30 = v38;
                v35 = shadow_1;
            }
            a3 = (struct s_1413fbad0_2 *)shadow_2;
            v6 = local_10c;
            v67 = a3->f0x2c_32;
            local_b8 = a3->f0x10_64;
            v68 = local_110;
            local_b0 = v67;
            v69 = v59 != v68;
            if (v69 || v58 != shadow_3) {
                v70 = v68 - v59;
                v71 = shadow_3;
                v72 = v71 - v58;
                if (v71 != v58) {
                    if (v69) {
                        sub_141404770(&local_b8, v70, v72);
                    } else {
                        sub_141406350(&local_b8, v72);
                    }
                } else {
                    sub_141404540(&local_b8, v70);
                }
            }
            v73 = (struct s_1413fbad0_32 *)a3->f0x10_64;
            v74 = v73->f0x8_64 + 1;
            if (v74 >= v73->f0x8_64) {
                if (v74 > v73->f0x10_64) {
                    v75 = (v74 >> 2) + v74;
                    sub_1413dac20(v73, v73, v75);
                }
            } else if (v74 < v73->f0x10_64 >> 1) {
                v76 = v74;
                sub_1413dac20(v73, v73, v76);
            }
            v77 = v73->f0x0_64;
            v73->f0x8_64 = v74;
            *(uint8_t *)(v74 + v77 - 1) = 15;
        continue_b64:
            local_ec = local_ec - 1;
            sub_1414066a0(&local_108);
        } while (local_ec != 0);
    }
    if ((uint8_t)VCALL(a3, 1)(a3) /* likely */ == 0) {
        sub_1413ff0d0(a3);
        return 1;
    }
    return 0;
}
