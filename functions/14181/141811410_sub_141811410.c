/* sub_141811410 @ 0x141811410
 * 1080 bytes, 51 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181144f sub_141815cf0
 *   0x14181146f (indirect)
 *   0x14181149c sub_141815a40
 *   0x1418114e8 sub_141809e90
 *   0x141811549 (indirect)
 *   0x14181156e sub_141815a40
 *   0x1418115f3 (indirect)
 *   0x14181163e (indirect)
 *   0x1418116ac sub_14180d5e0
 *   0x141811744 (indirect)
 *   0x14181178e (indirect)
 *   0x1418117ec sub_141815b00
 * structure: 27 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141811410(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141811410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_141811410_32 * */
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64; /* struct s_141815a40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811410_0) == 208, "");

struct s_14180d5e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141815a40_0; /* likely: accessed elsewhere (types.h) */

struct s_141811410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811410_32) == 1584, "");

struct s_141811410_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141815a40_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811410_33) == 16, "");

struct s_141815a40_2; /* likely: accessed elsewhere (types.h) */

struct s_141811410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141811410_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811410_34) == 64, "");

struct s_141811410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811410_35) == 56, "");

struct s_141811410_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141815a40_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811410_36) == 16, "");

struct s_141811410_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141811410_37) == 16, "");

// 0x141811410 sub_141811410 (1080 bytes)
// likely: that there is no result (heuristic)
void sub_141811410(struct s_141811410_0 *a1, uint8_t a2, struct s_14180d5e0_0 *a3)
{
    uint64_t v1, v6, v9, v12, v16, v19, v20, v21, v25, v31, v33, v39, v42, v43, v44, v48, v54, v56;
    struct s_141811410_32 *v2;
    void *v3, *v10, *v13, *v24, *v26, *v27, *v28, *v29, *v30, *v32, *v34, *v47, *v49, *v50, *v51, *v52,
        *v53, *v55, *v57;
    struct s_141811410_33 *v4;
    uint32_t v5, v11, v15, v22, v23, v35, v36, v38, v45, v46, v58, v59;
    uint128_t v7, v8, v17, v18, v40, v41;
    struct s_141811410_36 *v14;
    struct s_141811410_37 *v37;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2;
    a1->f0x88_64 = a1->f0x80_64;
    sub_141815cf0(a1->f0xc8_64);
    v2 = (struct s_141811410_32 *)a1->f0x60_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x628_64;
        v4 = (struct s_141811410_33 *)VCALL(v3, 64)(v3, v1) /* likely */;
        if (v4 != NULL) {
            if (v4->f0x0_32 != 0) {
                sub_141815a40(a1->f0xc8_64, *(uint64_u *)(a1->f0x60_64 + 1576), v4->f0x8_64);
            }
            if (v4->f0x0_32 != 0) {
                v5 = 0;
                do {
                    v6 = ((uint64_t)v5 << 5) + v4->f0x8_64;
                    v7 = *(uint128_u *)v6;
                    v8 = *(uint128_u *)(v6 + 16);
                    v9 = a1->f0x88_64;
                    local_48 = v7;
                    local_38 = v8;
                    if (a1->f0x90_64 <= v9) {
                        sub_141809e90((void *)a1 + 128, (uint32_t)(((int64_t)(v9 - a1->f0x80_64) >> 5 << 1) + 2));
                    }
                    v10 = (void *)a1->f0x88_64;
                    v11 = v5 + 1;
                    *(uint128_u *)v10 = v7;
                    *(uint128_u *)(v10 + 16) = v8;
                    a1->f0x88_64 = a1->f0x88_64 + 32;
                    v5 = v11;
                } while (v5 < v4->f0x0_32);
            }
        }
    }
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v12 << 3)) + 56) + 48);
            v14 = (struct s_141811410_36 *)VCALL(v13, 64)(v13, v1) /* likely */;
            if (v14 == NULL) goto continue_b30;
            if (v14->f0x0_32 != 0) {
                sub_141815a40(a1->f0xc8_64, v13, v14->f0x8_64);
            }
            if (v14->f0x0_32 == 0) goto continue_b30;
            v15 = 0;
            do {
                v16 = ((uint64_t)v15 << 5) + v14->f0x8_64;
                v17 = *(uint128_u *)v16;
                v18 = *(uint128_u *)(v16 + 16);
                v19 = a1->f0x90_64;
                v20 = a1->f0x88_64;
                local_38 = v17;
                local_48 = v18;
                if (v19 > v20) goto continue_b28;
                v21 = a1->f0x80_64;
                v22 = ((int64_t)(v20 - v21) >> 5 << 1) + 2;
                if (v21 != 0) {
                    v23 = (int64_t)(v19 - v21) >> 5;
                } else {
                    v23 = 0;
                }
                if (v23 >= v22) goto continue_b28;
                v24 = *(ptr_u *)&g_1425578d0;
                v25 = (uint64_t)v22 << 5;
                v26 = (void *)VCALL(v24, 2)(v24, v25, 289) /* likely */;
                v27 = (void *)a1->f0x88_64;
                v28 = (void *)a1->f0x80_64;
                v29 = v26;
                while (v28 != v27) {
                    *(uint128_u *)v29 = *(uint128_u *)v28;
                    v30 = v28 + 32;
                    *(uint128_u *)(v29 + 16) = *(uint128_u *)(v28 + 16);
                    v28 = v30;
                    v29 = v29 + 32;
                }
                v31 = a1->f0x80_64;
                if (v31 != 0) {
                    v32 = *(ptr_u *)&g_1425578d0;
                    VCALL(v32, 5)(v32, v31, v27) /* likely */;
                }
                v33 = ((uint64_t)(uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 5) << 5) + (uint64_t)v26;
                a1->f0x90_64 = v25 + (uint64_t)v26;
                a1->f0x88_64 = v33;
                a1->f0x80_64 = (uint64_t)v26;
            continue_b28:
                v34 = (void *)a1->f0x88_64;
                v35 = v15 + 1;
                *(uint128_u *)v34 = v17;
                *(uint128_u *)(v34 + 16) = v18;
                a1->f0x88_64 = a1->f0x88_64 + 32;
                v15 = v35;
            } while (v15 < v14->f0x0_32);
        continue_b30:
            v36 = (uint32_t)v12 + 1;
            v12 = v36;
        } while (v36 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    }
    v37 = (struct s_141811410_37 *)sub_14180d5e0(a3, a2);
    if (v37 != NULL && v37->f0x0_32 != 0) {
        v38 = 0;
        do {
            v39 = ((uint64_t)v38 << 5) + v37->f0x8_64;
            v40 = *(uint128_u *)v39;
            v41 = *(uint128_u *)(v39 + 16);
            v42 = a1->f0x90_64;
            v43 = a1->f0x88_64;
            local_38 = v40;
            local_48 = v41;
            if (v42 > v43) goto continue_1418117be;
            v44 = a1->f0x80_64;
            if (v44 != 0) {
                v45 = (int64_t)(v42 - v44) >> 5;
            } else {
                v45 = 0;
            }
            v46 = ((int64_t)(v43 - v44) >> 5 << 1) + 2;
            if (v45 >= v46) goto continue_1418117be;
            v47 = *(ptr_u *)&g_1425578d0;
            v48 = (uint64_t)v46 << 5;
            v49 = (void *)VCALL(v47, 2)(v47, v48, 289) /* likely */;
            v50 = (void *)a1->f0x88_64;
            v51 = (void *)a1->f0x80_64;
            v52 = v49;
            while (v51 != v50) {
                *(uint128_u *)v52 = *(uint128_u *)v51;
                v53 = v51 + 32;
                *(uint128_u *)(v52 + 16) = *(uint128_u *)(v51 + 16);
                v51 = v53;
                v52 = v52 + 32;
            }
            v54 = a1->f0x80_64;
            if (v54 != 0) {
                v55 = *(ptr_u *)&g_1425578d0;
                VCALL(v55, 5)(v55, v54, v50) /* likely */;
            }
            v56 = ((uint64_t)(uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 5) << 5) + (uint64_t)v49;
            a1->f0x90_64 = v48 + (uint64_t)v49;
            a1->f0x88_64 = v56;
            a1->f0x80_64 = (uint64_t)v49;
        continue_1418117be:
            v57 = (void *)a1->f0x88_64;
            v58 = v38 + 1;
            *(uint128_u *)v57 = v40;
            *(uint128_u *)(v57 + 16) = v41;
            a1->f0x88_64 = a1->f0x88_64 + 32;
            v38 = v58;
        } while (v38 < v37->f0x0_32);
    }
    sub_141815b00(a1->f0xc8_64, (void *)a1 + 128, a2);
    v59 = (uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 5);
    a1->f0x98_32 = v59;
    if (v59 == 0) {
        a1->f0xa0_64 = 0;
        return;
    }
    a1->f0xa0_64 = a1->f0x80_64;
    return;
}
