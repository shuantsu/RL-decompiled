/* sub_140ab3bc0 @ 0x140ab3bc0
 * 217 bytes, 20 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ab3bc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ab3bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ab3bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ab3bc0_33 * */
    uint8_t _pad_0x18[424];
    uint64_t f0x1c0_64; /* struct s_140ab3bc0_32 * */
    uint8_t _pad_0x1c8[312];
    uint64_t f0x300_64;
    uint64_t f0x308_64; /* struct s_140ab3bc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab3bc0_0) == 784, "");

struct s_140ab3bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab3bc0_32) == 124, "");

struct s_140ab3bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[76];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab3bc0_33) == 740, "");

struct s_140ab3bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ab3bc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab3bc0_34) == 16, "");

struct s_140ab3bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab3bc0_35) == 104, "");

// 0x140ab3bc0 sub_140ab3bc0 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140ab3bc0(struct s_140ab3bc0_0 *a1)
{
    struct s_140ab3bc0_32 *v1;
    uint64_t v2, v13;
    uint8_t v3;
    struct s_140ab3bc0_33 *v4, *v9;
    void *v5, *v11;
    int32_t v6, v8, v10, v14;
    struct s_140ab3bc0_34 *v7;
    uint32_t v12;

    v1 = (struct s_140ab3bc0_32 *)a1->f0x1c0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x74_64;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x70_8;
    if (v3 == 2) {
        if (a1->f0x308_64 != 0) {
            return;
        }
        v4 = (struct s_140ab3bc0_33 *)a1->f0x10_64;
        if ((int32_t)v4->f0x288_32 < 1) {
            return;
        }
        v5 = (void *)v4->f0x280_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)v5;
            if (v7 != NULL && *(uint64_u *)(v7->f0x8_64 + 96) == v2) {
                a1->f0x308_64 = (uint64_t)v7;
                return;
            }
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)v4->f0x288_32);
        return;
    }
    if (v3 != 4 && v3 != 5) {
        return;
    }
    v9 = (struct s_140ab3bc0_33 *)a1->f0x10_64;
    v10 = v9->f0x2e0_32;
    if (v10 < 1) {
        return;
    }
    v11 = (void *)v9->f0x2d8_64;
    v12 = 0;
    for (;;) {
        v13 = *(uint128_u *)(v11 + 48);
        if (*(uint64_u *)v11 == v2) break;
        v14 = v12 + 1;
        if (v14 >= v10) {
            return;
        }
        v11 = v11 + 72;
        v12 = v14;
    }
    a1->f0x300_64 = v13;
    return;
}
