/* sub_140e1cf20 @ 0x140e1cf20
 * 970 bytes, 31 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1cf64 (indirect)
 *   0x140e1cf77 sub_1403ab2f0
 *   0x140e1cfb9 sub_140324c10
 *   0x140e1cfdc memcpy (import)
 *   0x140e1cfeb sub_1403ab2f0
 *   0x140e1d017 sub_140396550
 *   0x140e1d02c sub_140324820
 *   0x140e1d045 sub_140324820
 *   0x140e1d053 sub_1405dc920
 *   0x140e1d078 sub_1402d7bd0
 *   0x140e1d09c sub_140324c10
 *   0x140e1d11d sub_140531010
 *   0x140e1d245 sub_1405d8340
 *   0x140e1d262 sub_14053af80
 *   0x140e1d26e sub_14053e2c0
 *   0x140e1d2ae (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141e52030 u"UInterpComponent_X::AttachComponent: Trying to attach '%s' t..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140e1cf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1cf20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e1cf20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cf20_3) == 12, "");

struct s_140e1cf20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cf20_2) == 12, "");

struct s_140e1cf20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e1cf20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cf20_1) == 88, "");

struct s_140e1cf20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[207];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cf20_0) == 376, "");

struct s_140e1cf20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cf20_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1cf20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cf20_33) == 12, "");

struct s_140531010_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e1cf20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e1cf20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1cf20_34) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140e1cf20 sub_140e1cf20 (970 bytes)
// likely: that there is no result (heuristic)
void sub_140e1cf20(struct s_140e1cf20_0 *a1, struct s_140e1cf20_1 *a2, struct s_140e1cf20_2 *a3, struct s_140e1cf20_3 *a4, uint64_t a5)
{
    int32_t v1, v2, v3, v4, v24;
    uint64_t v5, v6, v21, v23, v25, v26;
    struct s_140e1cf20_33 *v7;
    struct s_140531010_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16;
    void *v17;
    struct class_141c4b790 *v18;
    struct s_140e1cf20_34 *v19;
    struct s_140e1cf20_32 *v20;
    uint32_t v22;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint32_t)VCALL(a1, 14)(a1) /* likely */ == 0) {
        sub_1405dc920(a2);
        v1 = a1->f0x170_32;
        v2 = v1 + 1;
        a1->f0x170_32 = v2;
        v3 = a1->f0x174_32;
        if (v2 > v3) {
            v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 56);
            a1->f0x174_32 = v4;
            v5 = a1->f0x168_64;
            if (v5 != 0 || v4 >= 1) {
                a1->f0x168_64 = sub_140324c10(v5, (uint32_t)(v4 * 56), 8) /* likely */;
            }
        }
        v6 = (int64_t)v1 * 56 + a1->f0x168_64;
        v7 = (struct s_140e1cf20_33 *)a5;
        if (v6 != 0) {
            shadow_0 = 0;
            *(ptr_u *)v6 = a2;
            *(uint64_u *)(v6 + 8) = 0;
            *(uint64_u *)(v6 + 16) = a3->f0x0_64;
            *(uint32_u *)(v6 + 24) = a3->f0x8_32;
            *(uint64_u *)(v6 + 28) = a4->f0x0_64;
            *(uint32_u *)(v6 + 36) = a4->f0x8_32;
            *(uint64_u *)(v6 + 40) = v7->f0x0_64;
            *(uint32_u *)(v6 + 48) = v7->f0x8_32;
        }
        if ((a1->f0x98_8 & 1) != 0) {
            v8 = (struct s_140531010_0 *)sub_140531010(&local_a8, v7, a4, a3);
            v9 = *(uint128_u *)((void *)v8 + 16);
            v10 = *(uint128_u *)((void *)a1 + 304);
            v11 = *(uint128_u *)((void *)a1 + 288);
            v12 = *(uint128_u *)((void *)a1 + 320);
            v13 = *(uint128_u *)((void *)a1 + 336);
            v14 = *(uint128_u *)((void *)v8 + 32);
            v15 = *(uint128_u *)((void *)v8 + 48);
            v16 = *(uint128_u *)v8;
            local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v13));
            local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), v13));
            local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v13));
            local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v13));
            sub_1405d8340(a2, a1->f0x88_64, a1->f0x90_64, &local_a8) /* likely */;
        }
        if (a2 == NULL) {
            return;
        }
        v17 = *(ptr_u *)&g_1424f66d0;
        if (v17 == NULL) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
            v17 = *(ptr_u *)&g_1424f66d0;
            if (v17 == NULL) {
                v18 = *(ptr_u *)&g_1424fb470;
                v18->vt->vf17_DumpTempAllocsToFile(v18, a2, 1) /* likely */;
                return;
            }
        }
        v19 = (struct s_140e1cf20_34 *)a2->f0x50_64;
        while (v19 != NULL) {
            if (v19 == v17) {
                v18 = *(ptr_u *)&g_1424fb470;
                v18->vt->vf17_DumpTempAllocsToFile(v18, a2, 1) /* likely */;
                return;
            }
            v19 = (struct s_140e1cf20_34 *)v19->f0x80_64;
        }
    } else {
        v20 = (struct s_140e1cf20_32 *)sub_1403ab2f0(a1, &local_b8);
        if (v20->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0x0_64;
        }
        if (a2 != NULL) {
            sub_1403ab2f0(a2, &local_c8);
            v22 = *(uint32_u *)local_c0;
        } else {
            local_c8 = 0;
            *(uint32_u *)local_c0 = 5;
            *(uint32_u *)&local_c0[4] = 5;
            v23 = sub_140324c10(0, 10, 8) /* likely */;
            local_c8 = v23;
            v24 = *(uint32_u *)local_c0;
            if (v24 == 0) {
                v22 = v24;
            } else {
                memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                v22 = *(uint32_u *)local_c0;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"UInterpComponent_X::AttachComponent: Trying to attach '%s' to '%s' which IsPendingKill. Aborting", v22 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v21) /* likely */;
        *(uint64_u *)local_c0 = 0;
        v25 = local_c8;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_c8 = 0;
        }
        local_b0 = 0;
        v26 = local_b8;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
    }
    return;
}
