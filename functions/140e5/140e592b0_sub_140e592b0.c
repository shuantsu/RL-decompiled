/* sub_140e592b0 @ 0x140e592b0
 * 1274 bytes, 57 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e592db class_141a8a4c0::class_141a8a4c0
 *   0x140e592f2 (indirect)
 *   0x140e5931e (indirect)
 *   0x140e59335 (indirect)
 *   0x140e5934c (indirect)
 *   0x140e5936b (indirect)
 *   0x140e59384 (indirect)
 *   0x140e5939f (indirect)
 *   0x140e593aa sub_140e12600
 *   0x140e593d8 sub_1402d7bd0
 *   0x140e593f3 sub_1402d7bd0
 *   0x140e59423 sub_140324c10
 *   0x140e5946b sub_1403ad9a0
 *   0x140e59477 sub_1403ae6f0
 *   0x140e59494 sub_1403c3700
 *   0x140e594b7 sub_140338f40
 *   0x140e594c3 sub_14033a0d0
 *   0x140e594e8 sub_1403ada40
 *   0x140e59515 sub_1403b9410
 *   0x140e59588 sub_140338f40
 *   0x140e59594 sub_14033a0d0
 *   0x140e595d2 (indirect)
 *   0x140e595e0 (indirect)
 *   0x140e595e6 sub_140302600
 *   0x140e59615 (indirect)
 *   0x140e59634 (indirect)
 *   0x140e5966a (indirect)
 *   0x140e59698 sub_140338f40
 *   0x140e596a4 sub_14033a0d0
 *   0x140e596e9 (indirect)
 *   0x140e59706 (indirect)
 *   0x140e5971a sub_140e12600
 *   0x140e59728 (indirect)
 *   0x140e59745 (indirect)
 *   0x140e5975c (indirect)
 *   0x140e59773 (indirect)
 *   0x140e59792 (indirect)
 * structure: 31 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_140e592b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140e592b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[120];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[80];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e592b0_0) == 260, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e592b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e592b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e592b0_32) == 88, "");

struct s_140e592b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e592b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e592b0_33) == 136, "");

struct s_140e592b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e592b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e592b0_34) == 88, "");

struct s_140e592b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e592b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e592b0_35) == 136, "");

// 0x140e592b0 sub_140e592b0 (1274 bytes)
// likely: that there is no result (heuristic)
void sub_140e592b0(struct s_140e592b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v6, v8, v11, v13, v17, v23, v25, v30, v33, v42, v45;
    void *v3, *v14, *v18, *v27, *v32, *v34, *v35, *v37, *v39, *v40, *v44;
    int32_t v4, v5, v7, v9, v10, v12, v20, v21, v24, v29, v31, v41, v43;
    struct s_1403ab3f0_0 *v15;
    struct s_1403b9410_0 *v16;
    struct s_1403b9410_1 *v19;
    uint32_t v22;
    struct s_140e592b0_32 *v26;
    struct s_140e592b0_33 *v28;
    struct s_140e592b0_34 *v36;
    struct s_140e592b0_35 *v38;
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint32_t local_98;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_1 = a2;
    class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_e8, a1);
    local_e8 = (uint64_t)&g_141a8a5b8;
    v1 = VCALL(a1, 11)(a1) /* likely */;
    shadow_2 = v1;
    *(uint32_u *)shadow_0 = 0;
    if (local_98 == 0) {
        v2 = 4;
    } else {
        VCALL(&local_e8, 1)(&local_e8, &shadow_0[3], 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, &shadow_0[2], 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, &shadow_0[1], 1) /* likely */;
        v2 = 1;
    }
    VCALL(&local_e8, 1)(&local_e8, shadow_0, v2) /* likely */;
    if (a1->f0x18_32 == 0) {
        v3 = (void *)a1 + 256;
    } else {
        *(uint64_u *)local_f8 = VCALL(a1, 11)(a1) /* likely */;
        VCALL(a1, 14)(a1, (int64_t)(int32_t)(*(uint32_u *)shadow_0 + (uint32_t)v1)) /* likely */;
        sub_140e12600(&local_e8, (void *)a1 + 248);
        v4 = a1->f0x100_32;
        v5 = a1->f0xa0_32;
        if (v4 <= v5) {
            if (v4 >= v5) goto L_b12;
            a1->f0xa0_32 = v4;
            v6 = sub_1402d7bd0((uint32_t)v4, a1->f0xa4_32, 8);
            if ((uint32_t)v6 == a1->f0xa4_32) goto L_b12;
        } else {
            a1->f0xa0_32 = v4;
            v7 = a1->f0xa4_32;
            if (v4 <= v7) goto L_b12;
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v7, 8);
        }
        a1->f0xa4_32 = v6;
        v8 = a1->f0x98_64;
        if (v8 != 0 || (int32_t)v6 >= 1) {
            a1->f0x98_64 = sub_140324c10(v8, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    L_b12:
        v9 = a1->f0x100_32;
        if (v9 < 1) {
            v10 = v9;
        } else {
            v11 = 0;
            v12 = 0;
            do {
                v13 = a1->f0xf8_64 + v11;
                if (*(uint32_u *)(v13 + 8) == 0) {
                    v14 = (void *)&g_141a682c0;
                } else {
                    v14 = *(ptr_u *)v13;
                }
                v15 = *(ptr_u *)&g_142471e78;
                if (v15 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v15 = *(ptr_u *)&g_142471e78;
                }
                v16 = (struct s_1403b9410_0 *)sub_1403c3700(v15, 0, v14, 0, 0, 0);
                if (v16 == NULL) {
                    v17 = 0;
                    goto continue_b25;
                }
                v18 = *(ptr_u *)&g_1423de378;
                if (v18 == NULL) {
                    *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                    sub_14033a0d0();
                    v18 = *(ptr_u *)&g_1423de378;
                }
                v19 = (struct s_1403b9410_1 *)(v16 != v18 ? *(uint64_u *)shadow_1 : 0xffffffffffffffff);
                shadow_3 = 0;
                if ((uint64_t)v19 == 0xffffffffffffffff) {
                    v19 = (struct s_1403b9410_1 *)sub_1403ada40();
                }
                v17 = sub_1403b9410(v16, v19, shadow_3, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            continue_b25:
                *(uint64_u *)(a1->f0x98_64 + ((int64_t)*(int32_u *)(v13 + 16) << 3)) = v17;
                v20 = v12 + 1;
                v21 = a1->f0x100_32;
                v11 = v11 + 24;
                v12 = v20;
            } while (v12 < v21);
            v10 = v21;
        }
        if (v10 >= 1) {
            v22 = shadow_2;
            v23 = 0;
            v24 = 0;
            do {
                v25 = a1->f0xf8_64 + v23;
                v26 = *(ptr_u *)(a1->f0x98_64 + ((int64_t)*(int32_u *)(v25 + 16) << 3));
                if (v26 == NULL) goto continue_b38;
                if (*(uint64_u *)&g_1423de378 == 0) {
                    *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                    sub_14033a0d0();
                }
                v27 = *(ptr_u *)&g_1423de378;
                if (v27 == NULL) goto continue_b38;
                v28 = (struct s_140e592b0_33 *)v26->f0x50_64;
                while (v28 != NULL) {
                    if (v28 == v27) goto continue_b38;
                    v28 = (struct s_140e592b0_33 *)v28->f0x80_64;
                }
                VCALL(a1, 14)(a1, (int64_t)(int32_t)(*(uint32_u *)(v25 + 20) + v22)) /* likely */;
                VCALL(v26, 13)(v26, &local_e8) /* likely */;
                sub_140302600(v26);
            continue_b38:
                v29 = v24 + 1;
                v23 = v23 + 24;
                v24 = v29;
            } while (v24 < (int32_t)a1->f0x100_32);
        }
        VCALL(a1, 14)(a1, (int64_t)*(int32_u *)local_f8) /* likely */;
        a2 = *(ptr_u *)shadow_1;
        v3 = (void *)a1 + 256;
        v1 = shadow_2;
    }
    VCALL(a2, 13)(a2, &local_e8) /* likely */;
    if (a1->f0x1c_32 == 0) {
        return;
    }
    if (*(int32_u *)v3 >= 1) {
        v30 = 0;
        v31 = 0;
        do {
            v32 = (void *)a1->f0xf8_64;
            v33 = VCALL(a1, 11)(a1) /* likely */;
            v34 = v32 + v30;
            *(uint32_u *)(v34 + 20) = (uint32_t)v33 - (uint32_t)v1;
            v35 = v34 + 16;
            v36 = *(ptr_u *)(a1->f0x98_64 + ((int64_t)*(int32_u *)v35 << 3));
            v37 = *(ptr_u *)&g_1423de378;
            if (v37 == NULL) {
                *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                sub_14033a0d0();
                v37 = *(ptr_u *)&g_1423de378;
                if (v37 == NULL) goto continue_b51;
            }
            v38 = (struct s_140e592b0_35 *)v36->f0x50_64;
            if (v38 == NULL) {
                v39 = *(ptr_u *)(a1->f0x98_64 + ((int64_t)*(int32_u *)v35 << 3));
                VCALL(v39, 13)(v39, &local_e8) /* likely */;
            } else {
                while (v38 != v37) {
                    v38 = (struct s_140e592b0_35 *)v38->f0x80_64;
                    if (v38 == NULL) {
                        v40 = *(ptr_u *)(a1->f0x98_64 + ((int64_t)*(int32_u *)v35 << 3));
                        VCALL(v40, 13)(v40, &local_e8) /* likely */;
                        break;
                    }
                }
            }
        continue_b51:
            v41 = v31 + 1;
            v1 = shadow_2;
            v30 = v30 + 24;
            v31 = v41;
        } while (v31 < *(int32_u *)v3);
    }
    v42 = VCALL(a1, 11)(a1) /* likely */;
    v43 = shadow_2;
    *(uint32_u *)shadow_1 = (uint32_t)v42 - v43;
    sub_140e12600(&local_e8, (void *)a1 + 248);
    VCALL(a1, 14)(a1, (int64_t)v43) /* likely */;
    v44 = (void *)local_e8;
    if (local_98 == 0) {
        v45 = 4;
    } else {
        VTCALL(v44, 1)(&local_e8, &shadow_1[3], 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, &shadow_1[2], 1) /* likely */;
        VCALL(&local_e8, 1)(&local_e8, &shadow_1[1], 1) /* likely */;
        v44 = (void *)local_e8;
        v45 = 1;
    }
    ((fn_t)*(uint64_u *)(v44 + 8))(&local_e8, shadow_1, v45) /* likely */;
    return;
}
