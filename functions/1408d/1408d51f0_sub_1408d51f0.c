/* sub_1408d51f0 @ 0x1408d51f0
 * 2607 bytes, 91 blocks, 627 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfc00
 * calls:
 *   0x1408d5252 (indirect)
 *   0x1408d5264 sub_1403ab2f0
 *   0x1408d52a6 sub_140324c10
 *   0x1408d52c9 memcpy (import)
 *   0x1408d52d8 sub_1403ab2f0
 *   0x1408d5304 sub_140396550
 *   0x1408d5319 sub_140324820
 *   0x1408d5333 sub_1405dc920
 *   0x1408d536c sub_140324c10
 *   0x1408d538f memcpy (import)
 *   0x1408d53a1 sub_1403ad960
 *   0x1408d53db sub_1403ad960
 *   0x1408d540e sub_1403ad960
 *   0x1408d543d sub_140396550
 *   0x1408d5452 sub_140324820
 *   0x1408d5471 sub_140324820
 *   0x1408d548a sub_140324820
 *   0x1408d54b5 sub_1402d7bd0
 *   0x1408d54d9 sub_140324c10
 *   0x1408d5543 sub_140467140
 *   0x1408d5587 sub_140906ef0
 *   0x1408d55b3 sub_140531010
 *   0x1408d585a sub_1408e0340
 *   0x1408d5874 sub_1405d8340
 *   0x1408d58a5 sub_140324c10
 *   0x1408d58c8 memcpy (import)
 *   0x1408d58d7 sub_1403ab2f0
 *   0x1408d5919 sub_140324c10
 *   0x1408d593c memcpy (import)
 *   0x1408d596b sub_140324c10
 *   0x1408d598e memcpy (import)
 *   0x1408d599e sub_1403c4d50
 *   0x1408d59ba sub_1403c4d50
 *   0x1408d5a05 sub_140324c10
 *   0x1408d5a28 memcpy (import)
 *   0x1408d5a5b sub_140324c10
 *   0x1408d5a7e memcpy (import)
 *   0x1408d5a8e sub_1403c4d50
 *   0x1408d5ab3 sub_1403c4d50
 *   0x1408d5afc sub_140396550
 *   0x1408d5b11 sub_140324820
 *   0x1408d5b29 sub_140324820
 *   0x1408d5b40 sub_140324820
 *   0x1408d5b58 sub_140324820
 *   0x1408d5b71 sub_140324820
 *   0x1408d5b8f sub_14053af80
 *   0x1408d5b9b sub_14053e2c0
 *   0x1408d5bdb (indirect)
 * structure: 45 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cdd6d0 u"USkeletalMeshComponent::AttachComponent: Trying to attach '%..."
 *   0x141cdd7a0 u"None"
 *   0x141cdd7b0 u"SkeletalMeshComponent %s in Actor %s has a ParentAnimCompone..."
 *   0x141cdd890 u"USkeletalMeshComponent::AttachComponent : Could not find bon..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff840 g_1424ff840 read 16
 * interface:
 *   signature: void sub_1408d51f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d51f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1408d51f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_3) == 12, "");

struct s_1408d51f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1408d51f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_1) == 88, "");

struct s_1408d51f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1408d51f0_33 * */
    uint8_t f0x98_8;
    uint8_t _pad_0x99[487];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[92];
    uint64_t f0x390_64;
    uint8_t _pad_0x398[176];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
    uint32_t f0x454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_0) == 1112, "");

struct s_1408d51f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d51f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_33) == 60, "");

struct s_1408d51f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_34) == 12, "");

struct s_1408d51f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_35) == 12, "");

struct s_1408d51f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_36) == 12, "");

struct s_1408d51f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1408d51f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_37) == 656, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_140531010_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d51f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_38) == 12, "");

struct s_1408d51f0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_39) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d51f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d51f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d51f0_40) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1408d51f0 sub_1408d51f0 (2607 bytes)
// likely: that there is no result (heuristic)
void sub_1408d51f0(struct s_1408d51f0_0 *a1, struct s_1408d51f0_1 *a2, uint64_t a3, struct s_1408d51f0_3 *a4, uint64_t a5, uint64_t a6)
{
    int32_t v1, v2, v3, v4, v14, v46, v50, v52, v58, v60, v75, v89;
    uint64_t v5, v6, v9, v11, v16, v45, v47, v49, v51, v53, v57, v59, v61, v64, v65, v66, v67, v68, v69,
        v74, v76, v78, v81, v82, v83, v84, v86, v88, v90;
    struct s_1408d51f0_35 *v7;
    struct s_1408d51f0_36 *v8;
    struct s_1408d51f0_37 *v10;
    uint32_t v12, v44, v48, v56, v62, v73, v87;
    struct s_140906ef0_0 *v13;
    struct s_140531010_0 *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42;
    bool v43;
    struct s_1408d51f0_38 *v54;
    struct s_1408d51f0_33 *v55, *v77;
    struct s_1408d51f0_39 *v63;
    void *v70;
    struct class_141c4b790 *v71;
    struct s_1408d51f0_40 *v72;
    uint8_t v79;
    struct s_1408d51f0_34 *v80;
    struct s_1408d51f0_32 *v85;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    *(uint32_u *)shadow_0 = 0;
    if ((uint32_t)VCALL(a1, 14)(a1) /* likely */ == 0) {
        sub_1405dc920(a2);
        if (a1->f0x390_64 == 0) {
            v1 = a1->f0x450_32;
            v2 = v1 + 1;
            a1->f0x450_32 = v2;
            v3 = a1->f0x454_32;
            if (v2 > v3) {
                v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 56);
                a1->f0x454_32 = v4;
                v5 = a1->f0x448_64;
                if (v5 != 0 || v4 >= 1) {
                    a1->f0x448_64 = sub_140324c10(v5, (uint32_t)(v4 * 56), 8) /* likely */;
                }
            }
            v6 = (int64_t)v1 * 56 + a1->f0x448_64;
            v7 = (struct s_1408d51f0_35 *)a6;
            v8 = (struct s_1408d51f0_36 *)a5;
            if (v6 != 0) {
                v9 = shadow_2;
                *(ptr_u *)v6 = a2;
                *(uint64_u *)(v6 + 8) = v9;
                *(uint64_u *)(v6 + 16) = a4->f0x0_64;
                *(uint32_u *)(v6 + 24) = a4->f0x8_32;
                *(uint64_u *)(v6 + 28) = v8->f0x0_64;
                *(uint32_u *)(v6 + 36) = v8->f0x8_32;
                *(uint64_u *)(v6 + 40) = v7->f0x0_64;
                *(uint32_u *)(v6 + 48) = v7->f0x8_32;
            }
            v10 = (struct s_1408d51f0_37 *)sub_140467140(a2);
            if (v10 != NULL) {
                v10->f0x288_64 = (uint64_t)a1;
            }
            if ((a1->f0x98_8 & 1) != 0) {
                v11 = shadow_2;
                if (v11 == 0) {
                    v12 = 0xffffffff;
                } else {
                    v13 = (struct s_140906ef0_0 *)a1->f0x280_64;
                    if (v13 == NULL) {
                        v12 = 0xffffffff;
                    } else {
                        v14 = (uint32_t)sub_140906ef0(v13, v11);
                        if (v14 != -1 && v14 < (int32_t)a1->f0x330_32) {
                            v15 = (struct s_140531010_0 *)sub_140531010(&local_e8, v7, v8, a4);
                            v16 = ((int64_t)v14 << 5) + a1->f0x328_64;
                            v17 = *(uint128_u *)(v16 + 16);
                            v18 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
                            v19 = *(uint128_u *)v16;
                            v20 = v_fmul32x4(v_fadd32x4(v19, v19), v18);
                            v21 = v_fmul32x4(v20, v19);
                            v22 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 6, 4), v_shuffle32x4(v19, v19, 0, 1, 4, 4));
                            v23 = v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 4), v_shuffle32x4(v19, v19, 3, 3, 7, 7));
                            v24 = v_fadd32x4(v23, v22);
                            v25 = v_fsub32x4(v22, v23);
                            v26 = v_fsub32x4(v18, v_fadd32x4(v_shuffle32x4(v21, v21, 2, 2, 5, 4), v_shuffle32x4(v21, v21, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff840;
                            v27 = v_shuffle32x4(v_shuffle32x4(v24, v26, 0, 0, 4, 4), v_shuffle32x4(v25, v26, 2, 0, 7, 4), 2, 0, 4, 6);
                            v28 = v_shuffle32x4(v_shuffle32x4(v25, v26, 0, 0, 5, 4), v_shuffle32x4(v24, v26, 1, 0, 7, 4), 0, 2, 4, 6);
                            v29 = v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 0, 5, 4), v26, 0, 2, 6, 7);
                            v30 = ((v17 ^ *(uint128_u *)&g_1424ff830) & *(uint128_u *)&g_1424ff840) ^ *(uint128_u *)&g_1424ff830;
                            v31 = *(uint128_u *)v15;
                            v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v28), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v29)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v30));
                            v33 = *(uint128_u *)((void *)v15 + 16);
                            v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v28), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v29)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v30));
                            v35 = *(uint128_u *)((void *)v15 + 32);
                            v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v28), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v29)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v30));
                            v37 = *(uint128_u *)((void *)v15 + 48);
                            v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v28), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v29)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v30));
                            v39 = *(uint128_u *)((void *)a1 + 224);
                            v40 = *(uint128_u *)((void *)a1 + 208);
                            v41 = *(uint128_u *)((void *)a1 + 240);
                            v42 = *(uint128_u *)((void *)a1 + 256);
                            local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v41)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v42));
                            local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v41)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v42));
                            local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v41)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v42));
                            local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v40), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v39)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v41)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v42));
                            sub_1408e0340(a1, a2);
                            sub_1405d8340(a2, a1->f0x88_64, a1->f0x90_64, &local_e8) /* likely */;
                            goto L_b82;
                        }
                        v12 = v14;
                    }
                }
                v43 = a2 != NULL;
                if (v43) {
                    sub_1403ab2f0(a2, &local_118);
                    v44 = *(uint32_u *)local_110;
                } else {
                    local_118 = 0;
                    *(uint32_u *)local_110 = 5;
                    *(uint32_u *)&local_110[4] = 5;
                    v45 = sub_140324c10(0, 10, 8) /* likely */;
                    local_118 = v45;
                    v46 = *(uint32_u *)local_110;
                    if (v46 == 0) {
                        v44 = v46;
                    } else {
                        memcpy(v45, u"None", (int64_t)v46 << 1) /* likely */;
                        v44 = *(uint32_u *)local_110;
                    }
                }
                v47 = v44 != 0 ? local_118 : (uint64_t)&g_141a682c0;
                if (v43) {
                    if (a2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a2 + 72, &local_138);
                        v48 = *(uint32_u *)local_130;
                    } else {
                        local_138 = 0;
                        *(uint32_u *)local_130 = 16;
                        *(uint32_u *)&local_130[4] = 16;
                        v49 = sub_140324c10(0, 32, 8) /* likely */;
                        local_138 = v49;
                        v50 = *(uint32_u *)local_130;
                        if (v50 == 0) {
                            v48 = v50;
                        } else {
                            memcpy(v49, u"<uninitialized>", (int64_t)v50 << 1) /* likely */;
                            v48 = *(uint32_u *)local_130;
                        }
                    }
                } else {
                    local_138 = 0;
                    *(uint32_u *)local_130 = 5;
                    *(uint32_u *)&local_130[4] = 5;
                    v51 = sub_140324c10(0, 10, 8) /* likely */;
                    local_138 = v51;
                    v52 = *(uint32_u *)local_130;
                    if (v52 == 0) {
                        v48 = v52;
                    } else {
                        memcpy(v51, u"None", (int64_t)v52 << 1) /* likely */;
                        v48 = *(uint32_u *)local_130;
                    }
                }
                v53 = v48 != 0 ? local_138 : (uint64_t)&g_141a682c0;
                v54 = (struct s_1408d51f0_38 *)sub_1403c4d50((void *)a2 + 104, &local_108);
                if (v54->f0x8_32 == 0) {
                    *(ptr_u *)shadow_0 = (void *)&g_141a682c0;
                } else {
                    *(uint64_u *)shadow_0 = v54->f0x0_64;
                }
                v55 = (struct s_1408d51f0_33 *)a1->f0x90_64;
                if (v55 != NULL) {
                    if (v55->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v55 + 72, &local_128);
                        v56 = *(uint32_u *)local_120;
                    } else {
                        local_128 = 0;
                        *(uint32_u *)local_120 = 16;
                        *(uint32_u *)&local_120[4] = 16;
                        v57 = sub_140324c10(0, 32, 8) /* likely */;
                        local_128 = v57;
                        v58 = *(uint32_u *)local_120;
                        if (v58 == 0) {
                            v56 = v58;
                        } else {
                            memcpy(v57, u"<uninitialized>", (int64_t)v58 << 1) /* likely */;
                            v56 = *(uint32_u *)local_120;
                        }
                    }
                } else {
                    local_128 = (uint64_t)v55;
                    *(uint32_u *)local_120 = 5;
                    *(uint32_u *)&local_120[4] = 5;
                    v59 = sub_140324c10(v55, 10, 8) /* likely */;
                    local_128 = v59;
                    v60 = *(uint32_u *)local_120;
                    if (v60 == 0) {
                        v56 = v60;
                    } else {
                        memcpy(v59, u"None", (int64_t)v60 << 1) /* likely */;
                        v56 = *(uint32_u *)local_120;
                    }
                }
                v61 = v56 != 0 ? local_128 : (uint64_t)&g_141a682c0;
                v62 = a1->f0x330_32;
                v63 = (struct s_1408d51f0_39 *)sub_1403c4d50(&shadow_2, &local_f8);
                if (v63->f0x8_32 == 0) {
                    v64 = (uint64_t)&g_141a682c0;
                } else {
                    v64 = v63->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"USkeletalMeshComponent::AttachComponent : Could not find bone '%s' index: %d SpaceBases: %d in %s attaching: %s (%s %s)", v64, v12, v62, v61, *(uint64_u *)shadow_0, v53, v47) /* likely */;
                local_f0 = 0;
                v65 = local_f8;
                if (v65 != 0) {
                    sub_140324820(v65) /* likely */;
                    local_f8 = 0;
                }
                *(uint64_u *)local_120 = 0;
                v66 = local_128;
                if (v66 != 0) {
                    sub_140324820(v66) /* likely */;
                    local_128 = 0;
                }
                local_100 = 0;
                v67 = local_108;
                if (v67 != 0) {
                    sub_140324820(v67) /* likely */;
                    local_108 = 0;
                }
                *(uint64_u *)local_130 = 0;
                v68 = local_138;
                if (v68 != 0) {
                    sub_140324820(v68) /* likely */;
                    local_138 = 0;
                }
                *(uint64_u *)local_110 = 0;
                v69 = local_118;
                if (v69 != 0) {
                    sub_140324820(v69) /* likely */;
                }
            }
        L_b82:
            if (a2 == NULL) {
                return;
            }
            v70 = *(ptr_u *)&g_1424f66d0;
            if (v70 == NULL) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
                v70 = *(ptr_u *)&g_1424f66d0;
                if (v70 == NULL) {
                    v71 = *(ptr_u *)&g_1424fb470;
                    v71->vt->vf17_DumpTempAllocsToFile(v71, a2, 1) /* likely */;
                    return;
                }
            }
            v72 = (struct s_1408d51f0_40 *)a2->f0x50_64;
            if (v72 == NULL) {
                return;
            }
            do {
                if (v72 == v70) {
                    v71 = *(ptr_u *)&g_1424fb470;
                    v71->vt->vf17_DumpTempAllocsToFile(v71, a2, 1) /* likely */;
                    return;
                }
                v72 = (struct s_1408d51f0_40 *)v72->f0x80_64;
            } while (v72 != NULL);
            return;
        }
        if (a2 != NULL) {
            sub_1403ad960(a2, &local_138, 0);
            v73 = *(uint32_u *)local_130;
        } else {
            local_138 = 0;
            *(uint32_u *)local_130 = 5;
            *(uint32_u *)&local_130[4] = 5;
            v74 = sub_140324c10(0, 10, 8) /* likely */;
            local_138 = v74;
            v75 = *(uint32_u *)local_130;
            if (v75 == 0) {
                v73 = v75;
            } else {
                memcpy(v74, u"None", (int64_t)v75 << 1) /* likely */;
                v73 = *(uint32_u *)local_130;
            }
        }
        *(uint32_u *)shadow_0 = 4;
        v76 = v73 != 0 ? local_138 : (uint64_t)&g_141a682c0;
        v77 = (struct s_1408d51f0_33 *)a1->f0x90_64;
        if (v77 == NULL) {
            v78 = (uint64_t)u"None";
            v79 = 4;
        } else {
            sub_1403ad960(v77, &local_118, 0);
            *(uint32_u *)shadow_0 = 13;
            v78 = *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0;
            v79 = 13;
        }
        v80 = (struct s_1408d51f0_34 *)sub_1403ad960(a1, &local_128, 0);
        if (v80->f0x8_32 == 0) {
            v81 = (uint64_t)&g_141a682c0;
        } else {
            v81 = v80->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"SkeletalMeshComponent %s in Actor %s has a ParentAnimComponent - should attach Component %s to that instead.", v81, v78, v76) /* likely */;
        *(uint64_u *)local_120 = 0;
        v82 = local_128;
        if (v82 != 0) {
            sub_140324820(v82) /* likely */;
            local_128 = 0;
        }
        if ((v79 & 1) != 0) {
            *(uint64_u *)local_110 = 0;
            v83 = local_118;
            if (v83 != 0) {
                sub_140324820(v83) /* likely */;
                local_118 = 0;
            }
        }
        *(uint64_u *)local_130 = 0;
        v84 = local_138;
    } else {
        v85 = (struct s_1408d51f0_32 *)sub_1403ab2f0(a1, &local_108);
        if (v85->f0x8_32 == 0) {
            v86 = (uint64_t)&g_141a682c0;
        } else {
            v86 = v85->f0x0_64;
        }
        if (a2 != NULL) {
            sub_1403ab2f0(a2, &local_138);
            v87 = *(uint32_u *)local_130;
        } else {
            local_138 = 0;
            *(uint32_u *)local_130 = 5;
            *(uint32_u *)&local_130[4] = 5;
            v88 = sub_140324c10(0, 10, 8) /* likely */;
            local_138 = v88;
            v89 = *(uint32_u *)local_130;
            if (v89 == 0) {
                v87 = v89;
            } else {
                memcpy(v88, u"None", (int64_t)v89 << 1) /* likely */;
                v87 = *(uint32_u *)local_130;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"USkeletalMeshComponent::AttachComponent: Trying to attach '%s' to '%s' which IsPendingKill. Aborting", v87 != 0 ? local_138 : (uint64_t)&g_141a682c0, v86) /* likely */;
        *(uint64_u *)local_130 = 0;
        v90 = local_138;
        if (v90 != 0) {
            sub_140324820(v90) /* likely */;
            local_138 = 0;
        }
        local_100 = 0;
        v84 = local_108;
    }
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
    }
    return;
}
