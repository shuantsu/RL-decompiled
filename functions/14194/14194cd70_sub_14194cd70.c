/* sub_14194cd70 @ 0x14194cd70
 * 56 bytes, 9 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14194cd70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14194cd70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194cd70_0) == 12, "");

// 0x14194cd70 sub_14194cd70 (56 bytes)
// likely: the result (heuristic)
int32_t sub_14194cd70(struct s_14194cd70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    void *v2;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = v1;
    for (;;) {
        v4 = v3 - 1;
        v5 = *(uint32_u *)(v2 + ((uint64_t)v4 << 2));
        if (v5 == 0) goto continue_14194cd9d;
        v6 = 32;
        for (;;) {
            v7 = v6 - 1;
            if ((v5 >> (v7 & 0x1f)) & 1) {
                return v7 + (v4 << 5);
            }
            if (v6 != 1) {
                v6 = v7;
            } else {
                break;
            }
        }
    continue_14194cd9d:
        if (v3 != 1) {
            v3 = v4;
        } else {
            break;
        }
    }
    return 0;
}
