/* sub_140731ee0 @ 0x140731ee0
 * 574 bytes, 21 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140732002 sub_14072b780
 *   0x140732044 sub_1403ada40
 *   0x140732069 sub_1403b9410
 *   0x140732089 sub_140788030
 *   0x140732095 sub_14078b3c0
 *   0x1407320ef sub_1403a9c70
 *   0x140732100 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fc480 g_1424fc480 read 8
 *   0x1424fde68 g_1424fde68 read|write 8
 * interface:
 *   signature: i64@rax sub_140731ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140731ee0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140731ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2592];
    uint64_t f0xa20_64; /* pointer */
    uint8_t _pad_0xa28[56];
    uint64_t f0xa60_64;
    uint32_t f0xa68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731ee0_0) == 2668, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140731ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140731ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731ee0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140731ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140731ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731ee0_33) == 136, "");

struct s_140731ee0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731ee0_16) == 8, "");

// 0x140731ee0 sub_140731ee0 (574 bytes)
// likely: the result (heuristic)
struct s_140731ee0_16 *sub_140731ee0(struct s_140731ee0_0 *a1, struct s_1403b9410_0 *a2)
{
    int32_t v1, v12, v16, v17, v22;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v15;
    uint64_t v9, v13, v14, v18, v24;
    void *v11, *v20;
    struct s_140731ee0_32 *v19;
    struct s_140731ee0_33 *v21;
    struct s_140731ee0_16 *v23;
    uint64_t local_48;
    uint128_t local_40;
    uint128_t local_30;
    uint128_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0xa68_32;
    if (v1 != 0) {
        v2 = ((uint32_t)(uint64_t)a2 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)a2);
        v3 = -(uint32_t)(v2 + (uint64_t)a2) ^ (v2 >> 13);
        v4 = ((uint32_t)(uint64_t)a2 - v3 - v2) ^ (v3 >> 12);
        v5 = (v2 - v4 - v3) ^ (v4 << 16);
        v6 = (v3 - v4 - v5) ^ (v5 >> 5);
        v7 = (v4 - v6 - v5) ^ (v6 >> 3);
        v8 = (v7 << 10) ^ (v5 - v7 - v6);
        v9 = a1->f0xa60_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 2648 : 0) | v9) + ((((int32_t)(v6 - v8 - v7) ^ ((uint64_t)v8 >> 15)) & ((int64_t)v1 - 1)) << 2));
        v11 = (void *)a1->f0xa20_64;
        v12 = v10;
        while (v12 != -1) {
            v13 = ((int64_t)v12 << 6) + (uint64_t)v11;
            if (*(uint64_u *)v13 == (uint64_t)a2) {
                v14 = v13 == 0 ? 0 : v13 + 8;
                if (v14 != 0) goto L_b7;
                break;
            }
            v15 = *(uint32_u *)(v13 + 56);
            v12 = v15;
        }
    }
    local_48 = (uint64_t)a2;
    local_40 = 0;
    local_30 = 0;
    local_20 = 0;
    sub_14072b780((void *)a1 + 2592, shadow_0, &local_48, 0);
    v14 = a1->f0xa20_64 + (((int64_t)*(int32_u *)shadow_0 << 6) + 8);
L_b7:
    v16 = *(uint32_u *)v14;
    if (v16 < 5) {
        v17 = v16;
    } else {
        *(uint32_u *)v14 = 0;
        v17 = 0;
    }
    if (*(uint64_u *)(v14 + ((int64_t)v17 << 3) + 8) == 0) {
        v18 = *(uint64_u *)&g_1423b8e68;
        *(uint64_u *)shadow_0 = 0;
        v19 = (struct s_140731ee0_32 *)sub_1403b9410(a2, sub_1403ada40(), 0, 0, 0, v18, 0, 0);
        if (v19 != NULL) {
            v20 = *(ptr_u *)&g_1424fde68;
            if (v20 == NULL) {
                *(uint64_u *)&g_1424fde68 = sub_140788030(u"Engine");
                sub_14078b3c0();
                v20 = *(ptr_u *)&g_1424fde68;
                if (v20 == NULL) goto L_b18;
            }
            v21 = (struct s_140731ee0_33 *)v19->f0x50_64;
            while (v21 != NULL) {
                if (v21 == v20) goto L_b18;
                v21 = (struct s_140731ee0_33 *)v21->f0x80_64;
            }
        }
        v19 = NULL;
    L_b18:
        *(ptr_u *)(v14 + ((int64_t)*(int32_u *)v14 << 3) + 8) = v19;
    }
    v22 = *(uint32_u *)v14;
    v23 = *(ptr_u *)(v14 + ((int64_t)v22 << 3) + 8);
    *(uint32_u *)v14 = v22 + 1;
    v24 = *(uint64_u *)(v23->f0x0_64 + 536);
    ((fn_t)v24)(v23, sub_1403a9c70(v23, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
    return v23;
}
