/* sub_14190eae0 @ 0x14190eae0
 * 2310 bytes, 41 blocks, 477 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a014cd
 * calls:
 *   0x14190eb69 (indirect)
 *   0x14190eb94 memset (import)
 *   0x14190ec0c sub_1419227c0
 *   0x14190ec62 (indirect)
 *   0x14190ec8f (indirect)
 *   0x14190ec9d sub_14185a780
 *   0x14190ecfa sub_1417bd820
 *   0x14190ed51 sub_14186fde0
 *   0x14190ee8a sub_1417bd820
 *   0x14190f111 sub_14193cc50
 *   0x14190f15f sub_14174c340
 *   0x14190f173 sub_14194aa40
 *   0x14190f23b sub_141921630
 *   0x14190f278 sub_1417bd820
 *   0x14190f324 sub_1419215a0
 *   0x14190f388 (indirect)
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14190eae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190eae0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190eae0_1) == 12, "");

struct s_14190eae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[88];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[456];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[19];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[208];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
    uint8_t _pad_0x360[32];
    uint32_t f0x380_32;
    uint8_t _pad_0x384[196];
    uint64_t f0x448_64; /* pointer */
    uint8_t _pad_0x450[16];
    uint32_t f0x460_32;
    uint8_t _pad_0x464[252];
    uint64_t f0x560_64; /* struct s_14194aa40_0 * */
    uint64_t f0x568_64; /* struct s_14174c340_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190eae0_0) == 1392, "");

struct s_14190eae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[368];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190eae0_32) == 384, "");

struct s_14190eae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190eae0_33) == 48, "");

struct s_14190eae0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190eae0_34) == 48, "");

struct s_14190eae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190eae0_35) == 48, "");

struct s_14174c340_0; /* likely: accessed elsewhere (types.h) */

struct s_14194aa40_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_14190eae0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190eae0_36) == 48, "");

// 0x14190eae0 sub_14190eae0 (2310 bytes)
// likely: that there is no result (heuristic)
void sub_14190eae0(struct s_14190eae0_0 *a1, struct s_14190eae0_1 *a2)
{
    float v1, v2, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v35, v36,
        v37, v39, v40, v45, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62;
    void *v3, *v9, *v69;
    uint32_t v4, v28, v32, v41, v43, v44, v47, v48, v67;
    uint64_t v5, v7, v8, v30, v31, v34, v38, v66, v68;
    struct s_14190eae0_32 *v6;
    struct s_14190eae0_33 *v10;
    struct s_14190eae0_34 *v11;
    struct s_14190eae0_35 *v27;
    int64_t v29;
    uint16_t v33, v42, v46, v49, v63;
    struct s_14190eae0_36 *v57;
    struct s_14174c340_0 *v64;
    struct s_14194aa40_0 *v65;
    uint8_t local_208[16];
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_18c[16];
    uint8_t local_17c[24];
    uint8_t local_164[8];
    uint8_t local_15c[16];
    uint128_t local_14c;
    uint64_t local_13c;
    uint64_t local_134;
    uint128_t local_12c;
    uint128_t local_11c;
    uint128_t local_10c;
    uint64_t local_f8;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_f8 = 0xfffffffffffffffe;
    a1->f0x358_64 = a1->f0x350_64;
    if (a1->f0x460_32 == 0) {
        a1->f0x234_8 = 0;
        return;
    }
    if ((uint32_t)VCALL(a1, 78)(a1) /* likely */ == 0) {
        a1->f0x234_8 = 0;
        return;
    }
    *(uint128_u *)local_1b8 = 0;
    local_1a8 = 0;
    memset(&local_198, 0, 160) /* likely */;
    *(uint64_u *)local_164 = 0;
    *(uint64_u *)&local_17c[16] = 0x3f800000;
    *(uint64_u *)local_18c = 0x3f800000;
    *(uint64_u *)&local_18c[8] = 0;
    *(uint64_u *)local_17c = 0x3f800000;
    *(uint64_u *)&local_17c[8] = 0;
    local_134 = 0;
    local_13c = 0x3f800000;
    *(uint64_u *)local_15c = 0x3f800000;
    *(uint64_u *)&local_15c[8] = 0;
    local_14c = 0x3f800000;
    local_12c = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_11c = u128(0x7f7fffff7f7fffff, 0xff7fffffff7fffff);
    local_10c = u128(0xff7fffffff7fffff, 0xff7fffff7f7fffff);
    sub_1419227c0(local_1b8, a1->f0x460_32, &local_198);
    v1 = a1->f0x68_f32;
    v2 = v1 + v1;
    v3 = *(ptr_u *)local_1b8;
    if (a1->f0x460_32 != 0) {
        v4 = 0;
        do {
            v5 = v4;
            v6 = *(ptr_u *)(a1->f0x448_64 + (v5 << 3));
            v7 = v5 * 160 + (uint64_t)v3;
            *(ptr_u *)v7 = v6;
            v8 = VCALL(v6, 1)(v6, v3) /* likely */;
            v9 = (void *)(v7 + 8);
            *(uint32_u *)v9 = v8;
            *(uint64_u *)local_208 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_208[8] = 0xff7fffff7f7fffff;
            local_1f8 = 0xff7fffff;
            local_1f4 = 0xff7fffff;
            VCALL(v6, 133)(v6, local_208) /* likely */;
            sub_14185a780(v6, &local_1f0);
            if (*(uint32_u *)v9 != 0) {
                v10 = (struct s_14190eae0_33 *)sub_1417bd820(v6);
                *(uint128_u *)(v7 + 12) = *(uint128_u *)v10;
                *(uint128_u *)(v7 + 28) = *(uint128_u *)((void *)v10 + 16);
                *(uint32_u *)(v7 + 44) = v10->f0x20_32;
                *(uint32_u *)(v7 + 48) = v10->f0x24_32;
                *(uint32_u *)(v7 + 52) = v10->f0x28_32;
                *(uint32_u *)(v7 + 56) = v10->f0x2c_32;
                if (a1->f0x234_8 == 0 && (a1->f0xc_32 & 0x20000) == 0 && v6->f0x178_64 != 0) {
                    v11 = (struct s_14190eae0_34 *)sub_14186fde0(v6);
                    *(uint128_u *)(v7 + 60) = *(uint128_u *)v11;
                    *(uint128_u *)(v7 + 76) = *(uint128_u *)&v11->f0x10_32;
                    *(uint32_u *)(v7 + 92) = v11->f0x20_32;
                    *(uint32_u *)(v7 + 96) = v11->f0x24_32;
                    *(uint32_u *)(v7 + 100) = v11->f0x28_32;
                    *(uint32_u *)(v7 + 104) = v11->f0x2c_32;
                    v12 = *(float_u *)&local_208[12];
                    v13 = as_f32(local_1f8);
                    v14 = as_f32(local_1f4);
                    v15 = as_f32(as_u32(v14 * v11->f0x8_f32) & 0x7fffffff) + (as_f32(as_u32(v13 * v11->f0x4_f32) & 0x7fffffff) + as_f32(as_u32(v12 * v11->f0x0_f32) & 0x7fffffff));
                    v16 = as_f32(as_u32(v14 * v11->f0x14_f32) & 0x7fffffff) + (as_f32(as_u32(v13 * v11->f0x10_f32) & 0x7fffffff) + as_f32(as_u32(v12 * v11->f0xc_f32) & 0x7fffffff));
                    v17 = as_f32(as_u32(v14 * v11->f0x20_f32) & 0x7fffffff) + (as_f32(as_u32(v13 * v11->f0x1c_f32) & 0x7fffffff) + as_f32(as_u32(v12 * v11->f0x18_f32) & 0x7fffffff));
                    v18 = v11->f0x2c_f32;
                    v19 = v11->f0x28_f32;
                    v20 = v11->f0x24_f32;
                    v21 = f32_min_x86(v20 - v15, as_f32(local_1f0));
                    v22 = f32_min_x86(as_f32(local_1ec), v19 - v16);
                    v23 = f32_min_x86(v18 - v17, as_f32(local_1e8));
                    v24 = f32_max_x86(v20 + v15, as_f32(local_1e4));
                    v25 = f32_max_x86(*(float_u *)local_1e0, v19 + v16);
                    v26 = f32_max_x86(v18 + v17, *(float_u *)&local_1e0[4]);
                    goto continue_b12;
                }
                v27 = (struct s_14190eae0_35 *)sub_1417bd820(v6);
                *(uint128_u *)(v7 + 60) = *(uint128_u *)v27;
                *(uint128_u *)(v7 + 76) = *(uint128_u *)((void *)v27 + 16);
                *(uint32_u *)(v7 + 92) = v27->f0x20_32;
                *(uint32_u *)(v7 + 96) = v27->f0x24_32;
                *(uint32_u *)(v7 + 100) = v27->f0x28_32;
                *(uint32_u *)(v7 + 104) = v27->f0x2c_32;
            } else {
                *(uint64_u *)(v7 + 12) = 0x3f800000;
                *(uint64_u *)(v7 + 20) = 0;
                *(uint64_u *)(v7 + 28) = 0x3f800000;
                *(uint64_u *)(v7 + 36) = 0;
                *(uint64_u *)(v7 + 44) = 0x3f800000;
                *(uint64_u *)(v7 + 52) = 0;
                *(uint64_u *)(v7 + 60) = 0x3f800000;
                *(uint64_u *)(v7 + 68) = 0;
                *(uint64_u *)(v7 + 76) = 0x3f800000;
                *(uint64_u *)(v7 + 84) = 0;
                *(uint64_u *)(v7 + 92) = 0x3f800000;
                *(uint64_u *)(v7 + 100) = 0;
            }
            v21 = as_f32(local_1f0);
            v22 = as_f32(local_1ec);
            v23 = as_f32(local_1e8);
            v24 = as_f32(local_1e4);
            v25 = *(float_u *)local_1e0;
            v26 = *(float_u *)&local_1e0[4];
            v12 = *(float_u *)&local_208[12];
            v13 = as_f32(local_1f8);
            v14 = as_f32(local_1f4);
        continue_b12:
            *(float_u *)local_208 = *(float_u *)local_208 - v2;
            *(float_u *)&local_208[4] = *(float_u *)&local_208[4] - v2;
            *(float_u *)&local_208[8] = *(float_u *)&local_208[8] - v2;
            *(float_u *)&local_208[12] = v12 + v2;
            local_1f8 = as_u32(v13 + v2);
            local_1f4 = as_u32(v14 + v2);
            *(float_u *)(v7 + 108) = v21 - v2;
            *(float_u *)(v7 + 112) = v22 - v2;
            *(float_u *)(v7 + 116) = v23 - v2;
            *(float_u *)(v7 + 120) = v24 + v2;
            *(float_u *)(v7 + 124) = v25 + v2;
            *(float_u *)(v7 + 128) = v26 + v2;
            *(uint32_u *)(v7 + 132) = *(uint32_u *)local_208;
            *(uint32_u *)(v7 + 136) = *(uint32_u *)&local_208[4];
            *(uint32_u *)(v7 + 140) = *(uint32_u *)&local_208[8];
            *(uint32_u *)(v7 + 144) = *(uint32_u *)&local_208[12];
            *(uint32_u *)(v7 + 148) = local_1f8;
            *(uint32_u *)(v7 + 152) = local_1f4;
            v28 = v4 + 1;
            v3 = *(ptr_u *)local_1b8;
            v4 = v28;
        } while (v4 < a1->f0x460_32);
    }
    v29 = a1->f0x250_64 - a1->f0x248_64;
    *(uint64_u *)shadow_0 = v29 >> 4;
    if ((uint32_t)((uint64_t)v29 >> 4) != 0) {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        do {
            v33 = *(uint16_u *)(v30 + a1->f0x278_64);
            if ((v33 & 0x403) != 0) goto continue_b35;
            v34 = v31 + a1->f0x260_64;
            v35 = *(float_u *)(v34 + 8) - a2->f0x8_f32;
            v36 = *(float_u *)(v34 + 4) - a2->f0x4_f32;
            v37 = *(float_u *)v34 - a2->f0x0_f32;
            v38 = v31 + a1->f0x248_64;
            v39 = *(float_u *)(v38 + 8) - a2->f0x8_f32;
            v40 = *(float_u *)(v38 + 4) - a2->f0x4_f32;
            v41 = a1->f0x68_32;
            local_198 = as_u32(*(float_u *)v38 - a2->f0x0_f32);
            local_194 = as_u32(v40);
            local_190 = as_u32(v39);
            *(float_u *)local_18c = v37;
            *(float_u *)&local_18c[4] = v36;
            *(float_u *)&local_18c[8] = v35;
            *(uint32_u *)&local_18c[12] = v41;
            *(uint32_u *)local_17c = v41;
            *(uint32_u *)local_15c = 0xbf800000;
            *(uint64_u *)&local_15c[4] = 0;
            *(uint32_u *)&local_15c[12] = 0;
            *(uint64_u *)&local_17c[12] = 0;
            *(uint32_u *)&local_17c[8] = 0;
            if (a1->f0x460_32 == 0) {
                v42 = v33 & 0xfffb;
                *(uint16_u *)(v30 + a1->f0x278_64) = v42;
            } else {
                v43 = 0;
                do {
                    sub_14193cc50(v3 + (uint64_t)v43 * 160, &local_198);
                    v44 = v43 + 1;
                    v43 = v44;
                    v3 = *(ptr_u *)local_1b8;
                } while (v43 < a1->f0x460_32);
                v45 = *(float_u *)local_15c;
                if (!f32_lessgreater(v45, -1.0f)) {
                    v46 = v33 & 0xfffb;
                    *(uint16_u *)(v30 + a1->f0x278_64) = v46;
                } else {
                    v47 = a1->f0x8_32;
                    v48 = *(uint32_u *)&local_15c[12];
                    if (v47 != 1 || !((v48 >> 15) & 1)) {
                        if (v47 != 2 || !((v48 >> 18) & 1)) {
                            v49 = v33 | 4;
                            if (!(v45 > 1.0f)) {
                                v50 = *(float_u *)local_164;
                                v51 = *(float_u *)&local_17c[20];
                                v52 = *(float_u *)&local_164[4];
                                v53 = v50 * (*(float_u *)&local_17c[12] + a2->f0x4_f32) + (*(float_u *)&local_17c[8] + a2->f0x0_f32) * v51 + v52 * (*(float_u *)&local_17c[16] + a2->f0x8_f32);
                                local_1f0 = as_u32(v51);
                                local_1ec = as_u32(v50);
                                local_1e8 = as_u32(v52);
                                local_1e4 = as_u32(v53);
                                *(uint64_u *)local_1e0 = 0;
                                local_1d8 = 0;
                                local_1d4 = v32;
                                local_1d0 = *(uint64_u *)&local_15c[4];
                                local_1c8 = local_c8;
                                local_1c0 = local_c0;
                                sub_141921630((void *)a1 + 848, &local_1f0);
                                *(uint16_u *)(v30 + a1->f0x278_64) = v49;
                                goto continue_b35;
                            }
                            if (v47 == 2) {
                                *(uint16_u *)(v30 + a1->f0x278_64) = v49;
                                goto continue_b35;
                            }
                            v54 = *(float_u *)&local_17c[16] + a2->f0x8_f32;
                            v55 = *(float_u *)&local_17c[12] + a2->f0x4_f32;
                            v56 = *(float_u *)&local_17c[8] + a2->f0x0_f32;
                            v57 = (struct s_14190eae0_36 *)sub_1417bd820(*(uint64_u *)&local_15c[4]);
                            v58 = v54 - v57->f0x2c_f32;
                            v59 = v55 - v57->f0x28_f32;
                            v60 = v56 - v57->f0x24_f32;
                            v61 = v60 * v57->f0x4_f32 + v59 * v57->f0x10_f32 + v58 * v57->f0x1c_f32;
                            v62 = v60 * v57->f0x8_f32 + v59 * v57->f0x14_f32 + v58 * v57->f0x20_f32;
                            local_1f0 = as_u32(v59 * v57->f0xc_f32 + v60 * v57->f0x0_f32 + v58 * v57->f0x18_f32);
                            local_1ec = as_u32(v61);
                            local_1e8 = as_u32(v62);
                            local_1e4 = v32;
                            *(uint64_u *)local_1e0 = 0;
                            local_1d8 = 0;
                            local_1d0 = *(uint64_u *)&local_15c[4];
                            sub_1419215a0((void *)a1 + 872, &local_1f0);
                            a1->f0x380_32 = a1->f0x380_32 + 1;
                            v63 = v33 | 5;
                            *(uint16_u *)(v30 + a1->f0x278_64) = v63;
                            goto continue_b35;
                        }
                    }
                    v64 = (struct s_14174c340_0 *)a1->f0x568_64;
                    if (v64 != NULL) {
                        sub_14174c340(v64, v32);
                    }
                    v65 = (struct s_14194aa40_0 *)a1->f0x560_64;
                    if (v65 != NULL) {
                        sub_14194aa40(v65, v32);
                    }
                    v66 = v30 + a1->f0x278_64;
                    *(uint16_u *)v66 = *(uint16_u *)v66 | 0x400;
                }
            }
        continue_b35:
            v67 = v32 + 1;
            v30 = v30 + 2;
            v31 = v31 + 16;
            v3 = *(ptr_u *)local_1b8;
            v32 = v67;
        } while (v32 < *(uint32_u *)shadow_0);
    }
    a1->f0x234_8 = 0;
    v68 = *(uint64_u *)local_1b8;
    if (v68 != 0) {
        v69 = *(ptr_u *)&g_1425578d0;
        VCALL(v69, 5)(v69, v68) /* likely */;
    }
    return;
}
