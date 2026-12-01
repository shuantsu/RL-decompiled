/* sub_1407d1620 @ 0x1407d1620
 * 2658 bytes, 98 blocks, 601 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdd20
 * calls:
 *   0x1407d163a __chkstk
 *   0x1407d16ca atexit
 *   0x1407d1703 sub_140324c10
 *   0x1407d172b sub_14080a340
 *   0x1407d182d sub_14038bc00
 *   0x1407d18cb sub_14080a340
 *   0x1407d196c sub_14038bc00
 *   0x1407d19b1 atexit
 *   0x1407d19e2 sub_140324c10
 *   0x1407d19f4 sub_1407d48c0
 *   0x1407d1a11 sub_1407d48c0
 *   0x1407d1a97 sub_14038bc00
 *   0x1407d1b09 sub_1407a20f0
 *   0x1407d1b36 atexit
 *   0x1407d1b6d sub_140324c10
 *   0x1407d1be9 sub_1407d4020
 *   0x1407d1c12 sub_1402d7bd0
 *   0x1407d1c36 sub_140324c10
 *   0x1407d1ce3 sub_1407c5280
 *   0x1407d1d3a sub_1402d7bd0
 *   0x1407d1d62 sub_140324c10
 *   0x1407d1d93 sub_1403a7600
 *   0x1407d1e52 sub_14038bc00
 *   0x1407d1f48 sub_140791400
 *   0x1407d1f51 sub_1407a8720
 *   0x1407d1faf sub_1407b7eb0
 *   0x1407d1fbe sub_1407a8720
 *   0x1407d1fe3 sub_140324820
 *   0x1407d2034 sub_1407d1620
 *   0x1407d2051 __security_check_cookie
 * structure: 58 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fe3a0 g_1424fe3a0 read|write|arg 8
 *   0x1424fe3a8 g_1424fe3a8 read|write 4,8
 *   0x1424fe3ac g_1424fe3ac read|write 4
 *   0x1424fe3b0 g_1424fe3b0 read|write 4
 *   0x1424fe3b8 g_1424fe3b8 read|write|stored 8
 *   0x1424fe3c0 g_1424fe3c0 read|write 4,8
 *   0x1424fe3c4 g_1424fe3c4 read|write 4
 *   0x1424fe3c8 g_1424fe3c8 read|write 8
 *   0x1424fe3d0 g_1424fe3d0 read|write 4,8
 *   0x1424fe3d4 g_1424fe3d4 read|write 4
 * interface:
 *   signature: i64@rax sub_1407d1620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1403a7600_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d1620_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_2) == 12, "");

struct s_1407d1620_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_1) == 12, "");

struct s_1407d1620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64; /* struct s_1407d1620_36 * */
    uint8_t _pad_0x2c8[24];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[8];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[28];
    uint64_t f0x310_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_0) == 792, "");

struct s_1407d1620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    union { uint32_t f0x584_32; float f0x584_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_32) == 1416, "");

struct s_1407d1620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_33) == 28, "");

struct s_1407d1620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    union { uint32_t f0x584_32; float f0x584_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_34) == 1416, "");

struct s_1407d1620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_35) == 28, "");

struct s_1407d1620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_36) == 936, "");

struct s_1407d1620_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d1620_0 * */
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_37) == 936, "");

struct s_1407d1620_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_38) == 28, "");

struct s_1407d1620_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_39) == 24, "");

struct s_1407d1620_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[78];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[52];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_40) == 166, "");

struct s_1407d1620_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_41) == 32, "");

struct s_1407d1620_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_42) == 28, "");

struct s_1407d1620_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1620_43) == 136, "");

struct s_1407b7eb0_1; /* likely: accessed elsewhere (types.h) */

// 0x1407d1620 sub_1407d1620 (2658 bytes)
// likely: the result (heuristic)
uint64_t sub_1407d1620(struct s_1407d1620_0 *a1, struct s_1407d1620_1 *a2, struct s_1407d1620_2 *a3, struct s_1403a7600_0 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1, v4, v23, v24, v72, v82, v83, v86, v87, v94, v100, v101, v103, v105;
    uint32_t v2, v5, v20, v21, v25, v70, v78, v80;
    int32_t v3, v71, v81, v84, v89, v90, v91, v95, v96, v97, v98, v99, v102, v104, v106;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v26, v27, v28, v29, v30, v31, v32, v38, v39,
        v40, v41, v42, v43, v44, v45, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_1407d1620_42 *v17;
    uint128_t v18, v33, v34, v35, v36, v46, v47, v48, v49, v61, v62, v63, v64, v65, v66, v67, v68, v77;
    void *v19, *v75, *v92;
    struct s_1407d1620_43 *v22;
    struct s_1407d1620_34 *v37;
    struct s_1407d1620_35 *v50;
    struct s_1407d1620_32 *v51;
    struct s_1407d1620_33 *v69;
    struct s_1407d1620_0 *v73;
    struct s_1407d1620_37 *v74;
    struct s_1407d1620_38 *v76;
    struct s_1407d1620_39 *v79;
    uint16_t v85;
    struct s_1407d1620_40 *v88;
    struct s_1407d1620_41 *v93;
    uint8_t local_1b28[80];
    uint128_t local_1ad8;
    uint8_t local_1ac0[4];
    uint8_t local_1ab8[16];
    uint8_t local_1aa8[8];
    uint8_t local_1aa0[4];
    uint8_t local_1a98[16];
    uint8_t local_1a88[8];
    uint32_t local_1a80;
    uint64_t local_1a78;
    uint64_t local_1a70;
    uint64_t local_1a68;
    uint64_t local_1a58;
    uint64_t local_1a50;
    uint64_t local_1a48;
    uint64_t local_1a40;
    uint128_t local_1a38;
    uint8_t local_1a28[8];
    uint32_t local_1a20;
    uint64_t local_1a18;
    uint64_t local_1a08;
    uint64_t local_1a00;
    uint32_t local_19f8;
    uint32_t local_19e8;
    uint32_t local_19e4;
    uint32_t local_19e0;
    uint32_t local_19dc;
    uint32_t local_19d8;
    uint32_t local_19d4;
    uint32_t local_19d0;
    uint32_t local_19cc;
    uint64_t local_19c8;
    uint128_t local_19b8;
    uint128_t local_19a8;
    uint128_t local_1998;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;

    __chkstk();
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1b28;
    local_1a78 = (uint64_t)a3;
    local_1a68 = (uint64_t)a2;
    if (a1->f0x2e0_64 == 0 && a1->f0x2f0_32 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_1424fe3b0;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fe3b0 = v2 | 1;
        *(uint64_u *)&g_1424fe3a0 = 0;
        *(uint64_u *)&g_1424fe3a8 = 0;
        atexit(sub_141a110b0);
    }
    if (a8 == 0) {
        v3 = *(uint32_u *)&g_1424fe3ac;
        *(uint32_u *)&g_1424fe3a8 = 0;
        if (v3 <= -1 && v3 != 0) {
            *(uint32_u *)&g_1424fe3ac = 0;
            v4 = *(uint64_u *)&g_1424fe3a0;
            if (v4 != 0) {
                *(uint64_u *)&g_1424fe3a0 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
    }
    v5 = a5;
    if (a1->f0x2f0_32 == 0) {
        v6 = a2->f0x8_f32;
        v7 = a3->f0x8_f32;
        v8 = a2->f0x4_f32;
        v9 = a2->f0x0_f32;
        v10 = a3->f0x0_f32;
        v11 = v9 - v10;
        *(float_u *)local_1ab8 = v11;
        v12 = v8 - a3->f0x4_f32;
        *(float_u *)&local_1ab8[4] = v12;
        v13 = v6 - v7;
        *(float_u *)&local_1ab8[8] = v13;
        v14 = v10 + v9;
        *(float_u *)&local_1ab8[12] = v14;
        v15 = v8 + a3->f0x4_f32;
        *(float_u *)local_1aa8 = v15;
        v16 = v7 + v6;
        *(float_u *)&local_1aa8[4] = v16;
        *(uint8_t *)local_1aa0 = 1;
        if (v5 != 0 && a1->f0x2bc_32 != 0) {
            v17 = (struct s_1407d1620_42 *)sub_14038bc00(local_1ab8, &local_1ad8, (void *)a1 + 864);
            v18 = *(uint128_u *)v17;
            *(uint128_u *)local_1ab8 = v18;
            *(uint64_u *)local_1aa8 = v17->f0x10_64;
            *(uint32_u *)local_1aa0 = v17->f0x18_32;
            v14 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 3, 3, 7, 7));
            v11 = as_f32((uint32_t)v18);
            v15 = *(float_u *)local_1aa8;
            v12 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5));
            v16 = *(float_u *)&local_1aa8[4];
            v13 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6));
        }
        v19 = (void *)a1->f0x2e0_64;
        local_19e8 = as_u32((v14 + v11) * 0.5f);
        local_19e4 = as_u32((v15 + v12) * 0.5f);
        local_19e0 = as_u32((v16 + v13) * 0.5f);
        local_19dc = 0;
        local_19d8 = as_u32((v14 - v11) * 0.5f);
        local_19d4 = as_u32((v15 - v12) * 0.5f);
        local_19d0 = as_u32((v16 - v13) * 0.5f);
        local_19cc = 0;
        local_19c8 = (uint64_t)v19;
        local_19b8 = *(uint128_u *)(v19 + 224);
        local_19a8 = *(uint128_u *)(v19 + 240);
        local_1998 = *(uint128_u *)(v19 + 256);
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = (uint64_t)v19;
        local_a0 = 0;
        sub_140791400(&local_19e8);
        v1 = sub_1407a8720(&local_19e8);
        v20 = a7;
        v21 = a6;
        while (local_19c8 != 0) {
            v22 = (struct s_1407d1620_43 *)local_a8;
            v23 = v22->f0x80_64;
            sub_1407b7eb0(&g_1424fe3a0, *(uint64_u *)((((-1 - (int64_t)-(int32_t)(v23 != 0)) & (uint64_t)v22) | v23) + ((int64_t)(int32_t)local_a0 << 3)), a4, v21, v20);
            local_a0 = local_a0 + 1;
            v1 = sub_1407a8720(&local_19e8);
        }
        local_b8 = 0;
        v24 = local_c8;
        if (v24 == 0) {
            v25 = v5;
        } else {
            v1 = sub_140324820(v24) /* likely */;
            v25 = v5;
        }
    } else {
        if (v5 == 0) {
            v26 = a2->f0x0_f32;
            v27 = a3->f0x0_f32;
            v28 = a2->f0x4_f32;
            v29 = a2->f0x8_f32;
            v30 = a3->f0x8_f32;
            v31 = v28 - a3->f0x4_f32;
            v32 = v28 + a3->f0x4_f32;
            *(uint8_t *)local_1ac0 = 1;
            v33 = insert128((uint128_t)(((uint64_t)as_u32(v26 - v27) << 32) | 0), as_u32(v31), 0, 32);
            v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v29 - v30), 0, 32);
            v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), as_u32(v27 + v26), 0, 32);
            v36 = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
            local_1ad8 = v36;
            *(uint128_u *)local_1a98 = v36;
            *(float_u *)local_1a88 = v32;
            *(float_u *)&local_1a88[4] = v30 + v29;
            local_1a80 = *(uint32_u *)local_1ac0;
            v37 = (struct s_1407d1620_34 *)sub_14080a340();
            v38 = f32_max_x86(a3->f0x8_f32, v37->f0x584_f32);
            v39 = a2->f0x0_f32;
            v40 = a2->f0x4_f32;
            v41 = a2->f0x8_f32;
            v42 = v39 - a3->f0x0_f32;
            v43 = v40 - a3->f0x4_f32;
            v44 = v39 + a3->f0x0_f32;
            v45 = v40 + a3->f0x4_f32;
            *(uint8_t *)local_1ac0 = 1;
            v46 = insert128((uint128_t)(((uint64_t)as_u32(v42) << 32) | 0), as_u32(v43), 0, 32);
            v47 = insert128(v_shuffle32x4(v46, v46, 2, 1, 4, 7), as_u32(v41 - v38), 0, 32);
            v48 = insert128(v_shuffle32x4(v47, v47, 3, 1, 6, 4), as_u32(v44), 0, 32);
            v49 = v_shuffle32x4(v48, v48, 1, 2, 7, 4);
            local_1ad8 = v49;
            *(uint128_u *)local_1ab8 = v49;
            *(float_u *)local_1aa8 = v45;
            *(float_u *)&local_1aa8[4] = v41 + v38;
            *(uint32_u *)local_1aa0 = *(uint32_u *)local_1ac0;
            if (a1->f0x2bc_32 != 0) {
                v50 = (struct s_1407d1620_35 *)sub_14038bc00(local_1ab8, &local_1ad8, (void *)a1 + 864);
                *(uint128_u *)local_1ab8 = *(uint128_u *)v50;
                *(uint64_u *)local_1aa8 = v50->f0x10_64;
                *(uint32_u *)local_1aa0 = v50->f0x18_32;
            }
        } else {
            v51 = (struct s_1407d1620_32 *)sub_14080a340();
            v52 = a3->f0x8_f32;
            v53 = f32_max_x86(v52, v51->f0x584_f32);
            v54 = a2->f0x0_f32;
            v55 = v54 + a3->f0x0_f32;
            v56 = a2->f0x4_f32;
            v57 = v56 + a3->f0x4_f32;
            v58 = a2->f0x8_f32;
            v59 = v54 - a3->f0x0_f32;
            v60 = v56 - a3->f0x4_f32;
            *(uint8_t *)local_1ac0 = 1;
            v61 = insert128((uint128_t)(((uint64_t)as_u32(v59) << 32) | 0), as_u32(v60), 0, 32);
            v62 = v_shuffle32x4(v61, v61, 2, 1, 4, 7);
            v63 = insert128(v62, as_u32(v58 - v53), 0, 32);
            v64 = insert128(v_shuffle32x4(v63, v63, 3, 1, 6, 4), as_u32(v55), 0, 32);
            v65 = v_shuffle32x4(v64, v64, 1, 2, 7, 4);
            local_1ad8 = v65;
            *(uint128_u *)local_1ab8 = v65;
            *(float_u *)local_1aa8 = v57;
            *(float_u *)&local_1aa8[4] = v58 + v53;
            *(uint32_u *)local_1aa0 = *(uint32_u *)local_1ac0;
            *(uint8_t *)local_1ac0 = 1;
            v66 = insert128(v62, as_u32(v58 - v52), 0, 32);
            v67 = insert128(v_shuffle32x4(v66, v66, 3, 1, 6, 4), as_u32(v55), 0, 32);
            v68 = v_shuffle32x4(v67, v67, 1, 2, 7, 4);
            local_1ad8 = v68;
            *(uint128_u *)local_1a98 = v68;
            *(float_u *)local_1a88 = v57;
            *(float_u *)&local_1a88[4] = v58 + v52;
            local_1a80 = *(uint32_u *)local_1ac0;
            if (a1->f0x2bc_32 != 0) {
                v69 = (struct s_1407d1620_33 *)sub_14038bc00(local_1a98, &local_1ad8, (void *)a1 + 864);
                *(uint128_u *)local_1a98 = *(uint128_u *)v69;
                *(uint64_u *)local_1a88 = v69->f0x10_64;
                local_1a80 = v69->f0x18_32;
            }
        }
        v70 = *(uint32_u *)&g_1424fe3b0;
        if (((uint8_t)v70 & 2) == 0) {
            *(uint32_u *)&g_1424fe3b0 = v70 | 2;
            *(uint64_u *)&g_1424fe3b8 = 0;
            *(uint64_u *)&g_1424fe3c0 = 0;
            atexit(sub_141a11240);
        }
        v71 = *(uint32_u *)&g_1424fe3c4;
        *(uint32_u *)&g_1424fe3c0 = 0;
        if (v71 <= -1 && v71 != 0) {
            *(uint32_u *)&g_1424fe3c4 = 0;
            v72 = *(uint64_u *)&g_1424fe3b8;
            if (v72 != 0) {
                *(uint64_u *)&g_1424fe3b8 = sub_140324c10(v72, 0, 8) /* likely */;
            }
        }
        if (sub_1407d48c0(a1) == 0) {
            v73 = a1;
        } else if (*(uint64_u *)(a1->f0x2c0_64 + 928) != (uint64_t)a1) {
            v73 = a1;
        } else {
            v74 = (struct s_1407d1620_37 *)sub_1407d48c0(a1);
            if (v74->f0x3a0_64 != (uint64_t)a1) {
                v73 = NULL;
            } else {
                v73 = (struct s_1407d1620_0 *)v74->f0x398_64;
            }
        }
        local_1a08 = (uint64_t)a1;
        local_1a00 = (uint64_t)v73;
        local_19f8 = a9;
        local_1a58 = (uint64_t)&local_1a08;
        v75 = (void *)a1 + 768;
        local_1a50 = (uint64_t)v75;
        local_1a48 = (uint64_t)v75;
        local_1a40 = (uint64_t)&a1->f0x310_64;
        local_1a18 = (uint64_t)&g_1424fe3b8;
        if (a1->f0x2bc_32 != 0) {
            v76 = (struct s_1407d1620_38 *)sub_14038bc00(local_1ab8, &local_1ad8, (void *)a1 + 864);
            v77 = *(uint128_u *)v76;
            local_1a38 = v77;
            *(uint64_u *)local_1a28 = v76->f0x10_64;
            v78 = v76->f0x18_32;
            v75 = (void *)local_1a48;
        } else {
            v77 = *(uint128_u *)local_1ab8;
            local_1a38 = v77;
            *(uint64_u *)local_1a28 = *(uint64_u *)local_1aa8;
            v78 = *(uint32_u *)local_1aa0;
        }
        local_1a20 = v78;
        v79 = *(ptr_u *)v75;
        if (as_f32((uint32_t)v_shuffle32x4(v77, v77, 3, 3, 7, 7)) >= v79->f0x0_f32) {
            if (v79->f0xc_f32 >= as_f32((uint32_t)v77)) {
                if (*(float_u *)local_1a28 >= v79->f0x4_f32) {
                    if (v79->f0x10_f32 >= as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 5, 5))) {
                        if (*(float_u *)&local_1a28[4] >= v79->f0x8_f32) {
                            if (v79->f0x14_f32 >= as_f32((uint32_t)v_shuffle32x4(v77, v77, 2, 2, 6, 6))) {
                                sub_1407a20f0(v79, &local_1a58);
                            }
                        }
                    }
                }
            }
        }
        v80 = *(uint32_u *)&g_1424fe3b0;
        if (((uint8_t)v80 & 4) != 0) {
            v1 = v80;
        } else {
            *(uint32_u *)&g_1424fe3b0 = v80 | 4;
            *(uint64_u *)&g_1424fe3c8 = 0;
            *(uint64_u *)&g_1424fe3d0 = 0;
            v1 = atexit(sub_141a10140);
        }
        v81 = *(uint32_u *)&g_1424fe3d0;
        *(uint32_u *)&g_1424fe3d0 = 0;
        if (*(uint32_u *)&g_1424fe3d4 != (uint32_t)v81) {
            *(uint32_u *)&g_1424fe3d4 = v81;
            v82 = *(uint64_u *)&g_1424fe3c8;
            if (v82 != 0 || v81 >= 1) {
                v1 = sub_140324c10(v82, (uint32_t)(v81 << 1), 8) /* likely */;
                *(uint64_u *)&g_1424fe3c8 = v1;
            }
        }
        if (*(int32_u *)&g_1424fe3c0 < 1) {
            v25 = v5;
            a3 = (struct s_1407d1620_2 *)local_1a78;
        } else {
            v83 = 0;
            v84 = 0;
            do {
                v85 = *(uint16_u *)(a1->f0x310_64 + ((int64_t)*(int32_u *)(v83 + *(uint64_u *)&g_1424fe3b8) << 3) + 6);
                v1 = *(int32_u *)&g_1424fe3d0;
                v86 = *(uint64_u *)&g_1424fe3c8;
                v87 = v86 + (v1 << 1);
                while (v86 < v87) {
                    if (*(uint16_u *)v86 == v85) {
                        if ((uint32_t)((v86 - *(uint64_u *)&g_1424fe3c8) >> 1) != -1) goto continue_b78;
                        break;
                    }
                    v86 = v86 + 2;
                }
                v88 = (struct s_1407d1620_40 *)sub_1407d4020(a1, v85);
                v89 = *(uint32_u *)&g_1424fe3d0;
                v90 = v89 + 1;
                *(uint32_u *)&g_1424fe3d0 = v90;
                v91 = *(uint32_u *)&g_1424fe3d4;
                if (v90 <= v91) {
                    v92 = *(ptr_u *)&g_1424fe3c8;
                    v1 = (uint64_t)v88;
                } else {
                    v1 = sub_1402d7bd0((uint32_t)v90, (uint32_t)v91, 2);
                    *(uint32_u *)&g_1424fe3d4 = v1;
                    v92 = *(ptr_u *)&g_1424fe3c8;
                    if (v92 != NULL || (int32_t)v1 >= 1) {
                        v92 = (void *)sub_140324c10(v92, (uint32_t)(v1 << 1), 8) /* likely */;
                        *(ptr_u *)&g_1424fe3c8 = v92;
                        v1 = (uint64_t)v92;
                    }
                }
                *(uint16_u *)(v92 + ((int64_t)v89 << 1)) = v85;
                if (v88 == NULL) goto continue_b78;
                if (v88->f0x58_f32 > *(float_u *)&local_1a98[12]) goto continue_b78;
                if (*(float_u *)local_1a98 > v88->f0x64_f32) goto continue_b78;
                if (v88->f0x5c_f32 > *(float_u *)local_1a88) goto continue_b78;
                if (*(float_u *)&local_1a98[4] > v88->f0x68_f32) goto continue_b78;
                if (v88->f0x60_f32 > *(float_u *)&local_1a88[4]) goto continue_b78;
                if (*(float_u *)&local_1a98[8] > v88->f0x6c_f32) goto continue_b78;
                local_1a70 = (uint64_t)v88;
                if (a6 == 0) {
                    if (v88->f0xa4_16 == 0) {
                        v1 = sub_1403a7600(a4, &local_1a70);
                        goto continue_b78;
                    }
                    v93 = (struct s_1407d1620_41 *)sub_1407c5280(v88->f0x0_64 + 432, v88->f0x8_16);
                    if (v93 != NULL) {
                        v94 = v93->f0x18_64;
                    } else {
                        v94 = 0;
                    }
                    if (*(int32_u *)&g_1424fe3a8 >= 1) {
                        v1 = *(uint64_u *)&g_1424fe3a0;
                        v95 = 0;
                        do {
                            if (*(uint64_u *)v1 == v94) goto L_b75;
                            v96 = v95 + 1;
                            v1 = v1 + 8;
                            v95 = v96;
                        } while (v95 < *(int32_u *)&g_1424fe3a8);
                    }
                    v97 = *(uint32_u *)&g_1424fe3a8;
                    v98 = v97 + 1;
                    *(uint32_u *)&g_1424fe3a8 = v98;
                    v99 = *(uint32_u *)&g_1424fe3ac;
                    if (v98 <= v99) {
                        v1 = *(uint64_u *)&g_1424fe3a0;
                        *(uint64_u *)(v1 + ((int64_t)v97 << 3)) = v94;
                    } else {
                        v100 = sub_1402d7bd0((uint32_t)v98, (uint32_t)v99, 8);
                        *(uint32_u *)&g_1424fe3ac = v100;
                        v101 = *(uint64_u *)&g_1424fe3a0;
                        if (v101 != 0 || (int32_t)v100 >= 1) {
                            *(uint64_u *)&g_1424fe3a0 = sub_140324c10(v101, (uint32_t)(v100 << 3), 8) /* likely */;
                            v1 = *(uint64_u *)&g_1424fe3a0;
                            *(uint64_u *)(v1 + ((int64_t)v97 << 3)) = v94;
                        } else {
                            v1 = *(uint64_u *)&g_1424fe3a0;
                            *(uint64_u *)(v1 + ((int64_t)v97 << 3)) = v94;
                        }
                    }
                }
            L_b75:
                if (v88->f0xa4_16 == 0) {
                    v1 = sub_1403a7600(a4, &local_1a70);
                } else if (a7 != 0) {
                    v1 = sub_1403a7600(a4, &local_1a70);
                }
            continue_b78:
                v102 = v84 + 1;
                v83 = v83 + 4;
                v84 = v102;
            } while (v84 < *(int32_u *)&g_1424fe3c0);
            v25 = a5;
            a3 = (struct s_1407d1620_2 *)local_1a78;
            a2 = (struct s_1407d1620_1 *)local_1a68;
        }
    }
    if (a8 != 0) {
        return v1;
    }
    if (*(int32_u *)&g_1424fe3a8 < 1) {
        return v1;
    }
    v103 = 0;
    v104 = 0;
    do {
        v1 = *(uint64_u *)&g_1424fe3a0;
        v105 = *(uint64_u *)(v103 + v1);
        if (v105 != 0) {
            v1 = sub_1407d1620(v105, a2, a3, a4, v25, 0, 0, 1, 0) /* likely */;
        }
        v106 = v104 + 1;
        v103 = v103 + 8;
        v104 = v106;
    } while (v104 < *(int32_u *)&g_1424fe3a8);
    return v1;
}
