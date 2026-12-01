/* sub_140b62f10 @ 0x140b62f10
 * 325 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140b62f10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b62f10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b62f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62f10_0) == 140, "");

// 0x140b62f10 sub_140b62f10 (325 bytes)
// likely: the result (heuristic)
int32_t sub_140b62f10(struct s_140b62f10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v4, v9, v11, v12, v15, v18, v22, v24;
    void *v2, *v3, *v13, *v14, *v17, *v19;
    int64_t v5, v16, v21;
    uint64_t v6, v7;
    uint32_t v8, v10, v20;
    bool v23;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = v2;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)v3 == a2) break;
        v5 = v5 + 1;
        if (v5 >= v1) {
            return 0;
        }
        v3 = v3 + 12;
        v4 = v4 + 1;
    }
    v6 = v4;
    v7 = (uint64_t)v2 + v6 * 12 + 4;
    v8 = *(uint32_u *)v7;
    v9 = a1->f0x88_32;
    if (v9 < 1) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = (void *)a1->f0x80_64;
        v14 = v13;
        v15 = 0;
        v16 = 0;
        while (*(uint32_u *)v14 != a2) {
            v16 = v16 + 1;
            if (v16 >= v9) {
                v10 = 0;
                v11 = 0;
                v12 = 0;
                goto L_b16;
            }
            v14 = v14 + 48;
            v15 = v15 + 1;
        }
        v12 = v15;
        v17 = v13 + v6 * 48;
        v18 = *(uint32_u *)(v17 + 40);
        v11 = *(uint32_u *)(v13 + (int64_t)v15 * 48 + 40) - 1;
        if (v18 < 1) {
            v10 = 0;
        } else {
            v19 = *(ptr_u *)(v17 + 32);
            v20 = 0;
            v21 = 0;
            while (*(uint32_u *)v19 != v8) {
                v21 = v21 + 1;
                if (v21 >= v18) {
                    v10 = 0;
                    goto L_b16;
                }
                v19 = v19 + 16;
                v20 = v20 + 1;
            }
            v10 = v20;
        }
    }
L_b16:
    v22 = a3 + v10;
    v23 = v22 < 0;
    if ((v23 || v22 > v11) && a4 != 0) {
        v24 = v23 ? v11 : 0;
    } else {
        v24 = v22;
    }
    *(uint32_u *)v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x80_64 + (int64_t)v12 * 48 + 32) + ((int64_t)v24 << 4));
    return 1;
}
