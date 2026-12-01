/* sub_141037610 @ 0x141037610
 * 116 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141037610(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_141037610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037610_0) == 28, "");

// 0x141037610 sub_141037610 (116 bytes)
// likely: the result (heuristic)
int32_t sub_141037610(struct s_141037610_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v5;
    int32_t v4, v8, v10;
    uint64_t v6, v9;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 & (uint32_t)a2;
    if (*(uint8_t *)(v3 + v4) == 0) {
        return 0xffffffff;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v4;
    v7 = v4;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(v5 + (v6 << 3));
        if (v9 == a2) {
            return v7;
        }
        if (v8 > (int32_t)((v7 - (uint32_t)v9) & v2)) break;
        v10 = (v7 + 1) & v2;
        v6 = v10;
        v7 = v10;
        v8 = v8 + 1;
    } while (*(uint8_t *)(v3 + (int32_t)v7) != 0);
    return 0xffffffff;
}
