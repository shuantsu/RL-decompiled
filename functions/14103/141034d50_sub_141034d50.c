/* sub_141034d50 @ 0x141034d50
 * 85 bytes, 7 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141034d50(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141034d50_32 * */
    uint64_t f0x10_64; /* struct s_141034d50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034d50_0) == 24, "");

struct s_141034d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034d50_32) == 49, "");

struct s_141034d50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034d50_33) == 12, "");

struct s_141034d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034d50_34) == 49, "");

// 0x141034d50 sub_141034d50 (85 bytes)
// likely: the result (heuristic)
int32_t sub_141034d50(struct s_141034d50_0 *a1, uint8_t a2)
{
    struct s_141034d50_32 *v1;
    struct s_141034d50_33 *v2, *v5;
    uint64_t v3;
    void *v4;

    v1 = (struct s_141034d50_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x30_8 = a2;
    }
    v2 = (struct s_141034d50_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_64;
        if (v3 != ((uint64_t)v2->f0x8_32 << 4) + v3) {
            do {
                v4 = (void *)(v3 + 16);
                *(uint8_t *)(*(uint64_u *)(v3 + 8) + 48) = a2;
                v5 = (struct s_141034d50_33 *)a1->f0x10_64;
                v3 = (uint64_t)v4;
            } while (v3 != ((uint64_t)v5->f0x8_32 << 4) + v5->f0x0_64);
        }
    }
    return 1;
}
