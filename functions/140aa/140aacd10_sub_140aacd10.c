/* sub_140aacd10 @ 0x140aacd10
 * 1510 bytes, 69 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aacd95 sub_14041d2d0
 *   0x140aacda5 sub_140a537e0
 *   0x140aacdbb sub_140aa3960
 *   0x140aace06 sub_14041d2d0
 *   0x140aaceab sub_1402d7bd0
 *   0x140aacec1 sub_140a82000
 *   0x140aad06a sub_140a537e0
 *   0x140aad079 sub_140aa3f30
 *   0x140aad10d sub_14041d440
 *   0x140aad1f2 sub_1402d7bd0
 *   0x140aad23d sub_140390380
 *   0x140aad27d memcpy (import)
 * structure: 41 ifs, 0 switches, 8 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: i8@rax sub_140aacd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140aacd10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aacd10_32 * */
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[28];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_1) == 89, "");

struct s_140aacd10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_3) == 12, "");

struct s_140aacd10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[32];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_32) == 88, "");

struct s_14041d2d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140aacd10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[196];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_33) == 305, "");

struct s_140aa3960_0; /* likely: accessed elsewhere (types.h) */

struct s_140aacd10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_34) == 12, "");

struct s_140aacd10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aacd10_36 * */
    uint8_t _pad_0x8[1344];
    uint64_t f0x548_64; /* pointer */
    uint32_t f0x550_32;
    uint8_t _pad_0x554[4];
    uint64_t f0x558_64; /* struct s_140aacd10_33 * */
    uint32_t f0x560_32;
    uint32_t f0x564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_35) == 1384, "");

struct s_140aacd10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140aacd10_33 * */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_36) == 332, "");

struct s_140aacd10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_37) == 12, "");

struct s_140aacd10_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aacd10_33 * */
    uint8_t _pad_0x8[1208];
    uint32_t f0x4c0_32;
    union { uint32_t f0x4c4_32; float f0x4c4_f32; };
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_38) == 1236, "");

struct s_140aacd10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aacd10_39) == 196, "");

struct s_14041d440_1; /* likely: accessed elsewhere (types.h) */

// 0x140aacd10 sub_140aacd10 (1510 bytes)
// likely: the result (heuristic)
int8_t sub_140aacd10(void *a1, struct s_140aacd10_1 *a2, uint64_t a3, struct s_140aacd10_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140aacd10_32 *v1;
    uint64_t v2, v7, v12, v13, v15, v16, v21, v25, v48, v51, v54, v66, v68, v70, v71;
    int32_t v3, v5, v8, v18, v19, v20, v22, v26, v45, v49, v52, v59, v62, v64, v65, v69, v72;
    struct s_140aa3960_0 *v4;
    struct s_140aacd10_34 *v6;
    struct s_140aacd10_35 *v9;
    struct s_140aacd10_36 *v10;
    struct s_140aacd10_33 *v11, *v14, *v31, *v47;
    void *v17, *v50, *v53, *v55, *v57, *v60, *v61, *v63, *v67;
    struct s_140aacd10_37 *v23;
    struct s_14041d2d0_1 *v24;
    float v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_140aacd10_38 *v30;
    struct s_140aacd10_39 *v46;
    uint32_t v56, v58;
    uint64_t local_b8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140aacd10_32 *)a2->f0x0_64;
    shadow_1 = (uint64_t)&a2->f0x20_32;
    if ((a2->f0x58_8 & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)(v1->f0x54_32 & 0x21) == 33) {
        if ((int32_t)a4->f0x8_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + a4->f0x0_64);
                if ((uint32_t)sub_14041d2d0((void *)v4 + 640, (void *)a2 + 32, (void *)v4 + 124, (void *)a2 + 44) == 0) goto continue_b7;
                if ((uint32_t)sub_140a537e0((void *)v4 + 16, a2) != 0) {
                    sub_140aa3960(v4, v1, a1 + 152);
                }
            continue_b7:
                v5 = v3 + 1;
                v2 = v2 + 8;
                v3 = v5;
            } while (v3 < (int32_t)a4->f0x8_32);
        }
    }
    v6 = (struct s_140aacd10_34 *)a5;
    if ((int32_t)v6->f0x8_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v6->f0x0_64);
            if ((uint32_t)sub_14041d2d0((void *)v9 + 928, (void *)a2 + 32, (void *)v9 + 124, (void *)a2 + 44) == 0) goto continue_b25;
            v10 = (struct s_140aacd10_36 *)v9->f0x0_64;
            v11 = (struct s_140aacd10_33 *)v10->f0x140_64;
            v12 = (uint64_t)v11 + ((int64_t)(int32_t)v10->f0x148_32 << 3);
            if ((uint64_t)v11 >= v12) goto continue_b25;
            v13 = v1->f0x10_64;
            v14 = v11;
            while (v14->f0x0_64 != v13) {
                v14 = (void *)v14 + 8;
                if ((uint64_t)v14 >= v12) goto continue_b25;
            }
            if ((uint32_t)(((uint64_t)v14 - (uint64_t)v11) >> 3) == -1) goto continue_b25;
            v15 = v9->f0x548_64;
            v16 = v15 + ((int64_t)(int32_t)v9->f0x550_32 << 3);
            v17 = (void *)v15;
            while ((uint64_t)v17 < v16) {
                if (*(uint64_u *)v17 == (uint64_t)v1) {
                    if ((uint32_t)(((uint64_t)v17 - v15) >> 3) != -1) goto continue_b25;
                    break;
                }
                v17 = v17 + 8;
            }
            v18 = v9->f0x560_32;
            v19 = v9->f0x564_32;
            v20 = v18 + 1;
            v9->f0x560_32 = v20;
            if (v20 > v19) {
                v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
                v9->f0x564_32 = v21;
                sub_140a82000((void *)v9 + 1368, (uint32_t)v18, (uint32_t)v21, 8);
            }
            *(ptr_u *)(v9->f0x558_64 + ((int64_t)v18 << 3)) = v1;
        continue_b25:
            v22 = v8 + 1;
            v7 = v7 + 8;
            v8 = v22;
        } while (v8 < (int32_t)v6->f0x8_32);
    }
    v23 = (struct s_140aacd10_37 *)a6;
    if ((int32_t)v23->f0x8_32 < 1) {
        v24 = (struct s_14041d2d0_1 *)shadow_1;
    } else {
        v25 = 0;
        v26 = 0;
        do {
            v27 = a2->f0x20_f32;
            v28 = a2->f0x24_f32;
            v29 = a2->f0x28_f32;
            v30 = *(ptr_u *)(v25 + v23->f0x0_64);
            v31 = (struct s_140aacd10_33 *)v30->f0x0_64;
            v32 = v30->f0x4c4_f32;
            v33 = v30->f0x4c8_f32;
            v34 = v30->f0x4cc_f32;
            v35 = as_f32(v31->f0x58_32 ^ 0x80000000);
            v36 = as_f32(v31->f0x68_32 ^ 0x80000000);
            v37 = as_f32(v31->f0x48_32 ^ 0x80000000);
            v38 = (v28 - v33) * v35 + (v27 - v32) * v37 + (v29 - v34) * v36;
            if ((v31->f0x130_8 & 4) != 0) {
                if ((uint8_t)(v1->f0x54_32 & 0x21) != 33) goto continue_b35;
            }
            v39 = v30->f0x4d0_f32;
            v40 = v38 * v37 + v32 - v27;
            v41 = a2->f0x38_f32;
            v42 = v38 * v35 + v33 - v28;
            v43 = v38 * v36 + v34 - v29;
            v44 = v39 + v41;
            if (!(v44 * v44 > v40 * v40 + v42 * v42 + v43 * v43)) goto continue_b35;
            if (!(v41 + v38 > as_f32(as_u32(v39) ^ 0x80000000))) goto continue_b35;
            if (!(as_f32((uint32_t)((uint128_t)v30->f0x4c0_32 ^ 0x80000000)) > v38 - v41)) goto continue_b35;
            if ((uint32_t)sub_140a537e0((void *)v30 + 16, a2) != 0) {
                sub_140aa3f30(v30, v1);
            }
        continue_b35:
            v45 = v26 + 1;
            v25 = v25 + 8;
            v26 = v45;
        } while (v26 < (int32_t)v23->f0x8_32);
        v24 = (void *)a2 + 32;
    }
    if ((v1->f0x54_8 & 1) != 0) {
        return 0;
    }
    v46 = (struct s_140aacd10_39 *)shadow_0;
    if ((int32_t)v46->f0xc0_32 < 1) {
        return 0;
    }
    v47 = (void *)v24 + 12;
    local_b8 = (uint64_t)v47;
    v48 = 0;
    v49 = 0;
    do {
        v50 = (void *)v46->f0xb8_64;
        if ((uint32_t)sub_14041d440(v50 + (v48 + 16), shadow_1, v47) == 0) goto continue_b64;
        if ((int32_t)v46->f0xa0_32 >= 1) {
            v51 = 0;
            v52 = 0;
            do {
                v53 = (void *)v46->f0x98_64;
                v54 = (int32_t)v1->f0x30_32;
                v55 = *(ptr_u *)(v53 + v51 + 1536);
                v56 = 0;
                v57 = v53 + (v51 + 4616);
                for (;;) {
                    if (v56 == 0) {
                        *(uint8_t *)v57 = *(uint8_t *)v57 | ((uint8_t)(*(uint32_u *)(v55 + (v54 << 2)) >> 6) & 1);
                        v56 = v56 + 1;
                        v57 = v57 + 1;
                    } else if (v56 == 1) {
                        *(uint8_t *)v57 = *(uint8_t *)v57 | ((uint8_t)(*(uint32_u *)(v55 + (v54 << 2)) >> 7) & 1);
                        v56 = v56 + 1;
                        v57 = v57 + 1;
                    } else if (v56 == 2) {
                        *(uint8_t *)v57 = *(uint8_t *)v57 | ((uint8_t)(*(uint32_u *)(v55 + (v54 << 2)) >> 8) & 1);
                        v56 = v56 + 1;
                        v57 = v57 + 1;
                    } else {
                        if (v56 == 3) {
                            *(uint8_t *)v57 = *(uint8_t *)v57 | ((uint8_t)(*(uint32_u *)(v55 + (v54 << 2)) >> 9) & 1);
                            break;
                        }
                        v58 = v56 + 1;
                        if (v58 >= 4) break;
                        v56 = v58;
                        v57 = v57 + 1;
                    }
                }
                v59 = v52 + 1;
                v51 = v51 + 5248;
                v52 = v59;
            } while (v52 < (int32_t)v46->f0xa0_32);
        }
        v60 = v50 + v48;
        v61 = v60 + 312;
        v62 = *(uint32_u *)v61;
        v63 = v60 + 316;
        v64 = *(uint32_u *)v63;
        v65 = v62 + 1;
        *(uint32_u *)v61 = v65;
        if (v65 > v64) {
            v66 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v64, 8);
            *(uint32_u *)v63 = v66;
            v67 = v60 + 304;
            v68 = *(uint64_u *)v67;
            if ((int32_t)v66 >= 1) {
                v69 = v66 << 3;
                v70 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v71 = v69 + v70;
                if (v71 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, (uint32_t)(v69 + 8));
                    v70 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v71 = v70 + v69;
                }
                *(uint64_u *)&g_1424f6930 = v71;
                *(uint64_u *)v67 = v70;
                if (v68 != 0 && v62 >= 1) {
                    memcpy(v70, v68, (int64_t)(int32_t)(((int32_t)v66 <= v62 ? (uint32_t)v66 : (uint32_t)v62) << 3)) /* likely */;
                }
            }
            v46 = (struct s_140aacd10_39 *)shadow_0;
        }
        *(ptr_u *)(*(uint64_u *)(v60 + 304) + ((int64_t)v62 << 3)) = v1;
    continue_b64:
        v72 = v49 + 1;
        v48 = v48 + 320;
        v47 = (struct s_140aacd10_33 *)local_b8;
        v49 = v72;
    } while (v49 < (int32_t)v46->f0xc0_32);
    return 0;
}
