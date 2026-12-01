/* sub_1413a9900 @ 0x1413a9900
 * 415 bytes, 18 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a9941 sub_1413a94e0
 *   0x1413a99d4 sub_1413a94e0
 *   0x1413a9a5c sub_1413a9360
 *   0x1413a9a77 sub_1413a9b90
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a9900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a9900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[1032];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9900_0) == 1568, "");

struct s_1413a9900_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a9900_32 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9900_16) == 40, "");

struct s_1413a9900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9900_32) == 16, "");

struct s_1413a9900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9900_33) == 16, "");

struct s_1413a9900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a9900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9900_34) == 16, "");

struct s_1413a9900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9900_35) == 40, "");

// 0x1413a9900 sub_1413a9900 (415 bytes)
// likely: the result (heuristic)
void *sub_1413a9900(struct s_1413a9900_0 *a1, uint64_t a2)
{
    bool v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11;
    struct s_1413a9900_16 *v6;
    void *v7, *v13, *v14;
    struct s_1413a9900_16 *v12;
    struct s_1413a9900_34 *v15;

    if (a2 <= 128) {
        v1 = a2 > 64;
        if (!v1) {
            v2 = a2 - 1;
            v3 = a1->f0x0_64 >> ((uint8_t)v2 & 0x3f);
            if (v3 != 0) {
                v4 = (uint8_t)sub_1413a94e0(v3) + v2;
                v5 = (uint64_t)a1 + (v4 << 3) + 8;
                v6 = *(ptr_u *)v5;
                v7 = (void *)v6->f0x8_64;
                if (v6 == v7) {
                    *(uint64_u *)v5 = 0;
                    a1->f0x0_64 = a1->f0x0_64 & ~((uint64_t)1 << (v4 & 0x3f));
                } else {
                    *(ptr_u *)v5 = v7;
                    *(uint64_u *)(v6->f0x0_64 + 8) = v6->f0x8_64;
                    *(uint64_u *)v6->f0x8_64 = v6->f0x0_64;
                }
                if (v6 != NULL) {
                    a1->f0x618_64 = a1->f0x618_64 - v6->f0x18_32;
                    return (void *)v6;
                }
            }
        }
        v8 = v1 ? a2 - 65 : 0;
        v9 = a1->f0x208_64 >> ((uint8_t)v8 & 0x3f);
        if (v9 != 0) {
            v10 = (uint8_t)sub_1413a94e0(v9) + v8;
            v11 = (uint64_t)a1 + (v10 << 3) + 528;
            v12 = *(ptr_u *)v11;
            v13 = (void *)v12->f0x8_64;
            if (v12 == v13) {
                *(uint64_u *)v11 = 0;
                a1->f0x208_64 = a1->f0x208_64 & ~((uint64_t)1 << (v10 & 0x3f));
            } else {
                *(ptr_u *)v11 = v13;
                *(uint64_u *)(v12->f0x0_64 + 8) = v12->f0x8_64;
                *(uint64_u *)v12->f0x8_64 = v12->f0x0_64;
            }
            if (v12 != NULL) {
                a1->f0x618_64 = a1->f0x618_64 - v12->f0x20_64;
                return (void *)v12;
            }
        }
    }
    v14 = (void *)a1 + 1040;
    v15 = (struct s_1413a9900_34 *)sub_1413a9360(v14, a2);
    if (v15 != NULL) {
        v15 = (struct s_1413a9900_34 *)v15->f0x8_64;
        sub_1413a9b90(v14, v15);
        if (v15 != NULL) {
            a1->f0x618_64 = a1->f0x618_64 - *(uint64_u *)((void *)v15 + 32);
        }
    }
    return (void *)v15;
}
