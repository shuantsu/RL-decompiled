/* sub_140157130 @ 0x140157130
 * 723 bytes, 16 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140157410, unwind sub_140157450, unwind sub_140157510, unwind sub_140157560, unwind sub_1401575a0
 * calls:
 *   0x140157181 (indirect)
 *   0x14015718e (indirect)
 *   0x1401571f8 (indirect)
 *   0x140157230 (indirect)
 *   0x140157260 memset (import)
 *   0x140157281 memcpy (import)
 *   0x140157293 (indirect)
 *   0x14015729d (indirect)
 *   0x1401572ce (indirect)
 *   0x1401572f4 (indirect)
 *   0x140157302 (indirect)
 *   0x140157391 free (import)
 *   0x1401573a7 (indirect)
 *   0x1401573c5 sub_14170a484
 *   0x1401573e7 sub_140085710
 *   0x1401573f9 sub_14170a418
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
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
 *   signature: void sub_140157130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140157130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140157130_32) == 96, "");

struct s_140157130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140157130_33) == 100, "");

// 0x140157130 sub_140157130 (723 bytes)
// likely: that there is no result (heuristic)
void sub_140157130(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140157130_32 *gs_base; // = gs_base at entry
    uint64_t v1, v5, v7, v10, v11, v14, v15, v16, v17, v18, v22, v23, v24, v27, v28, v29, v30, v32, v33,
        v34, v35;
    void *v2, *v3, *v4, *v6, *v9, *v12, *v13, *v19, *v20, *v21, *v25, *v26, *v31, *v36, *v37;
    uint8_t v8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint8_t local_90[16];
    uint64_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a6;
    v2 = (void *)a5;
    if (((uint8_t)v1 & 7) != 0) {
        *(uint8_t *)v2 = 0;
        v2 = v2 + 1;
    }
    v3 = (void *)VCALL(a1, 6)(a1) /* likely */;
    v4 = *(ptr_u *)v3;
    local_58 = (uint64_t)v3;
    v5 = VTCALL(v4, 8)(v3) /* likely */;
    local_50 = a2;
    local_a8 = (uint64_t)a1;
    local_78 = 0xffffffffffffffff;
    *(uint128_u *)local_70 = 0;
    local_98 = 0;
    *(uint128_u *)local_90 = 0;
    if (*(int32_u *)&g_14251bcb8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bcb8);
        if (*(uint32_u *)&g_14251bcb8 == -1) {
            *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayParameter]";
            *(uint32_u *)&g_1424fb288 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251bcb8);
        }
    }
    local_b0 = a3;
    v6 = (void *)a7;
    VCALL(v6, 1)(v6, "EncodingParameters", &g_1424fb280, &local_98) /* likely */;
    v7 = (uint32_t)v5;
    v8 = local_98;
    v9 = v2 + v7;
    v10 = *(uint64_u *)(v8 == 0 ? (uint64_t)&local_90[8] : (uint64_t)local_70);
    v11 = *(uint64_u *)(v8 != 0 ? (uint64_t)&local_70[8] : (uint64_t)local_90);
    v12 = (void *)local_58;
    v13 = *(ptr_u *)v12;
    local_60 = (uint64_t)v9;
    VTCALL(v13, 12)(v12, v9, v11, v10) /* likely */;
    v14 = v1 >> 3;
    v15 = v14 - v7;
    v16 = local_60;
    local_a0 = (uint64_t)v2;
    v17 = ~a4;
    memset(v16 + v7, 0, v17 - v7 + v15) /* likely */;
    *(uint8_t *)(v16 + (v17 + v15)) = 1;
    v18 = local_a0;
    memcpy(v14 + v18 - a4, local_b0, a4) /* likely */;
    v19 = (void *)local_50;
    VCALL(v19, 9)(v19, v18, v7) /* likely */;
    v20 = (void *)local_a8;
    v21 = (void *)VCALL(v20, 7)(v20) /* likely */;
    v22 = *(uint64_u *)(*(uint64_u *)v21 + 8);
    local_50 = (uint64_t)v21;
    v23 = local_58;
    v24 = local_60;
    ((fn_t)v22)(v21, v23, v24, v15, v18, v7, 1) /* likely */;
    v25 = (void *)local_50;
    VCALL(v25, 1)(v25, v23, v18, v7, v24, v15, 1) /* likely */;
    v26 = (void *)local_50;
    VCALL(v26, 0)(v26, 1) /* likely */;
    v27 = local_78;
    v28 = *(uint64_u *)local_70;
    v29 = v27 < v28 ? v27 : v28;
    v30 = *(uint64_u *)&local_70[8];
    if (v29 != 0) {
        v31 = (void *)(v30 + v29);
        v32 = v29 & 7;
        if (v32 == 0) {
            v33 = v29;
        } else {
            v34 = 0;
            do {
                v31 = v31 - 1;
                *(uint8_t *)v31 = 0;
                v34 = v34 + 1;
            } while (v32 != v34);
            v33 = v29 - v34;
        }
        if (v29 - 1 >= 7) {
            v35 = 0;
            do {
                v36 = v31 + v35;
                *(uint8_t *)(v36 - 1) = 0;
                *(uint8_t *)(v36 - 2) = 0;
                *(uint8_t *)(v36 - 3) = 0;
                *(uint8_t *)(v36 - 4) = 0;
                *(uint8_t *)(v36 - 5) = 0;
                *(uint8_t *)(v36 - 6) = 0;
                *(uint8_t *)(v36 - 7) = 0;
                *(uint8_t *)(v36 - 8) = 0;
                v35 = v35 - 8;
            } while (-v33 != v35);
        }
    }
    free(v30) /* likely */;
    v37 = (void *)local_58;
    if (v37 != NULL) {
        VCALL(v37, 0)(v37, 1) /* likely */;
    }
    return;
}
