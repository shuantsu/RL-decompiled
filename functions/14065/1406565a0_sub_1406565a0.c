/* sub_1406565a0 @ 0x1406565a0
 * 109 bytes, 3 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1406565a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406536a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1406565a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[984];
    uint64_t f0x480_64; /* struct s_1406565a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406565a0_0) == 1160, "");

struct s_1406565a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406565a0_1) == 12, "");

struct s_1406565a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406565a0_2) == 12, "");

struct s_1406565a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1084];
    uint64_t f0x43c_64;
    uint32_t f0x444_32;
    uint64_t f0x448_64;
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406565a0_32) == 1108, "");

// 0x1406565a0 sub_1406565a0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1406565a0(struct s_1406565a0_0 *a1, struct s_1406565a0_1 *a2, struct s_1406565a0_2 *a3)
{
    struct s_1406565a0_32 *v1, *v2;

    v1 = (struct s_1406565a0_32 *)a1->f0x480_64;
    if (v1 == NULL) {
        a2->f0x0_64 = a1->f0x90_64;
        a2->f0x8_32 = a1->f0x98_32;
        a3->f0x0_64 = a1->f0x9c_64;
        a3->f0x8_32 = a1->f0xa4_32;
        return;
    }
    a2->f0x0_64 = v1->f0x43c_64;
    a2->f0x8_32 = v1->f0x444_32;
    v2 = (struct s_1406565a0_32 *)a1->f0x480_64;
    a3->f0x0_64 = v2->f0x448_64;
    a3->f0x8_32 = v2->f0x450_32;
    return;
}
