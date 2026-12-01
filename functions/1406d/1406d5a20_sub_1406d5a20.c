/* sub_1406d5a20 @ 0x1406d5a20
 * 542 bytes, 35 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d5a49 (indirect)
 *   0x1406d5a7f (indirect)
 *   0x1406d5a9d (indirect)
 *   0x1406d5ac5 (indirect)
 *   0x1406d5afa sub_140324c10
 *   0x1406d5b1a sub_140324960
 *   0x1406d5b3a sub_1402d7bd0
 *   0x1406d5b5b sub_140324c10
 *   0x1406d5b7e class_141bf0010::class_141bf0010
 *   0x1406d5b8e sub_140549760
 *   0x1406d5bdf (indirect)
 *   0x1406d5bfc (indirect)
 *   0x1406d5c1a sub_140549760
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d5a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d5a20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d5a20_1) == 16, "");

struct s_1406d5a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d5a20_0) == 84, "");

struct class_141bf0010; /* likely: a class, its layout is in types.h */

// 0x1406d5a20 sub_1406d5a20 (542 bytes)
// likely: the result (heuristic)
struct s_1406d5a20_0 *sub_1406d5a20(struct s_1406d5a20_0 *a1, struct s_1406d5a20_1 *a2)
{
    uint32_t v1;
    void *v2, *v14;
    int32_t v3, v4, v6, v7, v9, v10, v11, v13, v15, v17, v19, v20, v21, v27;
    uint64_t v5, v8, v12, v16, v18, v22, v23, v24;
    struct class_141bf0010 *v25;
    struct class_141bf0010 *v26;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 3, (int64_t)(int32_t)a2->f0xc_32 << 3) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                sub_140549760(a1, *(uint64_u *)(v5 + a2->f0x0_64));
                v7 = v6 + 1;
                v5 = v5 + 8;
                v6 = v7;
            } while (v6 < (int32_t)a2->f0x8_32);
        }
        return a1;
    }
    if (v1 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v8 = (uint64_t)&shadow_0[3];
        v9 = 3;
        do {
            VCALL(a1, 1)(a1, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    v11 = *(uint32_u *)shadow_0;
    if ((int32_t)a2->f0x8_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12 + a2->f0x0_64);
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1) /* likely */;
            }
            v15 = v13 + 1;
            v12 = v12 + 8;
            v13 = v15;
        } while (v13 < (int32_t)a2->f0x8_32);
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != (uint32_t)v11) {
        a2->f0xc_32 = v11;
        v16 = a2->f0x0_64;
        if (v16 != 0 || v11 >= 1) {
            a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v17 = 0;
    do {
        v18 = sub_140324960(72, 8) /* likely */;
        v19 = a2->f0x8_32;
        v20 = a2->f0xc_32;
        v21 = v19 + 1;
        a2->f0x8_32 = v21;
        if (v21 > v20) {
            v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
            a2->f0xc_32 = v22;
            v23 = a2->f0x0_64;
            if (v23 != 0 || (int32_t)v22 >= 1) {
                a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
            }
        }
        v24 = (int64_t)v19 << 3;
        *(uint64_u *)(v24 + a2->f0x0_64) = v18;
        v25 = *(ptr_u *)(v24 + a2->f0x0_64);
        if (v25 == NULL) {
            v26 = NULL;
        } else {
            v26 = (struct class_141bf0010 *)class_141bf0010__ctor(v25);
        }
        sub_140549760(a1, v26);
        v27 = v17 + 1;
        v17 = v27;
    } while (v17 < *(int32_u *)shadow_0);
    return a1;
}
