/* sub_1400d7cf0 @ 0x1400d7cf0
 * 647 bytes, 28 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d7d60 (indirect)
 *   0x1400d7d7a sub_1400d7820
 *   0x1400d7dbc (indirect)
 *   0x1400d7dd1 sub_1400857c0
 *   0x1400d7e26 sub_14008ad20
 *   0x1400d7e86 (indirect)
 *   0x1400d7ef6 (indirect)
 *   0x1400d7f1c (indirect)
 *   0x1400d7f5b (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251bcb0 g_14251bcb0 arg
 * interface:
 *   signature: i64@rax sub_1400d7cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d7620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1400d7cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1400d7cf0_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7cf0_0) == 73, "");

struct s_1400d7cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d7cf0_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7cf0_32) == 56, "");

struct s_1400d7cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7cf0_33) == 56, "");

// 0x1400d7cf0 sub_1400d7cf0 (647 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1400d7cf0(struct s_1400d7cf0_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    struct s_1400d7cf0_33 *v2;
    struct s_1400d7cf0_32 *v13;
    void *v21;
    uint128_t local_88;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    if (a5 == 0) {
        sub_1400857c0(&local_88, 0);
        local_88 = u128(0x141fffd20, 0x142002230);
        local_70 = (uint64_t)a1;
        *(uint128_u *)local_58 = 0;
        *(uint128_u *)local_68 = 0;
        local_48 = 0;
        sub_14008ad20(&local_88, &g_14251bcb0, 0xffffffff) /* likely */;
        v1 = *(uint64_u *)a3;
        v2 = *(ptr_u *)local_68;
        if (v2 == NULL) {
            if (v1 == 0) goto L_b23;
            v3 = v1;
        } else {
            v4 = *(uint64_u *)local_58;
            for (;;) {
                v5 = v2->f0x28_64;
                v6 = v2->f0x30_64 - v5 - v4;
                v7 = v6 >= v1 ? v1 : v6;
                v8 = VCALL(a2, 35)(a2, a4, v5 + v2->f0x20_64 + v4, v7, 0, 0) /* likely */;
                if (v8 != 0) goto L_b18;
                *(uint64_u *)&local_68[8] = *(uint64_u *)&local_68[8] + v7;
                v3 = v1 - v7;
                if (v1 == v7) {
                    *(uint64_u *)local_58 = *(uint64_u *)local_58 + v7;
                    goto L_b23;
                }
                v2 = *(ptr_u *)*(uint64_u *)local_68;
                *(ptr_u *)local_68 = v2;
                *(uint64_u *)local_58 = 0;
                if (v2 == NULL) break;
                v4 = 0;
                v1 = v3;
            }
        }
        v9 = local_48;
        if (v9 != 0) {
            v10 = v9 >= v3 ? v3 : v9;
            v8 = VCALL(a2, 35)(a2, a4, *(uint64_u *)&local_58[8], v10, 0, 0) /* likely */;
            if (v8 == 0) {
                *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + v10;
                local_48 = local_48 - v10;
                v3 = v3 - v10;
                goto L_b25;
            }
            v1 = v3;
        L_b18:
            goto L_b26;
        L_b23:
            v3 = 0;
        }
    L_b25:
        v1 = v3;
        v8 = 0;
    L_b26:
        v11 = *(uint64_u *)a3 - v1;
        *(uint64_u *)a3 = v11;
        VCALL(a1, 22)(a1, v11) /* likely */;
    } else {
        v12 = *(uint64_u *)a3;
        if (v12 != 0) {
            v13 = (struct s_1400d7cf0_32 *)a1->f0x28_64;
            if (v13 != NULL) {
                for (;;) {
                    v14 = v13->f0x28_64;
                    v15 = v13->f0x30_64 - v14;
                    v16 = v15 > v12 ? v12 : v15;
                    VCALL(a2, 36)(a2, a4, v14 + v13->f0x20_64, v16, 0, 1) /* likely */;
                    v13->f0x28_64 = v13->f0x28_64 + v16;
                    v17 = v12 - v16;
                    if (v12 == v16) {
                        v12 = v17;
                        break;
                    }
                    v13 = (struct s_1400d7cf0_32 *)v13->f0x0_64;
                    if (v13 == NULL) {
                        v12 = v17;
                        break;
                    }
                    v12 = v17;
                }
            }
        }
        sub_1400d7820(a1);
        v18 = a1->f0x40_64;
        v19 = v18 >= v12 ? v12 : v18;
        if (v19 == 0) {
            *(uint64_u *)a3 = *(uint64_u *)a3 - v12;
            return 0;
        }
        v20 = a1->f0x38_64;
        v21 = *(ptr_u *)a2;
        if (a1->f0x48_8 == 0) {
            VTCALL(v21, 35)(a2, a4, v20, v19, 0, 1) /* likely */;
        } else {
            VTCALL(v21, 36)(a2, a4, v20, v19, 0, 1) /* likely */;
        }
        a1->f0x38_64 = a1->f0x38_64 + v19;
        a1->f0x40_64 = a1->f0x40_64 - v19;
        v12 = v12 - v19;
        *(uint64_u *)a3 = *(uint64_u *)a3 - v12;
        v8 = 0;
    }
    return v8;
}
