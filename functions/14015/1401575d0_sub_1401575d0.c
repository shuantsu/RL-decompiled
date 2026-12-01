/* sub_1401575d0 @ 0x1401575d0
 * 990 bytes, 44 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401579b0, unwind sub_140157a70, unwind sub_140157ac0, unwind sub_140157b70, unwind sub_140157bc0, unwind sub_140157c00, unwind sub_140157c30
 * calls:
 *   0x14015761d (indirect)
 *   0x14015762a (indirect)
 *   0x14015764e sub_140092130
 *   0x14015766a memcpy (import)
 *   0x140157681 memset (import)
 *   0x14015768c (indirect)
 *   0x1401576c8 (indirect)
 *   0x1401576ee (indirect)
 *   0x140157748 (indirect)
 *   0x140157768 memchr (import)
 *   0x1401577bf (indirect)
 *   0x140157800 memcpy (import)
 *   0x1401578a1 free (import)
 *   0x1401578b7 (indirect)
 *   0x140157931 free (import)
 *   0x140157947 (indirect)
 *   0x140157970 sub_14170a484
 *   0x140157992 sub_140085710
 *   0x1401579a4 sub_14170a418
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff61f "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayP..."
 *   0x142002634 "EncodingParameters"
 * globals:
 *   0x1424fb280 g_1424fb280 write|arg 8
 *   0x1424fb288 g_1424fb288 write 4
 *   0x14251bcb8 g_14251bcb8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1401575d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401575d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401575d0_32) == 96, "");

struct s_1401575d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401575d0_33) == 100, "");

struct s_1401575d0_16 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401575d0_16) == 16, "");

// 0x1401575d0 sub_1401575d0 (990 bytes)
// likely: the result (heuristic)
struct s_1401575d0_16 *sub_1401575d0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1401575d0_32 *gs_base; // = gs_base at entry
    uint8_t v1, v21, v23;
    void *v2, *v3, *v8, *v10, *v11, *v14, *v15, *v17, *v18, *v19, *v20, *v26, *v37, *v43, *v44;
    uint64_t v4, v5, v6, v7, v9, v12, v13, v16, v22, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v38, v39, v40, v41, v42;
    struct s_1401575d0_16 *v24;
    uint8_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_70 = a2;
    if (((uint8_t)a4 & 7) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)a3 != 0;
        a3 = a3 + 1;
    }
    v2 = (void *)VCALL(a1, 6)(a1) /* likely */;
    v3 = *(ptr_u *)v2;
    local_58 = (uint64_t)v2;
    v4 = VTCALL(v3, 8)(v2) /* likely */;
    v5 = a4 >> 3;
    v6 = (uint32_t)v4;
    local_60 = v5;
    if (v5 == 0) {
        local_50 = 0;
    } else {
        v7 = sub_140092130(v5) /* likely */;
        local_50 = v7;
        if (a3 == NULL || v7 == 0) {
            memset(v7, 0, v5) /* likely */;
        } else {
            memcpy(v7, a3, v5) /* likely */;
        }
    }
    v8 = (void *)VCALL(a1, 7)(a1) /* likely */;
    v9 = local_60 - v6;
    v10 = (void *)local_50;
    v11 = v10 + v6;
    v12 = *(uint64_u *)(*(uint64_u *)v8 + 8);
    local_68 = (uint64_t)v8;
    v13 = local_58;
    ((fn_t)v12)(v8, v13, v10, v6, v11, v9, 1) /* likely */;
    v14 = (void *)local_68;
    VCALL(v14, 1)(v14, v13, v11, v9, v10, v6, 1) /* likely */;
    local_88 = 0xffffffffffffffff;
    *(uint128_u *)local_80 = 0;
    local_a8 = 0;
    *(uint128_u *)local_a0 = 0;
    if (*(int32_u *)&g_14251bcb8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bcb8);
        if (*(uint32_u *)&g_14251bcb8 == -1) {
            *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayParameter]";
            *(uint32_u *)&g_1424fb288 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251bcb8);
        }
    }
    v15 = (void *)a6;
    VCALL(v15, 1)(v15, "EncodingParameters", &g_1424fb280, &local_a8) /* likely */;
    v16 = local_50 + local_60;
    v17 = v11 + v6;
    v18 = (void *)memchr(v17, 1, v16 - (uint64_t)v17) /* likely */;
    v19 = (void *)(v18 == NULL ? v16 : (uint64_t)v18);
    if (v17 == v19) {
        v20 = (void *)local_58;
    } else {
        v20 = (void *)local_58;
        while (*(uint8_t *)v17 == 0) {
            v17 = v17 + 1;
            if (v19 == v17) {
                v17 = v19;
                break;
            }
        }
    }
    v21 = local_a8;
    v22 = VCALL(v20, 14)(v20, v11, *(uint64_u *)(v21 != 0 ? (uint64_t)&local_80[8] : (uint64_t)local_a0), *(uint64_u *)(v21 == 0 ? (uint64_t)&local_a0[8] : (uint64_t)local_80)) /* likely */;
    if ((((uint64_t)v19 == v16) | (v1 | (v5 < (v6 << 1) + 1))) != 0) {
        v23 = 0;
        v24 = (struct s_1401575d0_16 *)local_70;
        v25 = 0;
    } else {
        v24 = (struct s_1401575d0_16 *)local_70;
        if (v17 != v19 || (uint8_t)v22 != 1) {
            v23 = 0;
            v25 = 0;
        } else {
            v26 = v19 + 1;
            v25 = v16 - (uint64_t)v26;
            memcpy(a5, v26, v25) /* likely */;
            v23 = 1;
        }
    }
    v24->f0x0_8 = v23;
    v24->f0x8_64 = v25;
    v27 = local_88;
    v28 = *(uint64_u *)local_80;
    v29 = v27 < v28 ? v27 : v28;
    v30 = *(uint64_u *)&local_80[8];
    v31 = local_60;
    if (v29 == 0) {
        v32 = __clobbered_rdx;
    } else {
        v32 = v30 + v29;
        v28 = v29 - 1;
        v33 = v29 & 7;
        if (v33 != 0) {
            v34 = 0;
            do {
                v32 = v32 - 1;
                *(uint8_t *)v32 = 0;
                v34 = v34 + 1;
            } while (v33 != v34);
            v29 = v29 - v34;
        }
        if (v28 >= 7) {
            v35 = 0;
            do {
                v36 = v32 + v35;
                *(uint8_t *)(v36 - 1) = 0;
                *(uint8_t *)(v36 - 2) = 0;
                *(uint8_t *)(v36 - 3) = 0;
                *(uint8_t *)(v36 - 4) = 0;
                *(uint8_t *)(v36 - 5) = 0;
                *(uint8_t *)(v36 - 6) = 0;
                *(uint8_t *)(v36 - 7) = 0;
                *(uint8_t *)(v36 - 8) = 0;
                v35 = v35 - 8;
            } while (-v29 != v35);
        }
    }
    free(v30, v32, v28) /* likely */;
    v37 = (void *)local_68;
    if (v37 != NULL) {
        VCALL(v37, 0)(v37, 1) /* likely */;
    }
    v38 = local_50;
    if (v31 != 0) {
        v39 = v31 & 7;
        if (v39 == 0) {
            v40 = v31;
        } else {
            v41 = 0;
            do {
                v16 = v16 - 1;
                *(uint8_t *)v16 = 0;
                v41 = v41 + 1;
            } while (v39 != v41);
            v40 = v31 - v41;
        }
        if (v31 - 1 >= 7) {
            v42 = 0;
            do {
                v43 = (void *)(v16 + v42);
                *(uint8_t *)(v43 - 1) = 0;
                *(uint8_t *)(v43 - 2) = 0;
                *(uint8_t *)(v43 - 3) = 0;
                *(uint8_t *)(v43 - 4) = 0;
                *(uint8_t *)(v43 - 5) = 0;
                *(uint8_t *)(v43 - 6) = 0;
                *(uint8_t *)(v43 - 7) = 0;
                *(uint8_t *)(v43 - 8) = 0;
                v42 = v42 - 8;
            } while (-v40 != v42);
        }
    }
    free(v38) /* likely */;
    v44 = (void *)local_58;
    if (v44 != NULL) {
        VCALL(v44, 0)(v44, 1) /* likely */;
    }
    return v24;
}
