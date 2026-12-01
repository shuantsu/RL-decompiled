/* sub_14190b0f0 @ 0x14190b0f0
 * 2774 bytes, 64 blocks, 600 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01460, unwind sub_141a0146c, unwind sub_141a01478
 * calls:
 *   0x14190b18f TlsGetValue (import)
 *   0x14190b19d sub_14180d7e0
 *   0x14190b1aa sub_1417dbf90
 *   0x14190b1c0 sub_1417c06e0
 *   0x14190b1cd sub_14191c9b0
 *   0x14190b1d9 TlsGetValue (import)
 *   0x14190b1e7 sub_14180d7e0
 *   0x14190b1f4 sub_1417d9950
 *   0x14190b20a sub_1417c07d0
 *   0x14190b220 sub_141914000
 *   0x14190b24e (indirect)
 *   0x14190b6c4 sub_141912cd0
 *   0x14190b727 sub_141921d00
 *   0x14190b773 memset (import)
 *   0x14190b89e sub_141911300
 *   0x14190b8b0 sub_141912360
 *   0x14190b92f sub_14174acf0
 *   0x14190b982 TlsGetValue (import)
 *   0x14190b990 sub_14180d7e0
 *   0x14190b99d sub_1417dbf90
 *   0x14190b9b3 sub_1417c06e0
 *   0x14190b9cc (indirect)
 *   0x14190ba41 sub_14194a460
 *   0x14190ba4d TlsGetValue (import)
 *   0x14190ba5b sub_14180d7e0
 *   0x14190ba68 sub_1417d9950
 *   0x14190ba7e sub_1417c07d0
 *   0x14190bad2 TlsGetValue (import)
 *   0x14190bae0 sub_14180d7e0
 *   0x14190baed sub_1417dbf90
 *   0x14190bb03 sub_1417c06e0
 *   0x14190bb49 sub_14194ab30
 *   0x14190bb55 TlsGetValue (import)
 *   0x14190bb63 sub_14180d7e0
 *   0x14190bb70 sub_1417d9950
 *   0x14190bb86 sub_1417c07d0
 * structure: 34 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_14190b0f0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190b0f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14190b0f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[63];
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[20];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[84];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t _pad_0xec[348];
            uint64_t f0x248_64; /* pointer */
            uint64_t f0x250_64; /* pointer */
            uint8_t _pad_0x258[8];
            uint64_t f0x260_64; /* pointer */
            uint8_t _pad_0x268[16];
            uint64_t f0x278_64; /* pointer */
            uint8_t _pad_0x280[16];
            uint64_t f0x290_64; /* pointer */
            uint8_t _pad_0x298[16];
            uint64_t f0x2a8_64; /* pointer */
            uint8_t _pad_0x2b0[16];
            uint64_t f0x2c0_64;
            uint8_t _pad_0x2c8[288];
            uint64_t f0x3e8_64; /* struct s_14190b0f0_32 * */
            uint8_t _pad_0x3f0[360];
            uint64_t f0x558_64;
            uint64_t f0x560_64; /* struct s_14194a460_0 * */
            uint64_t f0x568_64; /* struct s_14174acf0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b0f0_0) == 1392, "");

struct s_14190b0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14190b0f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b0f0_32) == 16, "");

struct s_14190b0f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1296];
    uint64_t f0x518_64; /* struct s_14190b0f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b0f0_33) == 1312, "");

struct s_14190b0f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14190b0f0_35 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b0f0_34) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_14190b0f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[50];
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b0f0_35) == 56, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_14174acf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14190b0f0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b0f0_36) == 12, "");

struct s_14194a460_0; /* likely: accessed elsewhere (types.h) */

// 0x14190b0f0 sub_14190b0f0 (2774 bytes)
// likely: that there is no result (heuristic)
void sub_14190b0f0(struct s_14190b0f0_0 *a1, uint128_t a2)
{
    uint64_t v1, v17, v47, v52, v61, v74;
    struct s_14190b0f0_34 *v2, *v95, *v102;
    struct s_1417dbf90_0 *v3;
    struct s_1417d9950_0 *v4;
    float v5, v6, v7, v8, v9, v18, v19, v20, v21, v24, v25, v26, v27, v31, v32, v33, v34, v38, v39, v40,
        v41, v48, v49, v50, v51, v54, v55, v56, v88, v89, v90, v91, v92;
    struct s_14190b0f0_33 *v10, *v97;
    uint8_t v11;
    void *v12, *v13, *v22, *v23, *v28, *v29, *v30, *v35, *v36, *v37, *v42, *v43, *v44, *v45, *v46, *v53,
        *v57, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v75, *v76, *v77,
        *v78, *v79, *v80, *v81, *v85, *v86, *v87;
    int64_t v14, v58;
    uint32_t v15, v16, v59, v60, v94, v99, v100;
    uint16_t v82, v83, v84;
    struct s_14174acf0_0 *v93;
    struct s_1417dbf90_0 *v96;
    struct s_14190b0f0_36 *v98;
    struct s_1417d9950_0 *v101;
    struct s_1417dbf90_0 *v103;
    struct s_1417d9950_0 *v104;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_c8 = 0xfffffffffffffffe;
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
        return;
    }
    if (a1->f0x558_64 != 0) {
        return;
    }
    if ((a1->f0xc_8 & 8) == 0) {
        v1 = (uint64_t)ret_addr;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x3e8_64 + 8) + 1304);
        local_b0 = 25;
        local_a8 = (uint64_t)v2;
        local_a0 = 0;
        v3 = (struct s_1417dbf90_0 *)TlsGetValue(v2->f0x80_32) /* likely */;
        if (v3 == NULL) {
            v3 = (struct s_1417dbf90_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v3, 25);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 50), 0);
        sub_14191c9b0(a1, a2);
        v4 = (struct s_1417d9950_0 *)TlsGetValue(v2->f0x80_32) /* likely */;
        if (v4 == NULL) {
            v4 = (struct s_1417d9950_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v4, 25);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 50), 0, /*out rax*/ &v1);
    }
    if ((a1->f0xc_32 & 0x40000) != 0) {
        sub_141914000(a1, a2, /*out rax*/ &v1);
    }
    v5 = a1->f0x50_f32;
    v6 = a1->f0x54_f32;
    v7 = a1->f0x58_f32;
    if ((a1->f0xc_8 & 0x20) == 0) {
        v8 = v7;
        v9 = v6;
    } else {
        v10 = *(ptr_u *)(a1->f0x3e8_64 + 8);
        v1 = VCALL(v10, 12)(v10, &local_c0) /* likely */;
        v8 = v7 + *(float_u *)(v1 + 8);
        v9 = v6 + *(float_u *)(v1 + 4);
        v5 = v5 + *(float_u *)v1;
    }
    if (f32_lessgreater(0.0f, a1->f0x5c_f32) || f32_lessgreater(0.0f, a1->f0x60_f32) || f32_lessgreater(0.0f, a1->f0x64_f32)) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if (v11 != 0) {
        v12 = (void *)a1->f0x290_64;
        v13 = (void *)a1->f0x2a8_64;
        v14 = a1->f0x250_64 - a1->f0x248_64;
        if ((uint32_t)((uint64_t)v14 >> 4) < 4) {
            v15 = 0;
        } else {
            v16 = ((uint32_t)((v14 >> 4) - 4) >> 2) + 1;
            v17 = v16;
            do {
                v18 = *(float_u *)(v13 + 4);
                v19 = *(float_u *)v13;
                v20 = *(float_u *)(v13 + 8);
                v21 = v18 * a1->f0x60_f32 + v19 * a1->f0x5c_f32 + v20 * a1->f0x64_f32;
                *(float_u *)v12 = (v19 * v21 + v5) * as_f32((uint32_t)a2) + *(float_u *)v12;
                v22 = v12 + 4;
                *(float_u *)v22 = (v18 * v21 + v9) * as_f32((uint32_t)a2) + *(float_u *)v22;
                v23 = v12 + 8;
                *(float_u *)v23 = (v20 * v21 + v8) * as_f32((uint32_t)a2) + *(float_u *)v23;
                v24 = *(float_u *)(v13 + 16);
                v25 = *(float_u *)(v13 + 12);
                v26 = *(float_u *)(v13 + 20);
                v27 = v24 * a1->f0x60_f32 + v25 * a1->f0x5c_f32 + v26 * a1->f0x64_f32;
                v28 = v12 + 12;
                *(float_u *)v28 = (v25 * v27 + v5) * as_f32((uint32_t)a2) + *(float_u *)v28;
                v29 = v12 + 16;
                *(float_u *)v29 = (v24 * v27 + v9) * as_f32((uint32_t)a2) + *(float_u *)v29;
                v30 = v12 + 20;
                *(float_u *)v30 = (v26 * v27 + v8) * as_f32((uint32_t)a2) + *(float_u *)v30;
                v31 = *(float_u *)(v13 + 28);
                v32 = *(float_u *)(v13 + 24);
                v33 = *(float_u *)(v13 + 32);
                v34 = v31 * a1->f0x60_f32 + v32 * a1->f0x5c_f32 + v33 * a1->f0x64_f32;
                v35 = v12 + 24;
                *(float_u *)v35 = (v32 * v34 + v5) * as_f32((uint32_t)a2) + *(float_u *)v35;
                v36 = v12 + 28;
                *(float_u *)v36 = (v31 * v34 + v9) * as_f32((uint32_t)a2) + *(float_u *)v36;
                v37 = v12 + 32;
                *(float_u *)v37 = (v33 * v34 + v8) * as_f32((uint32_t)a2) + *(float_u *)v37;
                v38 = *(float_u *)(v13 + 40);
                v39 = *(float_u *)(v13 + 36);
                v40 = *(float_u *)(v13 + 44);
                v41 = v38 * a1->f0x60_f32 + v39 * a1->f0x5c_f32 + v40 * a1->f0x64_f32;
                v42 = v12 + 36;
                *(float_u *)v42 = (v39 * v41 + v5) * as_f32((uint32_t)a2) + *(float_u *)v42;
                v43 = v12 + 40;
                *(float_u *)v43 = (v9 + v38 * v41) * as_f32((uint32_t)a2) + *(float_u *)v43;
                v44 = v12 + 44;
                *(float_u *)v44 = (v8 + v40 * v41) * as_f32((uint32_t)a2) + *(float_u *)v44;
                v13 = v13 + 48;
                v12 = v12 + 48;
                v17 = v17 - 1;
            } while (v17 != 0);
            v15 = v16 << 2;
        }
        if (v15 < (uint32_t)((uint64_t)v14 >> 4)) {
            v45 = v13 + 4;
            v46 = v12 + 8;
            v47 = (uint32_t)((uint64_t)v14 >> 4) - v15;
            do {
                v48 = *(float_u *)v45;
                v49 = *(float_u *)(v45 - 4);
                v50 = *(float_u *)(v45 + 4);
                v51 = v48 * a1->f0x60_f32 + v49 * a1->f0x5c_f32 + v50 * a1->f0x64_f32;
                v52 = (uint64_t)v12 - (uint64_t)v13 + (uint64_t)v45 - 4;
                *(float_u *)v52 = (v51 * v49 + v5) * as_f32((uint32_t)a2) + *(float_u *)v52;
                v53 = v46 - 4;
                *(float_u *)v53 = (v9 + v51 * v48) * as_f32((uint32_t)a2) + *(float_u *)v53;
                *(float_u *)v46 = (v8 + v51 * v50) * as_f32((uint32_t)a2) + *(float_u *)v46;
                v45 = v45 + 12;
                v46 = v46 + 12;
                v47 = v47 - 1;
            } while (v47 != 0);
        }
    } else {
        v54 = v8 * as_f32((uint32_t)a2);
        v55 = v9 * as_f32((uint32_t)a2);
        v56 = v5 * as_f32((uint32_t)a2);
        if (f32_lessgreater(v56, 0.0f) || f32_lessgreater(v55, 0.0f) || f32_lessgreater(v54, 0.0f)) {
            v57 = (void *)a1->f0x290_64;
            v58 = a1->f0x250_64 - a1->f0x248_64;
            if ((uint32_t)((uint64_t)v58 >> 4) < 4) {
                v59 = 0;
            } else {
                v60 = ((uint32_t)((v58 >> 4) - 4) >> 2) + 1;
                v61 = v60;
                do {
                    *(float_u *)v57 = v56 + *(float_u *)v57;
                    v62 = v57 + 4;
                    *(float_u *)v62 = v55 + *(float_u *)v62;
                    v63 = v57 + 8;
                    *(float_u *)v63 = v54 + *(float_u *)v63;
                    v64 = v57 + 12;
                    *(float_u *)v64 = v56 + *(float_u *)v64;
                    v65 = v57 + 16;
                    *(float_u *)v65 = v55 + *(float_u *)v65;
                    v66 = v57 + 20;
                    *(float_u *)v66 = v54 + *(float_u *)v66;
                    v67 = v57 + 24;
                    *(float_u *)v67 = v56 + *(float_u *)v67;
                    v68 = v57 + 28;
                    *(float_u *)v68 = v55 + *(float_u *)v68;
                    v69 = v57 + 32;
                    *(float_u *)v69 = v54 + *(float_u *)v69;
                    v70 = v57 + 36;
                    *(float_u *)v70 = v56 + *(float_u *)v70;
                    v71 = v57 + 40;
                    *(float_u *)v71 = v55 + *(float_u *)v71;
                    v72 = v57 + 44;
                    *(float_u *)v72 = v54 + *(float_u *)v72;
                    v57 = v57 + 48;
                    v61 = v61 - 1;
                } while (v61 != 0);
                v59 = v60 << 2;
            }
            if (v59 < (uint32_t)((uint64_t)v58 >> 4)) {
                v73 = v57 + 8;
                v74 = (uint32_t)((uint64_t)v58 >> 4) - v59;
                do {
                    v75 = v73 - 8;
                    *(float_u *)v75 = v56 + *(float_u *)v75;
                    v76 = v73 - 4;
                    *(float_u *)v76 = v55 + *(float_u *)v76;
                    *(float_u *)v73 = v54 + *(float_u *)v73;
                    v73 = v73 + 12;
                    v74 = v74 - 1;
                } while (v74 != 0);
            }
        }
    }
    if ((a1->f0xc_32 & 0x4100) == 0x4100) {
        sub_141912cd0(a1);
    }
    a1->f0xd4_32 = 0x7f7fffff;
    a1->f0xd8_32 = 0x7f7fffff;
    a1->f0xdc_32 = 0x7f7fffff;
    a1->f0xe0_32 = 0xff7fffff;
    a1->f0xe4_32 = 0xff7fffff;
    a1->f0xe8_32 = 0xff7fffff;
    sub_141921d00((void *)a1 + 608, ((uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4) + 15) & 0xfffffff8);
    v77 = (void *)a1->f0x290_64;
    v78 = (void *)a1->f0x278_64;
    v79 = (void *)a1->f0x260_64;
    v80 = (void *)a1->f0x250_64;
    v81 = (void *)a1->f0x248_64;
    while (v81 != v80) {
        memset(((uint64_t)v79 + 128) & 0xffffffffffffff80, 0, 128) /* likely */;
        v82 = *(uint16_u *)v78;
        v83 = v82 & 0xffdf;
        v84 = ((uint8_t)v83 & 4) == 0 ? v83 : v82 & 0xffda;
        *(uint16_u *)v78 = v84;
        *(uint32_u *)v79 = *(uint32_u *)v81;
        v85 = v79 + 4;
        *(uint32_u *)v85 = *(uint32_u *)(v81 + 4);
        v86 = v79 + 8;
        *(uint32_u *)v86 = *(uint32_u *)(v81 + 8);
        v87 = v79 + 12;
        *(uint32_u *)v87 = *(uint32_u *)(v81 + 12);
        if ((v84 & 0x400) == 0) {
            v88 = as_f32((uint32_t)a2) * *(float_u *)(v77 + 8);
            v89 = as_f32((uint32_t)a2) * *(float_u *)(v77 + 4);
            v90 = as_f32((uint32_t)a2) * *(float_u *)v77 + *(float_u *)v79;
            *(float_u *)v79 = v90;
            v91 = v89 + *(float_u *)v85;
            *(float_u *)v85 = v91;
            v92 = v88 + *(float_u *)v86;
            *(float_u *)v86 = v92;
            a1->f0xe0_f32 = f32_max_x86(a1->f0xe0_f32, v90);
            a1->f0xe4_f32 = f32_max_x86(a1->f0xe4_f32, v91);
            a1->f0xe8_f32 = f32_max_x86(a1->f0xe8_f32, v92);
            a1->f0xd4_f32 = f32_min_x86(a1->f0xd4_f32, v90);
            a1->f0xd8_f32 = f32_min_x86(a1->f0xd8_f32, v91);
            a1->f0xdc_f32 = f32_min_x86(a1->f0xdc_f32, v92);
        }
        if ((v84 & 0x802) != 0) {
            *(uint32_u *)v87 = 0;
        }
        v81 = v81 + 16;
        v79 = v79 + 16;
        v78 = v78 + 2;
        v77 = v77 + 12;
    }
    sub_141911300(a1);
    if ((a1->f0xc_8 & 1) != 0) {
        sub_141912360(a1);
    }
    v93 = (struct s_14174acf0_0 *)a1->f0x568_64;
    if (v93 != NULL) {
        v94 = a1->f0x7c_32;
        if (v94 != 0) {
            sub_14174acf0(v93, (int64_t)(a1->f0x250_64 - a1->f0x248_64) >> 4, a1->f0x260_64, 16, a1->f0x278_64, 2, a1->f0x248_64 + 12, 16, v94, 1, 1, 0x3f99999a);
        }
    }
    if ((a1->f0xc_32 & 0x100000) != 0) {
        if (a1->f0x560_64 != 0) {
            v95 = *(ptr_u *)(*(uint64_u *)(a1->f0x3e8_64 + 8) + 1304);
            local_98 = 26;
            local_90 = (uint64_t)v95;
            local_88 = 0;
            v96 = (struct s_1417dbf90_0 *)TlsGetValue(v95->f0x80_32) /* likely */;
            if (v96 == NULL) {
                v96 = (struct s_1417dbf90_0 *)sub_14180d7e0(v95, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417dbf90(v96, 26);
            sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v95->f0x0_64 + 52), 0);
            v97 = *(ptr_u *)(a1->f0x3e8_64 + 8);
            v98 = (struct s_14190b0f0_36 *)VCALL(v97, 12)(v97, &local_b0) /* likely */;
            v99 = (uint128_t)v98->f0x8_32 ^ 0x80000000;
            v100 = (uint128_t)v98->f0x4_32 ^ 0x80000000;
            local_c0 = v98->f0x0_32 ^ 0x80000000;
            local_bc = v100;
            local_b8 = v99;
            sub_14194a460(a1->f0x560_64, (int64_t)(a1->f0x250_64 - a1->f0x248_64) >> 4, a1->f0x248_64, a1->f0x260_64, 16, a1->f0x4c_32, &local_c0);
            v101 = (struct s_1417d9950_0 *)TlsGetValue(v95->f0x80_32) /* likely */;
            if (v101 == NULL) {
                v101 = (struct s_1417d9950_0 *)sub_14180d7e0(v95, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417d9950(v101, 26);
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v95->f0x0_64 + 52), 0);
        }
    }
    if ((a1->f0xc_32 & 0x200000) == 0) {
        return;
    }
    if (a1->f0x560_64 == 0) {
        return;
    }
    v102 = *(ptr_u *)(*(uint64_u *)(a1->f0x3e8_64 + 8) + 1304);
    local_98 = 27;
    local_90 = (uint64_t)v102;
    local_88 = 0;
    v103 = (struct s_1417dbf90_0 *)TlsGetValue(v102->f0x80_32) /* likely */;
    if (v103 == NULL) {
        v103 = (struct s_1417dbf90_0 *)sub_14180d7e0(v102, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v103, 27);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v102->f0x0_64 + 54), 0);
    sub_14194ab30(a1->f0x560_64, (int64_t)(a1->f0x250_64 - a1->f0x248_64) >> 4, a1->f0x248_64, a1->f0x260_64, 16, a1->f0x2c0_64, 12);
    v104 = (struct s_1417d9950_0 *)TlsGetValue(v102->f0x80_32) /* likely */;
    if (v104 == NULL) {
        v104 = (struct s_1417d9950_0 *)sub_14180d7e0(v102, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v104, 27);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v102->f0x0_64 + 54), 0);
    return;
}
