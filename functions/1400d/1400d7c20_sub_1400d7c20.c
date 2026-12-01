/* sub_1400d7c20 @ 0x1400d7c20
 * 45 bytes, 6 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1400d7c20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d7620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1400d7c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d7c20_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7c20_0) == 72, "");

struct s_1400d7c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7c20_32) == 56, "");

// 0x1400d7c20 sub_1400d7c20 (45 bytes)
// likely: the result (heuristic)
int32_t sub_1400d7c20(struct s_1400d7c20_0 *a1, void *a2)
{
    struct s_1400d7c20_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1400d7c20_32 *)a1->f0x28_64;
    v2 = v1->f0x28_64;
    if (v1->f0x30_64 != v2) {
        v3 = v2 + v1->f0x20_64;
    } else {
        if (a1->f0x40_64 == 0) {
            return 0;
        }
        v3 = a1->f0x38_64;
    }
    *(uint8_t *)a2 = *(uint8_t *)v3;
    return 1;
}
