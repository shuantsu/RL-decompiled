/* sub_1411adf70 @ 0x1411adf70
 * 43 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411adf70(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411adf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* pointer */
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adf70_0) == 1568, "");

// 0x1411adf70 sub_1411adf70 (43 bytes)
// likely: the result (heuristic)
void *sub_1411adf70(struct s_1411adf70_0 *a1, uint16_t a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x618_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x610_64;
        v3 = 0;
        do {
            if (*(uint16_u *)(v2 + 28) == a2) {
                return v2;
            }
            v3 = v3 + 1;
            v2 = v2 + 56;
        } while (v3 < v1);
    }
    return NULL;
}
