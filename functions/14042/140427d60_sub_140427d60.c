/* sub_140427d60 @ 0x140427d60
 * 2870 bytes, 106 blocks, 683 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bef20
 * calls:
 *   0x140427e02 sub_1402d7bd0
 *   0x140427e22 sub_140324c10
 *   0x140427e73 (indirect)
 *   0x140427ec5 sub_14076b4d0
 *   0x140427ef4 sub_140414760
 *   0x140427f15 sub_140414760
 *   0x140427f39 sub_140414760
 *   0x140427f55 sub_140414760
 *   0x1404280b6 sub_1402d7bd0
 *   0x1404280db sub_140324c10
 *   0x140428243 sub_14038f5c0
 *   0x140428254 sub_1406d2b20
 *   0x140428266 sub_1404124f0
 *   0x140428288 sub_14041f080
 *   0x140428292 sub_14038f5c0
 *   0x1404282a3 sub_1406d2b20
 *   0x1404282b5 sub_1404124f0
 *   0x1404282cc sub_14041f080
 *   0x1404282e2 sub_140427d60
 *   0x1404282fc sub_140427d60
 *   0x14042831c sub_140324820
 *   0x140428330 sub_1417096b8
 *   0x140428351 sub_140324820
 *   0x140428365 sub_1417096b8
 *   0x140428391 sub_1403933c0
 *   0x1404283d9 sub_1403933c0
 *   0x14042844d (indirect)
 *   0x14042846f sub_1402d7bd0
 *   0x140428490 sub_140324c10
 *   0x1404284dc (indirect)
 *   0x1404285c6 sub_1402d7bd0
 *   0x1404285e7 sub_140324c10
 *   0x14042863c (indirect)
 *   0x140428769 sub_14076b4d0
 *   0x1404287e5 sub_140414760
 * structure: 51 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1424f34d8 g_1424f34d8 read|write 4
 *   0x1424f34dc g_1424f34dc read 4
 * interface:
 *   signature: i32@rax sub_140427d60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140427d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[48];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_0) == 288, "");

struct s_140427d60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[216];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[16];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[4];
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[312];
            uint64_t f0x14c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_32) == 344, "");

struct s_140427d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_33) == 12, "");

struct s_1406d2b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140427d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_34) == 256, "");

struct s_140427d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_35) == 256, "");

struct s_140427d60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_36) == 68, "");

struct s_140427d60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_37) == 48, "");

struct s_140427d60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_38) == 56, "");

struct s_140427d60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_39) == 48, "");

struct s_140427d60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_40) == 56, "");

struct s_140427d60_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427d60_41) == 48, "");

// 0x140427d60 sub_140427d60 (2870 bytes)
// likely: the result (heuristic)
int32_t sub_140427d60(struct s_140427d60_0 *a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v12, v13, v15, v16, v18, v20, v21, v22, v24, v26, v27, v36, v37, v38, v39, v40, v41,
        v54, v56, v57, v60, v61, v62, v63, v64, v65, v74, v75, v76, v80, v81, v82, v84, v86, v87, v90,
        v93, v97, v99, v104, v105, v107, v109;
    void *v2, *v14, *v19, *v23, *v29, *v49, *v55, *v58, *v77, *v78, *v85, *v91;
    uint32_t v3, v4, v5, v28, v30, v32, v46, v47, v48, v69, v70, v73, v79, v88, v94, v98;
    int32_t v6, v8, v10, v11, v25, v33, v34, v35, v50, v51, v52, v53, v71, v72;
    struct s_140427d60_32 *v7;
    struct s_140427d60_33 *v9;
    float v17, v42, v66, v83, v92;
    uint8_t v31, v89, v95, v96;
    uint128_t v43, v44, v45, v67, v68;
    struct s_140427d60_41 *v59;
    struct s_1406d2b20_0 *v100;
    struct s_140427d60_34 *v101;
    struct s_1406d2b20_0 *v102;
    struct s_140427d60_35 *v103;
    struct s_140427d60_36 *v106;
    struct s_140427d60_37 *v108;
    struct s_140427d60_39 *v110;
    uint32_t local_c8;
    uint64_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a2;
    if (a3 == 2) {
        v2 = (void *)a1->f0x68_64;
        v3 = *(uint32_u *)(v2 + (v1 << 6) + 44);
        if (v3 != -1) {
            v4 = v3;
            for (;;) {
                shadow_1 = v4;
                v5 = *(uint32_u *)(v2 + ((int64_t)(int32_t)v4 << 6) + 44);
                if (v5 != -1) {
                    v4 = v5;
                } else {
                    v1 = v4;
                    break;
                }
            }
        }
    }
    v6 = a1->f0xd0_32;
    v7 = (struct s_140427d60_32 *)a5;
    v8 = v7->f0x128_32;
    if (v8 != v6) {
        v9 = (struct s_140427d60_33 *)((int64_t)v8 * 96 + a1->f0xc8_64);
    } else {
        v10 = v6 + 1;
        a1->f0xd0_32 = v10;
        v11 = a1->f0xd4_32;
        if (v10 > v11) {
            v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 96);
            a1->f0xd4_32 = v12;
            v13 = a1->f0xc8_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a1->f0xc8_64 = sub_140324c10(v13, (uint32_t)(v12 * 3) << 5, 8) /* likely */;
            }
        }
        v14 = *(ptr_u *)&g_1423b0d88;
        if (v14 != NULL) {
            VCALL(v14, 2)(v14, a1->f0xd8_64, (void *)a1 + 200, (uint32_t)v6, 1, 1, 96, sub_140421190, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
        }
        v15 = (int64_t)v6 * 96;
        v16 = v15 + a1->f0xc8_64;
        *(uint128_u *)v16 = 0;
        *(uint128_u *)(v16 + 16) = 0;
        *(uint128_u *)(v16 + 32) = 0;
        *(uint128_u *)(v16 + 48) = 0;
        *(uint128_u *)(v16 + 64) = 0;
        *(uint128_u *)(v16 + 80) = 0;
        v9 = (struct s_140427d60_33 *)(a1->f0xc8_64 + v15);
        v17 = as_f32((uint32_t)sub_14076b4d0(a1, v7, &local_b8, 0.002f, &a5));
        if (!(v17 >= 0.0f) || !(0.002f >= v17)) {
            sub_140414760((void *)a1 + 176, v7, 0.002f, *(uint32_u *)&g_1424f34dc == 0, /*out rax*/ &v18);
        } else {
            v18 = (uint32_t)a5;
        }
        *(uint32_u *)((void *)v9 + 12) = v18;
        v19 = (void *)a1 + 152;
        sub_140414760(v19, (void *)v7 + 12, 2e-5f, 1, /*out rax*/ &v20);
        *(uint32_u *)((void *)v9 + 16) = v20;
        sub_140414760(v19, (void *)v7 + 24, 0.0004f, 1, /*out rax*/ &v21);
        *(uint32_u *)((void *)v9 + 20) = v21;
        sub_140414760(v19, (void *)v7 + 36, 0.0004f, 1, /*out rax*/ &v22);
        *(uint32_u *)((void *)v9 + 24) = v22;
        *(uint64_u *)v9 = v7->f0x110_64;
        v23 = (void *)v9 + 32;
        *(uint64_u *)v23 = 0;
        v9->f0x8_32 = v7->f0x100_32 & 0x2cffffff;
        *(uint32_u *)((void *)v9 + 64) = v7->f0x134_32;
        *(uint32_u *)((void *)v9 + 68) = v7->f0x138_32;
        v24 = a1->f0x110_64;
        v25 = a1->f0x118_32;
        *(uint32_u *)&a5 = v25;
        v26 = (int64_t)v25 * 28;
        v27 = v26 + v24;
        v28 = v7->f0x13c_32;
        v29 = (void *)v24;
        while ((uint64_t)v29 < v27) {
            v30 = *(uint32_u *)v29;
            if ((v30 & 1) != (v28 & 1)) goto continue_b25;
            v31 = v28 ^ v30;
            if ((v31 & 2) != 0 || (v31 & 4) != 0) goto continue_b25;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 4) - v7->f0x140_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto continue_b25;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 8) - v7->f0x144_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto continue_b25;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 12) - v7->f0x148_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto continue_b25;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 16) - v7->f0x14c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto continue_b25;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 20) - v7->f0x150_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) goto continue_b25;
            if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v29 + 24) - v7->f0x154_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f)) {
                v32 = (int64_t)((uint64_t)v29 - v24) / 28;
                goto L_b31;
            }
        continue_b25:
            v29 = v29 + 28;
        }
        v33 = (uint32_t)a5 + 1;
        a1->f0x118_32 = v33;
        v34 = a1->f0x11c_32;
        if (v33 > v34) {
            v35 = (uint32_t)sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 28);
            a1->f0x11c_32 = v35;
            v36 = a1->f0x110_64;
            if (v36 != 0 || v35 >= 1) {
                a1->f0x110_64 = sub_140324c10(v36, (uint32_t)(v35 * 28), 8) /* likely */;
            }
        }
        v37 = v26 + a1->f0x110_64;
        *(uint128_u *)v37 = *(uint128_u *)&v7->f0x13c_32;
        *(uint64_u *)(v37 + 16) = v7->f0x14c_64;
        *(uint32_u *)(v37 + 24) = v7->f0x154_32;
        v32 = a5;
    L_b31:
        *(uint32_u *)((void *)v9 + 72) = v32;
        *(uint64_u *)v23 = v7->f0x108_64;
        *(uint32_u *)((void *)v9 + 28) = v7->f0x12c_32;
        v38 = v7->f0xf0_64;
        v39 = (v38 == 0 ? (uint64_t)v7 + 48 : 0) | v38;
        v40 = *(uint64_u *)v39;
        v41 = v7->f0xc_64;
        *(uint32_u *)&local_a8[8] = v7->f0x14_32;
        v42 = as_f32((uint32_t)(v40 >> 32)) * v7->f0x10_f32;
        local_b8 = v40;
        v43 = insert128(*(uint128_u *)local_a8, v41, 0, 64);
        v44 = insert128(v_shuffle32x4(v43, v43, 3, 0, 5, 6), as_u32(v42 + as_f32((uint32_t)v40) * v7->f0xc_f32 + *(float_u *)(v39 + 8) * v7->f0x14_f32), 0, 32);
        v45 = v_shuffle32x4(v44, v44, 1, 2, 7, 4);
        *(uint128_u *)local_a8 = v45;
        *(uint128_u *)((void *)v9 + 48) = v45;
        a4 = shadow_3;
    }
    v46 = v9->f0x8_32;
    v47 = ((uint8_t)v46 & 8) == 0 ? (uint32_t)a4 : (uint32_t)a4 | 1;
    v48 = (v46 & 0x4000001) == 0 ? v47 : v47 | 4;
    if ((int32_t)v7->f0xf8_32 < 256) {
        if (a3 != 3) {
            v49 = *(ptr_u *)&g_1423b0d88;
            if (v49 != NULL) {
                VCALL(v49, 2)(v49, a1->f0x78_64, (void *)a1 + 104, (uint32_t)v1, 1, 0, 64, sub_140421180, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
            }
        }
        v50 = a1->f0x70_32;
        local_c8 = v50;
        v51 = v50 + 1;
        a1->f0x70_32 = v51;
        v52 = a1->f0x74_32;
        if (v51 > v52) {
            v53 = (uint32_t)sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 64);
            a1->f0x74_32 = v53;
            v54 = a1->f0x68_64;
            if (v54 != 0 || v53 >= 1) {
                a1->f0x68_64 = sub_140324c10(v54, (uint32_t)(v53 << 6), 8) /* likely */;
            }
        }
        v55 = *(ptr_u *)&g_1423b0d88;
        if (v55 != NULL) {
            VCALL(v55, 2)(v55, a1->f0x78_64, (void *)a1 + 104, (uint32_t)v50, 1, 1, 64, sub_140421180, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
        }
        v56 = (int64_t)v50 << 6;
        v57 = v56 + a1->f0x68_64;
        *(uint128_u *)v57 = 0;
        *(uint128_u *)(v57 + 16) = 0;
        *(uint128_u *)(v57 + 32) = 0;
        *(uint128_u *)(v57 + 48) = 0;
        v58 = (void *)a1->f0x68_64;
        if (shadow_2 == 3) {
            v59 = NULL;
        } else {
            v59 = v58 + ((int64_t)(int32_t)shadow_1 << 6);
        }
        v60 = v56 + (uint64_t)v58;
        *(uint32_u *)(v60 + 20) = v7->f0x128_32;
        *(uint8_t *)(v60 + 55) = v48;
        *(uint32_u *)(v60 + 48) = 0xffffffff;
        v61 = v7->f0xf0_64;
        v62 = (uint64_t)v7 + 48;
        v63 = (v61 == 0 ? v62 : 0) | v61;
        v64 = *(uint64_u *)v63;
        v65 = v7->f0xc_64;
        *(uint32_u *)&local_a8[8] = v7->f0x14_32;
        v66 = as_f32((uint32_t)(v64 >> 32)) * v7->f0x10_f32;
        local_b8 = v64;
        v67 = insert128(*(uint128_u *)local_a8, v65, 0, 64);
        v68 = insert128(v_shuffle32x4(v67, v67, 3, 0, 5, 6), as_u32(v66 + as_f32((uint32_t)v64) * v7->f0xc_f32 + *(float_u *)(v63 + 8) * v7->f0x14_f32), 0, 32);
        *(uint128_u *)v60 = v_shuffle32x4(v68, v68, 1, 2, 7, 4);
        v69 = v7->f0xf8_32;
        shadow_0 = v69;
        v70 = a1->f0x88_32;
        *(uint32_u *)&a5 = v70;
        v71 = v70 + v69;
        a1->f0x88_32 = v71;
        v72 = a1->f0x8c_32;
        if (v71 <= v72) {
            v73 = v69;
            v74 = v70;
        } else {
            v75 = sub_1402d7bd0((uint32_t)v71, (uint32_t)v72, 24);
            a1->f0x8c_32 = v75;
            v76 = a1->f0x80_64;
            if (v76 != 0 || (int32_t)v75 >= 1) {
                a1->f0x80_64 = sub_140324c10(v76, (uint32_t)(v75 * 3) << 3, 8) /* likely */;
            }
            v73 = shadow_0;
            v74 = (uint32_t)a5;
        }
        v77 = *(ptr_u *)&g_1423b0d88;
        if (v77 != NULL) {
            VCALL(v77, 2)(v77, a1->f0x90_64, (void *)a1 + 128, (uint32_t)v74, v73, 1, 24, sub_1404211c0, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
            v74 = __clobbered_rdx;
        }
        v78 = (void *)(v60 + 16);
        *(uint32_u *)v78 = a5;
        *(uint64_u *)(v60 + 36) = 0xffffffffffffffff;
        *(uint32_u *)(v60 + 44) = 0xffffffff;
        v79 = shadow_2;
        if (v79 != 3) {
            if (v79 < 2) {
                v80 = v79 == 1;
                v81 = (uint64_t)v59 + (v80 << 2) + 56;
                *(uint32_u *)(v60 + 56) = *(uint32_u *)v81;
                *(uint32_u *)(v60 + 60) = *(uint32_u *)v81;
                v82 = v80 + (uint64_t)v59 + 52;
                *(uint8_t *)(v60 + 52) = *(uint8_t *)v82;
                *(uint8_t *)(v60 + 53) = *(uint8_t *)v82;
                if (v79 == 1) {
                    v59->f0x28_32 = v50;
                    goto L_b84;
                }
                if (v79 == 0) {
                    v59->f0x24_32 = v50;
                    goto L_b84;
                }
            } else {
                v83 = v59->f0x4_f32 * *(float_u *)(v60 + 4) + v59->f0x0_f32 * *(float_u *)v60 + v59->f0x8_f32 * *(float_u *)(v60 + 8) + v59->f0xc_f32 * *(float_u *)(v60 + 12);
                v74 = 0.0f > v83;
                *(uint32_u *)(v60 + 56) = *(uint32_u *)((void *)v59 + (v74 << 2) + 56);
                v84 = !(0.0f > v83);
                *(uint32_u *)(v60 + 60) = *(uint32_u *)((void *)v59 + (v84 << 2) + 56);
                *(uint8_t *)(v60 + 52) = *(uint8_t *)((void *)v59 + v74 + 52);
                *(uint8_t *)(v60 + 53) = *(uint8_t *)((void *)v59 + v84 + 52);
            }
            if (v79 == 2) {
                v59->f0x2c_32 = v50;
            }
        } else {
            *(uint64_u *)(v60 + 56) = 0xffffffffffffffff;
            *(uint16_u *)(v60 + 52) = 0;
        }
    L_b84:
        v85 = (void *)(v60 + 54);
        *(uint8_t *)v85 = 0;
        v86 = a1->f0x80_64 + (int64_t)*(int32_u *)v78 * 24;
        if ((int32_t)v7->f0xf8_32 < 1) {
            v87 = (v74 & 0xffffffffffffff00) | 0;
            v88 = v50;
        } else {
            v89 = 0;
            do {
                v90 = v7->f0xf0_64;
                v91 = (void *)(((v90 == 0 ? v62 : 0) | v90) + (uint64_t)v89 * 12);
                v92 = as_f32((uint32_t)sub_14076b4d0(a1, v91, &local_b8, 0.015f, &shadow_2));
                if (!(v92 >= 0.0f) || !(0.015f >= v92)) {
                    sub_140414760((void *)a1 + 176, v91, 0.015f, *(uint32_u *)&g_1424f34dc == 0, /*out rax*/ &v93);
                    v94 = v93;
                } else {
                    v94 = shadow_2;
                }
                v95 = *(uint8_t *)v85;
                if (v95 == 0 || *(uint32_u *)(v86 + (uint64_t)v95 * 24 - 24) != v94) {
                    *(uint32_u *)(v86 + (uint64_t)v95 * 24 + 4) = 0xffffffff;
                    *(uint32_u *)(v86 + (uint64_t)*(uint8_t *)v85 * 24) = v94;
                    *(uint8_t *)v85 = *(uint8_t *)v85 + 1;
                    v87 = *(uint8_t *)v85;
                } else {
                    v87 = v95;
                }
                v96 = v89 + 1;
                v89 = v96;
            } while (v89 < (int32_t)v7->f0xf8_32);
            v88 = local_c8;
        }
        v97 = (uint8_t)v87;
        if ((uint8_t)v87 >= 2 && *(uint32_u *)v86 == *(uint32_u *)(v86 + v97 * 24 - 24)) {
            v98 = v87 - 1;
            *(uint8_t *)v85 = v98;
            v97 = v98;
        }
        if ((uint8_t)v97 <= 2) {
            *(uint32_u *)&g_1424f34d8 = *(uint32_u *)&g_1424f34d8 + 1;
            *(uint8_t *)v85 = 0;
        }
        v99 = v88;
    } else {
        local_98 = (uint64_t)&g_1423b0d20;
        local_90 = *(uint64_u *)&g_1423b0d30;
        local_88 = *(uint64_u *)&g_1423b0d48;
        local_80 = 0;
        local_78 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_98;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        v100 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
        a5 = (uint64_t)v100;
        if (v100 == NULL) {
            v101 = NULL;
        } else {
            v101 = (struct s_140427d60_34 *)sub_1406d2b20(v100);
        }
        sub_1404124f0(v101, v7);
        sub_14041f080((void *)v101 + 48, 255, v7->f0xf8_32 - 255, 1);
        v102 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
        a5 = (uint64_t)v102;
        if (v102 == NULL) {
            v103 = NULL;
        } else {
            v103 = (struct s_140427d60_35 *)sub_1406d2b20(v102);
        }
        sub_1404124f0(v103, v7);
        sub_14041f080((void *)v103 + 48, 1, 253, 1);
        v99 = (uint32_t)sub_140427d60(a1, (uint32_t)v1, a3, v48, v101) /* likely */;
        sub_140427d60(a1, v99, 2, v48, v103) /* likely */;
        if (v101 != NULL) {
            v101->f0xf8_64 = 0;
            v104 = v101->f0xf0_64;
            if (v104 != 0) {
                sub_140324820(v104) /* likely */;
                v101->f0xf0_64 = 0;
            }
            sub_14038f780();
        }
        if (v103 != NULL) {
            v103->f0xf8_64 = 0;
            v105 = v103->f0xf0_64;
            if (v105 != 0) {
                sub_140324820(v105) /* likely */;
                v103->f0xf0_64 = 0;
            }
            sub_14038f780();
        }
        v106 = (struct s_140427d60_36 *)local_98;
        if (v106 != NULL && local_80 == 0) {
            local_80 = 1;
            v106->f0x40_32 = v106->f0x40_32 - 1;
            v107 = local_88;
            v108 = (struct s_140427d60_37 *)local_98;
            if (v107 != v108->f0x28_64) {
                sub_1403933c0(v108, v107);
                v108 = (struct s_140427d60_37 *)local_98;
            }
            v108->f0x10_64 = local_90;
            *(uint64_u *)(local_98 + 48) = local_78;
            local_90 = 0;
            v106 = (struct s_140427d60_36 *)local_98;
        }
        if (v106 != NULL && local_80 == 0) {
            local_80 = 1;
            v106->f0x40_32 = v106->f0x40_32 - 1;
            v109 = local_88;
            v110 = (struct s_140427d60_39 *)local_98;
            if (v109 != v110->f0x28_64) {
                sub_1403933c0(v110, v109);
                v110 = (struct s_140427d60_39 *)local_98;
            }
            v110->f0x10_64 = local_90;
            *(uint64_u *)(local_98 + 48) = local_78;
        }
    }
    return v99;
}
