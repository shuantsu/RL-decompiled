/* sub_1404788b0 @ 0x1404788b0
 * 74 bytes, 9 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1404788b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404788b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404788b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1404788b0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404788b0_0) == 104, "");

struct s_1404788b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404788b0_16) == 20, "");

// 0x1404788b0 sub_1404788b0 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_1404788b0(struct s_1404788b0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1404788b0_16 *v1;
    int32_t v2;
    void *v3;
    int64_t v4;

    v1 = (struct s_1404788b0_16 *)a1->f0x60_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x10_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    while (*(uint64_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v3 = v3 + 32;
    }
    *(uint32_u *)a3 = *(uint32_u *)*(uint64_u *)(v3 + 8);
    return 1;
}
