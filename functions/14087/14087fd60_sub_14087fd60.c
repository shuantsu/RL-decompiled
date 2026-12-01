/* sub_14087fd60 @ 0x14087fd60
 * 91 bytes, 8 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14087fd60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14087fd60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14087fd60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087fd60_0) == 244, "");

// 0x14087fd60 sub_14087fd60 (91 bytes)
// likely: the result (heuristic)
uint128_t sub_14087fd60(struct s_14087fd60_0 *a1, uint64_t a2, struct s_14087fd60_0 *a3)
{
    void *v1, *v2;
    int32_t v3, v4;

    if ((int32_t)a1->f0xf0_32 < 1) {
        return 0xbf800000;
    }
    v1 = (void *)a1->f0xe8_64;
    v2 = v1 + 24;
    v3 = 0;
    do {
        if (*(uint64_u *)(v2 - 20) == a2 && *(uint64_u *)v2 == (a3 != NULL ? (uint64_t)a3 : (uint64_t)a1)) {
            return *(uint32_u *)(v1 + (int64_t)v3 * 40 + 16);
        }
        v4 = v3 + 1;
        v2 = v2 + 40;
        v3 = v4;
    } while (v3 < (int32_t)a1->f0xf0_32);
    return 0xbf800000;
}
