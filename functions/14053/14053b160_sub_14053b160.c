/* sub_14053b160 @ 0x14053b160
 * 63 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14053b160(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14053b160_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14053b160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* struct s_14053b160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053b160_0) == 232, "");

struct s_14053b160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14053b160_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053b160_1) == 24, "");

struct s_14053b160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053b160_32) == 12, "");

// 0x14053b160 sub_14053b160 (63 bytes)
// likely: the result (heuristic)
struct s_14053b160_1 *sub_14053b160(struct s_14053b160_0 *a1, struct s_14053b160_1 *a2)
{
    struct s_14053b160_32 *v1;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    v1 = (struct s_14053b160_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    a2->f0x8_64 = a1->f0xd8_64;
    a2->f0x10_64 = a1->f0xe0_64;
    return a2;
}
