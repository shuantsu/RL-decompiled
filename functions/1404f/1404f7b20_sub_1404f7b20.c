/* sub_1404f7b20 @ 0x1404f7b20
 * 568 bytes, 41 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f7b45 (indirect)
 *   0x1404f7b7f (indirect)
 *   0x1404f7b9d (indirect)
 *   0x1404f7ba7 sub_1404fbaf0
 *   0x1404f7bd9 sub_1402d7bd0
 *   0x1404f7bfb sub_140324c10
 *   0x1404f7c27 sub_1404f7880
 *   0x1404f7c66 (indirect)
 *   0x1404f7caf (indirect)
 *   0x1404f7ccc (indirect)
 *   0x1404f7cf4 sub_1404f7880
 *   0x1404f7d36 (indirect)
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404f7b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404f7b20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7b20_1) == 16, "");

struct s_1404f7b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7b20_0) == 84, "");

struct s_1404f7b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7b20_32) == 12, "");

struct s_1404f7b20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7b20_33) == 12, "");

struct s_1404f7b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7b20_34) == 12, "");

// 0x1404f7b20 sub_1404f7b20 (568 bytes)
// likely: the result (heuristic)
struct s_1404f7b20_0 *sub_1404f7b20(struct s_1404f7b20_0 *a1, struct s_1404f7b20_1 *a2)
{
    uint32_t v1, v10, v24;
    void *v2;
    int32_t v3, v4, v6, v11, v13, v14, v15, v16, v17, v18, v25;
    uint64_t v5, v7, v12, v19, v20, v21;
    struct s_1404f7b20_33 *v8;
    struct s_1404f7b20_34 *v9;
    struct s_1404f7b20_32 *v22, *v23;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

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
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        v6 = 0;
        do {
            v7 = a2->f0x0_64 + v5;
            *(uint64_u *)shadow_0 = *(uint64_u *)v7;
            sub_1404f7880(a1, shadow_0);
            if (a1->f0x18_32 == 0) goto continue_b38;
            v8 = *(ptr_u *)v7;
            v9 = *(ptr_u *)shadow_0;
            if ((void *)v8 == v9) goto continue_b38;
            *(ptr_u *)v7 = v9;
            if (v9 != NULL) {
                v9->f0x8_32 = v9->f0x8_32 + 1;
            }
            if (v8 == NULL) goto continue_b38;
            v10 = v8->f0x8_32;
            v8->f0x8_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 0)(v8, 1) /* likely */;
            }
        continue_b38:
            v11 = v6 + 1;
            v5 = v5 + 8;
            v6 = v11;
        } while (v6 < (int32_t)a2->f0x8_32);
        return a1;
    }
    if (v1 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v12 = (uint64_t)&shadow_0[3];
        v13 = 3;
        do {
            VCALL(a1, 1)(a1, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    sub_1404fbaf0(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v15 = 0;
    do {
        v16 = a2->f0x8_32;
        v17 = a2->f0xc_32;
        v18 = v16 + 1;
        a2->f0x8_32 = v18;
        if (v18 > v17) {
            v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
            a2->f0xc_32 = v19;
            v20 = a2->f0x0_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
            }
        }
        v21 = a2->f0x0_64 + ((int64_t)v16 << 3);
        if (v21 != 0) {
            *(uint64_u *)v21 = 0;
        }
        shadow_1 = *(uint64_u *)v21;
        sub_1404f7880(a1, &shadow_1);
        if (a1->f0x18_32 == 0) goto continue_b22;
        v22 = *(ptr_u *)v21;
        v23 = (struct s_1404f7b20_32 *)shadow_1;
        if (v22 == v23) goto continue_b22;
        *(ptr_u *)v21 = v23;
        if (v23 != NULL) {
            v23->f0x8_32 = v23->f0x8_32 + 1;
        }
        if (v22 == NULL) goto continue_b22;
        v24 = v22->f0x8_32;
        v22->f0x8_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v22, 0)(v22, 1) /* likely */;
        }
    continue_b22:
        v25 = v15 + 1;
        v15 = v25;
    } while (v15 < *(int32_u *)shadow_0);
    return a1;
}
