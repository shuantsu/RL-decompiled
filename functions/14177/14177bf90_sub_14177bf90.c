/* sub_14177bf90 @ 0x14177bf90
 * 74 bytes, 10 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14177bf90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141771770_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14177bf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177bf90_0) == 16, "");

// 0x14177bf90 sub_14177bf90 (74 bytes)
// likely: the result (heuristic)
int32_t sub_14177bf90(struct s_14177bf90_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v8;
    void *v2, *v7;
    uint64_t v3, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    for (;;) {
        if (*(uint64_u *)(v2 + (v3 << 3)) == (uint64_t)a2) break;
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v1) {
            return 0xffffffff;
        }
        v3 = v4;
    }
    v5 = v1 - 1;
    a1->f0x4_32 = v5;
    if ((uint32_t)v3 >= v5) {
        return v3;
    }
    v6 = (uint32_t)v3;
    do {
        v7 = (void *)a1->f0x8_64;
        v8 = v6 + 1;
        *(uint64_u *)(v7 + (v6 << 3)) = *(uint64_u *)(v7 + ((uint64_t)v8 << 3));
        v6 = v8;
    } while (v8 < a1->f0x4_32);
    return v3;
}
