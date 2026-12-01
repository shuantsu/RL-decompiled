/* sub_1405dd820 @ 0x1405dd820
 * 2392 bytes, 35 blocks, 593 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dd8aa sub_1402d7bd0
 *   0x1405dd8c4 sub_140324c10
 *   0x1405ddeee sub_1405ec550
 *   0x1405ddefe sub_1405ecac0
 *   0x1405ddf11 sub_1405e1720
 *   0x1405de071 sub_140377940
 *   0x1405de09c sub_1405ec550
 *   0x1405de0eb sub_1405e1660
 *   0x1405de11f sub_140324820
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa170 g_1424fa170 read 16
 *   0x1424fa180 g_1424fa180 read 16
 *   0x1424fa190 g_1424fa190 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424fa220 g_1424fa220 read 16
 * interface:
 *   signature: void sub_1405dd820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405dd820_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd820_2) == 12, "");

struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x188_64, f0x190_64, f0x198_32, f0x1a0_32 */

struct s_1405dd820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405dd820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd820_32) == 648, "");

struct s_1405dd820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd820_33) == 208, "");

struct s_1405e1720_0; /* likely: accessed elsewhere (types.h) */

struct s_1405dd820_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd820_34) == 12, "");

struct s_1405dd820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd820_35) == 412, "");

struct s_1405e1660_0; /* likely: accessed elsewhere (types.h) */

// 0x1405dd820 sub_1405dd820 (2392 bytes)
// likely: that there is no result (heuristic)
void sub_1405dd820(struct class_141c34d00 *a1, void *a2, struct s_1405dd820_2 *a3, uint32_t a4)
{
    int32_t v1, v3, v88, v91;
    void *v2, *v11;
    uint64_t v4, v6, v7, v9, v13, v27, v31, v69, v86, v90;
    uint32_t v5;
    uint128_t v8, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    bool v12;
    struct s_1405e1720_0 *v70;
    struct s_1405dd820_34 *v71;
    struct s_1405dd820_35 *v87;
    struct s_1405e1660_0 *v89;
    uint64_t local_148;
    uint16_t local_140;
    uint16_t local_13c;
    uint16_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    local_148 = (uint64_t)a2;
    local_130 = 0;
    local_124 = 0;
    v1 = a3->f0x8_32;
    local_128 = v1;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v3 = (uint32_t)sub_1402d7bd0((uint32_t)v1, 0, 32);
        local_124 = v3;
        if (v3 < 1) {
            v2 = NULL;
        } else {
            v2 = (void *)sub_140324c10(0, (uint32_t)(v3 << 5), 8) /* likely */;
            local_130 = (uint64_t)v2;
        }
        a2 = (void *)local_148;
    }
    if ((int32_t)a3->f0x8_32 >= 1) {
        *(uint32_u *)&local_118[12] = 0x3f800000;
        *(uint32_u *)&local_108[12] = 0x3f800000;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = a3->f0x0_64 + v4;
            v8 = *(uint128_u *)v7;
            v9 = v4 + (uint64_t)v2;
            *(uint128_u *)v9 = v8;
            v10 = *(uint128_u *)(v7 + 16);
            v11 = (void *)(v9 + 16);
            *(uint128_u *)v11 = v10;
            v12 = (int32_t)v5 < 1;
            if (!v12) {
                v13 = ((int64_t)*(int32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 640) + 200) + v6 + 64) << 5) + (uint64_t)v2;
                v14 = *(uint128_u *)v13;
                v15 = *(uint128_u *)(v13 + 16);
                v16 = v_fmul32x4(v14, *(uint128_u *)&g_1424fa220);
                v17 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
                v18 = v_shuffle32x4(v14, v14, 0, 0, 4, 4);
                v19 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
                v20 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
                v21 = v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, v10);
                v22 = *(uint128_u *)&g_1424fa190;
                v23 = *(uint128_u *)&g_1424fa180;
                v24 = *(uint128_u *)&g_1424fa170;
                v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 3, 2, 5, 4), v18), v22), v_fmul32x4(v21, v17)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 2, 3, 4, 5), v19), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 6), v20), v24));
                v26 = v_fmul32x4(v10, v15);
                *(uint128_u *)v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v18, v_shuffle32x4(v8, v8, 3, 2, 5, 4)), v22), v_fmul32x4(v8, v17)), v_fmul32x4(v_fmul32x4(v19, v_shuffle32x4(v8, v8, 2, 3, 4, 5)), v23)), v_fmul32x4(v_fmul32x4(v20, v_shuffle32x4(v8, v8, 1, 0, 7, 6)), v24));
                v10 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v_shuffle32x4(v16, v16, 3, 2, 5, 4)), v22), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 2, 3, 4, 5)), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v16, v16, 1, 0, 7, 6)), v24)), v15) ^ v26) & *(uint128_u *)&g_1424fa140) ^ v26;
                *(uint128_u *)v11 = v10;
            }
            v27 = ((int64_t)(int32_t)v5 << 5) + *(uint64_u *)a2;
            v28 = *(uint128_u *)v27;
            v29 = *(uint128_u *)(v27 + 16);
            v30 = *(uint128_u *)&g_1424fa190;
            if (!v12) {
                v31 = ((int64_t)*(int32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 640) + 200) + v6 + 64) << 5) + (uint64_t)v2;
                v32 = *(uint128_u *)v31;
                v33 = *(uint128_u *)(v31 + 16);
                v34 = v_fmul32x4(v32, *(uint128_u *)&g_1424fa220);
                v35 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
                v36 = v_shuffle32x4(v32, v32, 0, 0, 4, 4);
                v37 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
                v38 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
                v39 = v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, v29);
                v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 3, 2, 5, 4), v36), v30), v_fmul32x4(v39, v35)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 2, 3, 4, 5), v37), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 0, 7, 6), v38), *(uint128_u *)&g_1424fa170));
                v41 = v_fmul32x4(v29, v33);
                v29 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v_shuffle32x4(v34, v34, 3, 2, 5, 4)), v30), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v34)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170)), v33) ^ v41) & *(uint128_u *)&g_1424fa140) ^ v41;
                v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v36, v_shuffle32x4(v28, v28, 3, 2, 5, 4)), v30), v_fmul32x4(v28, v35)), v_fmul32x4(v_fmul32x4(v37, v_shuffle32x4(v28, v28, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v38, v_shuffle32x4(v28, v28, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
            }
            v42 = *(uint128_u *)&g_1424fa1f0;
            v43 = *(uint128_u *)&g_1424fa200;
            v44 = insert128(*(uint128_u *)local_118, (uint32_t)v10, 0, 32);
            v45 = insert128(v_shuffle32x4(v44, v44, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v10, v10, 1, 1, 5, 5), 0, 32);
            v46 = insert128(v_shuffle32x4(v45, v45, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v10, v10, 2, 2, 6, 6), 0, 32);
            v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            *(uint128_u *)local_118 = v47;
            v48 = *(uint128_u *)&g_1424fa140;
            v49 = ((v47 ^ v43) & v48) ^ v43;
            v50 = insert128(*(uint128_u *)local_108, (uint32_t)v29, 0, 32);
            v51 = insert128(v_shuffle32x4(v50, v50, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v29, v29, 1, 1, 5, 5), 0, 32);
            v52 = insert128(v_shuffle32x4(v51, v51, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v29, v29, 2, 2, 6, 6), 0, 32);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            *(uint128_u *)local_108 = v53;
            v54 = ((v53 ^ v43) & v48) ^ v43;
            v55 = *(uint128_u *)&g_1424fa130;
            v56 = v_fdiv32x4(v55, v_shuffle32x4(v54, v54, 3, 3, 7, 7));
            v57 = v_fmul32x4(v42, *(uint128_u *)&g_1424fa220);
            v58 = v_fmul32x4(v54 & v48, v56);
            v59 = *(uint128_u *)&g_1424fa180;
            v60 = *(uint128_u *)&g_1424fa170;
            v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v58), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v_shuffle32x4(v58, v58, 3, 2, 5, 4)), v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle32x4(v58, v58, 2, 3, 4, 5)), v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 1, 0, 7, 6)), v60));
            v62 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v42, v_shuffle32x4(v61, v61, 3, 3, 7, 7)), v_fmul32x4(v30, v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 4, 4), v_shuffle32x4(v42, v42, 3, 2, 5, 4)))), v_fmul32x4(v59, v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v42, v42, 2, 3, 4, 5)))), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v42, v42, 1, 0, 7, 6)), v60))) ^ v56) & v48) ^ v56;
            v63 = v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7) & v48, v62);
            v64 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v63), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v_shuffle32x4(v63, v63, 3, 2, 5, 4)), v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle32x4(v63, v63, 2, 3, 4, 5)), v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6)), v60));
            v65 = v_fmul32x4(v62, v49);
            v66 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v57), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 4, 4), v_shuffle32x4(v57, v57, 3, 2, 5, 4)), v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle32x4(v57, v57, 2, 3, 4, 5)), v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v57, v57, 1, 0, 7, 6)), v60)), v49) ^ v65) & v48) ^ v65;
            local_e8 = v66;
            v67 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
            v68 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
            if (0.0001f > as_f32((uint32_t)(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    if (0.0001f > as_f32((uint32_t)(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b19;
                }
            }
            v69 = sub_1405ec550(a1, v5, 1);
            if ((uint32_t)v69 != -1) {
                v70 = (struct s_1405e1720_0 *)sub_1405ecac0(a1);
                if (v70 != NULL) {
                    v71 = (struct s_1405dd820_34 *)sub_1405e1720(v70, (uint32_t)v69, a4);
                    if (v71 != NULL) {
                        v71->f0x0_32 = local_e8;
                        v71->f0x4_32 = v68;
                        v71->f0x8_32 = v67;
                    }
                }
            }
            v55 = *(uint128_u *)&g_1424fa130;
            v30 = *(uint128_u *)&g_1424fa190;
            v59 = *(uint128_u *)&g_1424fa180;
            v60 = *(uint128_u *)&g_1424fa170;
        L_b19:
            v72 = *(uint128_u *)v9;
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 2, 3, 4, 5), v73);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 1, 2, 7, 4), v74);
            v76 = v_fdiv32x4(v55, v_fsqrt32x4(v75));
            v77 = *(uint128_u *)&g_1424fa1a0;
            v78 = *(uint128_u *)&g_1424fa150;
            v79 = *(uint128_u *)&g_1424fa1b0;
            v80 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v77, v_fmul32x4(v_fmul32x4(v76, v76), v_fmul32x4(v75, v77))), v76), v76), v72) ^ v78) & v_fcmp_ole32x4(v79, v75)) ^ v78;
            v81 = v_fmul32x4(v28, v28);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 3, 4, 5), v81);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 1, 2, 7, 4), v82);
            v84 = v_fdiv32x4(v55, v_fsqrt32x4(v83));
            v85 = v_fmul32x4(((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v77, v_fmul32x4(v_fmul32x4(v84, v84), v_fmul32x4(v83, v77))), v84), v84), v28) ^ v78) & v_fcmp_ole32x4(v79, v83)) ^ v78, *(uint128_u *)&g_1424fa220);
            local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), v85), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 4, 4), v_shuffle32x4(v85, v85, 3, 2, 5, 4)), v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_shuffle32x4(v85, v85, 2, 3, 4, 5)), v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_shuffle32x4(v85, v85, 1, 0, 7, 6)), v60));
            sub_140377940(&local_140, &local_f8);
            if (local_140 == 0 && local_13c == 0) {
                if (local_138 == 0) goto continue_b31;
            }
            v86 = sub_1405ec550(a1, v5, 1);
            if ((uint32_t)v86 == -1) goto continue_b31;
            v87 = (struct s_1405dd820_35 *)a1->f0x188_64;
            v88 = a1->f0x1a0_32;
            if (v87 == NULL) {
                if (v88 >= (int32_t)a1->f0x198_32) goto continue_b31;
                v89 = (struct s_1405e1660_0 *)((int64_t)v88 * 112 + a1->f0x190_64);
            } else {
                if (v88 >= (int32_t)v87->f0x198_32) goto continue_b31;
                v89 = (struct s_1405e1660_0 *)((int64_t)v88 * 112 + v87->f0x190_64);
            }
            if (v89 == NULL) goto continue_b31;
            v90 = sub_1405e1660(v89, (uint32_t)v86, a4);
            if (v90 != 0) {
                *(uint128_u *)v90 = local_f8;
            }
        continue_b31:
            v91 = v5 + 1;
            v4 = v4 + 32;
            v5 = v91;
            v6 = v6 + 80;
            a2 = (void *)local_148;
        } while ((int32_t)v5 < (int32_t)a3->f0x8_32);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
