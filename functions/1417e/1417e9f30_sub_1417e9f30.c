/* sub_1417e9f30 @ 0x1417e9f30
 * 132 bytes, 9 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417e9f30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9f30_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1417e9f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
    uint64_t f0x630_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9f30_0) == 1592, "");

struct class_142094140; /* likely: a class, its layout is in types.h */

// 0x1417e9f30 sub_1417e9f30 (132 bytes)
// likely: the result (heuristic)
int8_t sub_1417e9f30(struct s_1417e9f30_0 *a1, struct class_142094140 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = 0;
    if ((uint32_t)((a1->f0x630_64 - a1->f0x628_64) >> 3) == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = a1->f0x628_64;
        v4 = (v2 << 3) + v3;
        if (*(uint64_u *)v4 != (uint64_t)a2) {
            v2 = (uint32_t)v2 + 1;
        } else {
            v5 = (void *)a1->f0x630_64;
            if ((uint32_t)v2 != (uint32_t)(((uint64_t)v5 - v3) >> 3) - 1) {
                *(uint64_u *)v4 = *(uint64_u *)(v5 - 8);
            }
            a1->f0x630_64 = a1->f0x630_64 - 8;
            v1 = 1;
        }
    } while ((uint32_t)v2 < (uint32_t)((a1->f0x630_64 - a1->f0x628_64) >> 3));
    return v1;
}
