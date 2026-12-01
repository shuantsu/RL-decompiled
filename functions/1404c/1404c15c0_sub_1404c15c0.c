/* sub_1404c15c0 @ 0x1404c15c0
 * 879 bytes, 48 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c15eb sub_140393c60
 *   0x1404c160d sub_1403adea0
 *   0x1404c163e sub_140324c10
 *   0x1404c165f memcpy (import)
 *   0x1404c168c sub_140324c10
 *   0x1404c16ad memcpy (import)
 *   0x1404c16bc sub_1403c4d50
 *   0x1404c16e5 sub_140396550
 *   0x1404c16f8 sub_140324820
 *   0x1404c1735 (indirect)
 *   0x1404c1778 (indirect)
 *   0x1404c178f sub_1404bdfe0
 *   0x1404c17dc (indirect)
 *   0x1404c17fa sub_1404c0590
 *   0x1404c1833 sub_1403ad9a0
 *   0x1404c183f sub_1403ae6f0
 *   0x1404c188f (indirect)
 *   0x1404c18aa (indirect)
 *   0x1404c18c4 sub_1404c0ab0
 *   0x1404c18d2 sub_1404c0c20
 *   0x1404c18e3 sub_14030bc60
 *   0x1404c18f8 sub_1404b1260
 *   0x1404c190b sub_140324820
 * structure: 29 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141baa090 u"WRITE STRUCT: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f5510 g_1424f5510 read 8
 *   0x1424f5518 g_1424f5518 read 4
 * interface:
 *   signature: void sub_1404c15c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404c15c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404c15c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64; /* struct s_1404c15c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c15c0_1) == 144, "");

struct s_1404c15c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c15c0_0) == 20, "");

struct s_1404c15c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c15c0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c15c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1404c15c0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1404c15c0_33 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c15c0_33) == 156, "");

struct s_1404c15c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c15c0_34) == 492, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1404c15c0 sub_1404c15c0 (879 bytes)
// likely: that there is no result; parameter a3; the types of 1 variable (heuristic)
void sub_1404c15c0(struct s_1404c15c0_0 *a1, struct s_1404c15c0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7, v11, v17, v18, v21;
    int32_t v3, v5, v8, v10, v12, v14;
    void *v9, *v13, *v19, *v20;
    struct s_1404c15c0_33 *v15;
    struct s_1404c15c0_1 *v16;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) goto L_b12;
    }
    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_58);
            v1 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v2;
            v3 = *(uint32_u *)local_50;
            if (v3 == 0) {
                v1 = v3;
            } else {
                memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
                v1 = *(uint32_u *)local_50;
            }
        }
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v4 = sub_140324c10(0, 10, 8) /* likely */;
        local_58 = v4;
        v5 = *(uint32_u *)local_50;
        if (v5 == 0) {
            v1 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v1 = *(uint32_u *)local_50;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE STRUCT: %s", v1 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_50 = 0;
    v6 = local_58;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
L_b12:
    local_40 = 0;
    local_38 = 0;
    if ((int32_t)a1->f0x10_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + a1->f0x8_64);
            if ((uint32_t)VCALL(v9, 0)(v9, a2, a3, &local_40) /* likely */ != 0) {
                sub_1404c0590(a1, &local_40);
                goto L_b45;
            }
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < (int32_t)a1->f0x10_32);
    }
    if (*(int32_u *)&g_1424f5518 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(*(uint64_u *)&g_1424f5510 + v11);
            if ((uint32_t)VCALL(v13, 0)(v13, a2, a3, &local_40) /* likely */ != 0) {
                sub_1404c0590(a1, &local_40);
                goto L_b45;
            }
            v14 = v12 + 1;
            v11 = v11 + 8;
            v12 = v14;
        } while (v12 < *(int32_u *)&g_1424f5518);
    }
    sub_1404bdfe0(a1);
    local_58 = (uint64_t)a2;
    local_48 = 1;
    if (a2 == NULL) {
        v15 = NULL;
        v16 = a2;
    } else {
        v15 = (struct s_1404c15c0_33 *)a2->f0x88_64;
        v16 = a2;
        for (;;) {
            while (v15 != NULL) {
                if ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x8000) != 0) goto break_b30;
                v15 = (struct s_1404c15c0_33 *)v15->f0x60_64;
            }
            v16 = (struct s_1404c15c0_1 *)VCALL(v16, 82)(v16) /* likely */;
            if (v16 == NULL) break;
            v15 = (struct s_1404c15c0_33 *)v16->f0x88_64;
        }
    }
break_b30:
    local_58 = (uint64_t)v16;
    while (v15 != NULL) {
        v17 = *(uint64_u *)&g_142471e78;
        if (v17 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v17 = *(uint64_u *)&g_142471e78;
        }
        if (v15->f0x40_64 == v17) break;
        if (v15 != NULL && (*(uint32_u *)(v15->f0x50_64 + 488) & 0x800000) != 0) goto continue_b43;
        v18 = v15->f0x78_64;
        if ((v18 >> 12) & 1) goto continue_b43;
        if ((v18 >> 53) & 1) {
            if ((uint32_t)VCALL(v15, 96)(v15, a3 + (int32_t)v15->f0x98_32, 0) /* likely */ == 0) goto continue_b43;
        }
        v19 = (void *)a1->f0x0_64;
        if (v19 != NULL) {
            if ((uint32_t)VCALL(v19, 0)(v19, a2, v15) /* likely */ == 0) goto continue_b43;
        }
        v20 = a3 + (int32_t)v15->f0x98_32;
        sub_1404c0ab0(a1, (void *)v15 + 184);
        sub_1404c0c20(a1, v15, v20) /* likely */;
    continue_b43:
        *(uint64_u *)local_50 = v15->f0x60_64;
        sub_14030bc60(&local_58);
        v15 = *(ptr_u *)local_50;
    }
    sub_1404b1260(a1);
L_b45:
    local_38 = 0;
    v21 = local_40;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
