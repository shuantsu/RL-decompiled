/* sub_14119e3e0 @ 0x14119e3e0
 * 41 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14119e3e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119e3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[1136];
    uint64_t f0x9a0_64; /* struct s_14119e3e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e3e0_0) == 2472, "");

struct s_14119e3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e3e0_32) == 32, "");

// 0x14119e3e0 sub_14119e3e0 (41 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14119e3e0(struct s_14119e3e0_0 *a1)
{
    void *v1;
    struct s_14119e3e0_32 *v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x528_64;
        if (v1 != NULL) {
            return v1;
        }
        v2 = (struct s_14119e3e0_32 *)a1->f0x9a0_64;
        if (v2 != NULL) {
            v1 = (void *)v2->f0x18_64;
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}
