/* sub_1413783b0 @ 0x1413783b0
 * 47 bytes, 6 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413783b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413783b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[147];
    uint8_t f0x93_8;
    uint8_t _pad_0x94[52];
    uint64_t f0xc8_64; /* struct s_1413783b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413783b0_0) == 208, "");

struct s_1413783b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413783b0_16 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413783b0_32) == 96, "");

struct s_1413783b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413783b0_16) == 12, "");

// 0x1413783b0 sub_1413783b0 (47 bytes)
// likely: the result (heuristic)
int8_t sub_1413783b0(struct s_1413783b0_0 *a1)
{
    struct s_1413783b0_32 *v1;
    struct s_1413783b0_16 *v2;
    uint8_t v3;

    v1 = (struct s_1413783b0_32 *)a1->f0xc8_64;
    v2 = (struct s_1413783b0_16 *)v1->f0x28_64;
    if (v2 == NULL || v2->f0x8_32 == 0) {
        if (v1->f0x58_64 == (uint64_t)v1 + 80) {
            v3 = a1->f0x93_8;
            if (v3 == 0) {
                return v3;
            }
        }
    }
    return 1;
}
