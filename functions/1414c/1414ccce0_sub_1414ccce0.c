/* sub_1414ccce0 @ 0x1414ccce0
 * 77 bytes, 3 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14201fad8 g_14201fad8 stored
 * interface:
 *   signature: i64@rax sub_1414ccce0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ccce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ccce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccce0_1) == 16, "");

struct s_1414ccce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ccce0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccce0_0) == 32, "");

struct s_1414ccce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccce0_32) == 28, "");

struct s_1414ccce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccce0_33) == 28, "");

// 0x1414ccce0 sub_1414ccce0 (77 bytes)
// likely: the result (heuristic)
struct s_1414ccce0_0 *sub_1414ccce0(struct s_1414ccce0_0 *a1, struct s_1414ccce0_1 *a2)
{
    struct s_1414ccce0_32 *v1;
    uint64_t v2;
    struct s_1414ccce0_33 *v3;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (struct s_1414ccce0_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (uint64_t)a2 == 0xfffffffffffffff0 ? 0 : (uint64_t)a2 + 24;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
    }
    a1->f0x18_64 = *(uint64_u *)v2;
    a1->f0x10_64 = (uint64_t)&g_14201fad8;
    return a1;
}
