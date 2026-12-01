/* sub_140f78d20 @ 0x140f78d20
 * 55 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f78d20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f78d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f78d20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78d20_0) == 16, "");

struct s_140f78d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_140f78d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78d20_32) == 32, "");

struct s_140f78d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78d20_33) == 12, "");

// 0x140f78d20 sub_140f78d20 (55 bytes)
// likely: the result (heuristic)
int8_t sub_140f78d20(struct s_140f78d20_0 *a1)
{
    struct s_140f78d20_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140f78d20_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 20) {
        return 1;
    }
    if (v2 == 8) {
        return 1;
    }
    if (v2 == 13) {
        return 1;
    }
    if (v2 == 2) {
        v3 = *(uint32_u *)(v1->f0x18_64 + 8);
        if (v3 == 20 || v3 == 8 || v3 == 13) {
            return 1;
        }
    }
    return 0;
}
