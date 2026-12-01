/* sub_1416e1600 @ 0x1416e1600
 * 137 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1640 sub_1416ec1d0
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e1600(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d76e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416e1600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416e1600_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1600_0) == 16, "");

// 0x1416e1600 sub_1416e1600 (137 bytes)
// likely: the result (heuristic)
void *sub_1416e1600(struct s_1416e1600_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = NULL;
    while (a1 != NULL) {
        if ((uint32_t)sub_1416ec1d0(a1->f0x0_64, a2, v2) == 0) {
            v3 = NULL;
            goto continue_b9;
        }
        v4 = (void *)a1->f0x0_64;
        if (*(uint8_t *)(v4 + v2) != 58) {
            v3 = NULL;
            goto continue_b9;
        }
        v3 = v4 + (v1 + 2);
        if (*(uint8_t *)v3 != 32) goto continue_b9;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)v3 == 32);
    continue_b9:
        if (v3 != NULL) break;
        a1 = (struct s_1416e1600_0 *)a1->f0x8_64;
    }
    return v3;
}
