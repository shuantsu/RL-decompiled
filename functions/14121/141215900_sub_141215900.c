/* sub_141215900 @ 0x141215900
 * 88 bytes, 13 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141215900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141215900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141215900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215900_0) == 32, "");

// 0x141215900 sub_141215900 (88 bytes)
// likely: the result (heuristic)
int32_t sub_141215900(struct s_141215900_0 *a1, void *a2, void *a3)
{
    bool v1, v2;

    v1 = a2 == NULL;
    if (v1) {
        return 0;
    }
    v2 = a1 == NULL;
    if (!v2 && a1->f0x8_32 == 7) {
        if (a3 != NULL) {
            *(uint64_u *)a3 = a1->f0x18_64;
        }
        *(uint64_u *)a2 = *(uint64_u *)a1->f0x10_64;
        return 1;
    }
    if (!v1 && !v2 && a1->f0x8_32 == 5) {
        if (a3 != NULL) {
            *(uint64_u *)a3 = a1->f0x18_64;
        }
        *(uint64_u *)a2 = a1->f0x10_64;
        return 1;
    }
    return 0;
}
