/* sub_1413a96b0 @ 0x1413a96b0
 * 177 bytes, 14 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413a9b90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413a96b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a96b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413a96b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a96b0_33 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a96b0_1) == 40, "");

struct s_1413a96b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[1032];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a96b0_0) == 1568, "");

struct s_1413a96b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a96b0_32) == 16, "");

struct s_1413a96b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a96b0_33) == 16, "");

struct s_1413a96b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a96b0_34) == 16, "");

// 0x1413a96b0 sub_1413a96b0 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1413a96b0(struct s_1413a96b0_0 *a1, struct s_1413a96b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8;
    struct s_1413a96b0_34 *v5;
    void *v6, *v10;
    struct s_1413a96b0_32 *v9;

    v1 = a2->f0x18_32;
    if (v1 < 65) {
        v2 = v1;
    } else {
        v2 = a2->f0x20_64;
    }
    a1->f0x618_64 = a1->f0x618_64 - v2;
    if (v2 > 64) {
        if (v2 > 128) {
            sub_1413a9b90((void *)a1 + 1040, a2); return;
        }
        v3 = v2 - 65;
        v4 = (uint64_t)&a1->f0x208_64 + (v3 << 3) + 8;
        v5 = *(ptr_u *)v4;
        if ((void *)a2 == v5) {
            v6 = (void *)v5->f0x8_64;
            if (v5 == v6) {
                *(uint64_u *)v4 = 0;
                a1->f0x208_64 = a1->f0x208_64 & ~((uint64_t)1 << (v3 & 0x3f));
                return;
            }
            *(ptr_u *)v4 = v6;
        }
    } else {
        v7 = v2 - 1;
        v8 = (uint64_t)a1 + (v7 << 3) + 8;
        v9 = *(ptr_u *)v8;
        if ((void *)a2 == v9) {
            v10 = (void *)v9->f0x8_64;
            if (v9 == v10) {
                *(uint64_u *)v8 = 0;
                a1->f0x0_64 = a1->f0x0_64 & ~((uint64_t)1 << (v7 & 0x3f));
                return;
            }
            *(ptr_u *)v8 = v10;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    return;
}
