/* sub_1407a92c0 @ 0x1407a92c0
 * 179 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1407a92c0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a5030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407a92c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a92c0_0) == 12, "");

struct s_1407a92c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a92c0_32) == 28, "");

// 0x1407a92c0 sub_1407a92c0 (179 bytes)
// likely: the result (heuristic)
int32_t sub_1407a92c0(struct s_1407a92c0_0 *a1, uint16_t a2, uint16_t a3, void *a4)
{
    int32_t v1, v4, v8;
    uint64_t v2, v6, v7;
    struct s_1407a92c0_32 *v3;
    uint16_t v5;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint64_u *)a4;
    v3 = (struct s_1407a92c0_32 *)(a1->f0x0_64 + 8);
    v4 = 0;
    do {
        if (v3->f0x0_64 != v2) goto continue_1407a933d;
        v5 = v3->f0xc_16;
        if ((v5 != a2 || v3->f0xe_16 != a3) && (v3->f0xe_16 != a2 || v5 != a3)) goto continue_1407a933d;
        v6 = v3->f0x10_64;
        v7 = v6 + ((int64_t)(int32_t)v3->f0x18_32 << 3);
        if (v6 >= v7) goto continue_1407a933d;
        do {
            if (*(uint64_u *)v6 != (uint64_t)a4) goto continue_1407a9325;
            if ((uint32_t)((v6 - v3->f0x10_64) >> 3) == -1) break;
            return 1;
        continue_1407a9325:
            v6 = v6 + 8;
        } while (v6 < v7);
    continue_1407a933d:
        v8 = v4 + 1;
        v3 = (void *)v3 + 136;
        v4 = v8;
    } while (v4 < v1);
    return 0;
}
