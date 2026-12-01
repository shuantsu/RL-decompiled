/* sub_1411affa0 @ 0x1411affa0
 * 514 bytes, 44 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * strings:
 *   0x141f5a194 "X25519"
 *   0x141f5a19c "X448"
 * interface:
 *   signature: i32@rax sub_1411affa0(i64 a0@rcx, i16 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411affa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411affa0_33 * */
    uint8_t _pad_0x10[2448];
    uint64_t f0x9a0_64; /* struct s_1411affa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411affa0_0) == 2472, "");

struct s_1411affa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411affa0_32) == 1568, "");

struct s_1411affa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411affa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411affa0_33) == 200, "");

struct s_1411affa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411affa0_34) == 97, "");

// 0x1411affa0 sub_1411affa0 (514 bytes)
// likely: the result (heuristic)
int32_t sub_1411affa0(struct s_1411affa0_0 *a1, uint16_t a2, int32_t a3, int32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v10, v11;
    void *v2, *v14;
    struct s_1411affa0_32 *v3;
    uint64_t v4, v5, v6, v15, v16;
    bool v7;
    int32_t v8, v9, v12, v13;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (struct s_1411affa0_32 *)a1->f0x9a0_64;
    v4 = v3->f0x618_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = v3->f0x610_64;
        v6 = 0;
        while (*(uint16_u *)(v5 + 28) != a2) {
            v6 = v6 + 1;
            if (v6 >= v4) {
                v5 = 0;
                break;
            }
            v5 = v5 + 56;
        }
    }
    v7 = v2 == NULL;
    if (!v7) {
        *(uint32_u *)v2 = 0;
    }
    if (v5 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
        v8 = *(uint32_u *)(v5 + 32);
        if (v8 < 0) {
            return 0;
        }
        v9 = *(uint32_u *)(v5 + 36);
        if (v9 < 0) {
            return 0;
        }
        if (v9 != 0) {
            v10 = a3 <= v9;
        } else {
            v10 = 1;
        }
        if (v8 >= 1) {
            v10 = a4 >= v8 ? v10 : 0;
        }
        if (v10 != 0 && !v7) {
            if (a4 == 772) {
                if (v9 == 0 || v9 >= a4) {
                    v11 = 1;
                } else {
                    v11 = 0;
                }
                *(uint32_u *)v2 = v11;
            }
        }
    } else {
        v12 = *(uint32_u *)(v5 + 40);
        if (v12 < 0) {
            return 0;
        }
        v13 = *(uint32_u *)(v5 + 44);
        if (v13 < 0) {
            return 0;
        }
        if (v13 != 0) {
            v10 = (a3 == 256 ? 65280 : a3) >= (v13 == 256 ? 65280 : v13);
        } else {
            v10 = 1;
        }
        if (v12 >= 1) {
            v10 = (a4 == 256 ? 65280 : a4) <= (v12 == 256 ? 65280 : v12) ? v10 : 0;
        }
    }
    if (v1 == 0) {
        return 1 & v10;
    }
    v14 = *(ptr_u *)(v5 + 16);
    if (*(uint8_t *)v14 == 69 && *(uint8_t *)(v14 + 1) == 67 && *(uint8_t *)(v14 + 2) == 0) {
        return 1 & v10;
    }
    v15 = 0;
    for (;;) {
        if (*(uint8_t *)(v14 + v15) != *(uint8_t *)("X25519" + v15)) break;
        if (v15 == 6) {
            return v10 & 1;
        }
        v15 = v15 + 1;
    }
    v16 = 0;
    do {
        if (*(uint8_t *)(v14 + v16) != *(uint8_t *)("X448" + v16)) {
            return 0 & v10;
        }
        v16 = v16 + 1;
    } while (v16 != 5);
    return 1 & v10;
}
