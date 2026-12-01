/* sub_1416e1690 @ 0x1416e1690
 * 166 bytes, 14 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e16e1 sub_1416ec1d0
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e1690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d76e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416e1690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416e1690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1690_0) == 16, "");

// 0x1416e1690 sub_1416e1690 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e1690(struct s_1416e1690_0 *a1, uint64_t a2, void *a3)
{
    bool v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = 0xffffffffffffffff;
        do {
            v2 = v2 + 1;
        } while (*(uint8_t *)(a3 + v2) != 0);
    }
    v3 = 0;
    for (; a1 != NULL; a1 = a1->f0x8_64) {
        if (!v1) {
            if ((uint32_t)sub_1416ec1d0(a1->f0x0_64, a3, v2) != 0 && *(uint8_t *)(a1->f0x0_64 + v2) == 58) continue;
        }
        v4 = (void *)a1->f0x0_64;
        v5 = 0xffffffffffffffff;
        do {
            v5 = v5 + 1;
        } while (*(uint8_t *)(v4 + v5) != 0);
        v3 = v3 + (v5 + a2);
    }
    return v3;
}
