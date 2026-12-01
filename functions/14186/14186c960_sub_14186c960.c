/* sub_14186c960 @ 0x14186c960
 * 111 bytes, 12 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14186c960(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186c960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14186c960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c960_0) == 512, "");

struct s_14186c960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14186c960_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c960_1) == 512, "");

struct s_14186c960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64; /* struct s_14186c960_32 * */
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c960_32) == 368, "");

struct s_14186c960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64; /* struct s_14186c960_33 * */
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c960_33) == 368, "");

// 0x14186c960 sub_14186c960 (111 bytes)
// likely: the result (heuristic)
int32_t sub_14186c960(struct s_14186c960_0 *a1, struct s_14186c960_1 *a2)
{
    struct s_14186c960_32 *v1;
    uint32_t v2, v4;
    struct s_14186c960_33 *v3;

    v1 = (struct s_14186c960_32 *)a1->f0x1f8_64;
    while (v1 != NULL) {
        if (v1->f0x160_64 == (uint64_t)a2 || v1->f0x168_64 == (uint64_t)a2) {
            v2 = v1->f0x38_32;
            return (uint32_t)(((uint64_t)(v2 >> 8) & 0xffffffffffffff00) | (uint8_t)~(uint8_t)(v2 >> 8)) & 1;
        }
        v1 = (struct s_14186c960_32 *)v1->f0x48_64;
    }
    v3 = (struct s_14186c960_33 *)a2->f0x1f8_64;
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x160_64 != (uint64_t)a1 && v3->f0x168_64 != (uint64_t)a1) {
        v3 = (struct s_14186c960_33 *)v3->f0x48_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = v3->f0x38_32;
    return (uint32_t)(((uint64_t)(v4 >> 8) & 0xffffffffffffff00) | (uint8_t)~(uint8_t)(v4 >> 8)) & 1;
}
