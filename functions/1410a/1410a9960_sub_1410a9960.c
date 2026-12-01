/* sub_1410a9960 @ 0x1410a9960
 * 134 bytes, 9 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410a9960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a9960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint32_t f0x448_32;
    uint8_t _pad_0x44c[4];
    uint64_t f0x450_64;
    uint64_t f0x458_64; /* struct s_1410a9960_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9960_0) == 1120, "");

struct class_141f23c00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_32 */

struct s_1410a9960_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_1410a9960_16 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct class_3569 * */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9960_16) == 84, "");

struct s_1410a9960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9960_32) == 16, "");

// 0x1410a9960 sub_1410a9960 (134 bytes)
// likely: the result (heuristic)
struct s_1410a9960_16 *sub_1410a9960(struct s_1410a9960_0 *a1, struct class_141f23c00 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_1410a9960_16 *v3;
    uint64_t v4, v6;
    struct s_1410a9960_32 *v5;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_1410a9960_16 *)a1->f0x458_64;
    if (v3 != NULL) {
        v4 = v3->f0x0_64;
        if (v4 != 0) {
            a1->f0x458_64 = v4;
        } else {
            a1->f0x458_64 = 0;
            a1->f0x450_64 = 0;
        }
        v3->f0x0_64 = 0;
        a1->f0x448_32 = a1->f0x448_32 - 1;
    }
    v5 = (struct s_1410a9960_32 *)a2->f0x28_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = a2->f0x70_32 * v5->f0x8_64;
    }
    v3->f0x50_32 = v3->f0x50_32 & 0xfffffffc;
    v3->f0x8_64 = v6 + (uint64_t)a4;
    v3->f0x10_32 = v2;
    v3->f0x14_32 = v1;
    v3->f0x20_64 = (uint64_t)sub_1410ad040;
    v3->f0x18_64 = a3;
    v3->f0x28_64 = (uint64_t)v3;
    v3->f0x30_64 = 0;
    v3->f0x48_64 = (uint64_t)a2;
    return v3;
}
