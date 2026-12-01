/* sub_1410ac010 @ 0x1410ac010
 * 459 bytes, 42 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_1410ac010(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ac010_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410ac010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1410ac010_33 * */
    uint64_t f0x18_64; /* struct s_1410ac010_33 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac010_0) == 52, "");

struct s_1410ac010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac010_32) == 38, "");

struct s_1410ac010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410ac010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac010_33) == 24, "");

// 0x1410ac010 sub_1410ac010 (459 bytes)
// likely: the result (heuristic)
int32_t sub_1410ac010(struct s_1410ac010_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;
    uint32_t v2, v11, v13, v15, v16, v17;
    void *v3, *v4, *v6;
    int32_t v5, v7, v9, v10, v23;
    uint64_t v8, v14, v18, v21;
    struct s_1410ac010_32 *v12;
    struct s_1410ac010_33 *v19, *v20, *v22;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    *(uint64_u *)v4 = 0;
    v5 = a1->f0x30_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x28_64;
    v7 = v5 - 1;
    v8 = 0;
    for (;;) {
        v9 = v7 - (uint32_t)v8;
        if (v9 > -1) {
            v10 = v9;
        } else {
            v10 = v9 + 1;
        }
        v11 = (uint32_t)(v10 >> 1) + v8;
        v12 = *(ptr_u *)(v6 + ((uint64_t)v11 << 3));
        v13 = v12->f0x20_32;
        if (a2 < v13) {
            v7 = v11 - 1;
        } else {
            if (a2 <= v13) {
                v14 = v12->f0x0_64;
                if (a3 > v14) {
                    v7 = v11 - 1;
                    goto continue_b10;
                }
                if (a3 >= v14) {
                    if (a3 <= *(uint32_u *)v3 - (uint64_t)a4 + v14) break;
                    goto L_1410ac0ae;
                }
            }
            v8 = v11 + 1;
        }
    continue_b10:
        if ((int32_t)v8 > v7) goto L_1410ac0ae;
    }
L_b19:
    v15 = (uint32_t)a3 - (uint32_t)v14;
    v16 = *(uint32_u *)v3;
    v17 = v12->f0x18_32 - v15;
    if (v17 > v16) {
        return 0;
    }
    if (v17 % v2 != 0 && (v1 == 0 || v17 != v16)) {
        return 0;
    }
    v18 = (v12->f0x8_64 + v15) % v2;
    if (v18 != 0 || v17 < a4) {
        return 0;
    }
    *(uint32_u *)v3 = v17;
    if (v12->f0x24_16 == (uint16_t)v18) {
        v19 = (struct s_1410ac010_33 *)a1->f0x18_64;
        v20 = NULL;
        while (v19 != NULL) {
            if ((void *)v19 != v12) goto continue_1410ac16b;
            if (v19 == NULL) break;
            v21 = v19->f0x10_64;
            if ((uint64_t)v19 != a1->f0x18_64) {
                v20->f0x10_64 = v21;
            } else {
                a1->f0x18_64 = v21;
            }
            if ((uint64_t)v19 == a1->f0x10_64) {
                a1->f0x10_64 = (uint64_t)v20;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
            break;
        continue_1410ac16b:
            v22 = (struct s_1410ac010_33 *)v19->f0x10_64;
            v20 = v19;
            v19 = v22;
        }
        a1->f0x20_32 = a1->f0x20_32 - v12->f0x18_32;
        v12->f0x10_64 = 0;
    }
    v12->f0x24_16 = v12->f0x24_16 + 1;
    *(ptr_u *)v4 = v12;
    return v15;
L_1410ac0ae:
    if (a2 == v13) {
        v14 = v12->f0x0_64;
        if (a3 >= v14 && (int32_t)a3 <= (int32_t)(v12->f0x18_32 - a4 + (uint32_t)v14)) goto L_b19;
    }
    v23 = v11 + 1;
    if (v23 >= v5) {
        return 0;
    }
    v12 = *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v23 << 3));
    if (a2 != v12->f0x20_32) {
        return 0;
    }
    v14 = v12->f0x0_64;
    if (a3 >= v14 && (int32_t)a3 <= (int32_t)(v12->f0x18_32 - a4 + (uint32_t)v14)) goto L_b19;
    return 0;
}
