/* sub_1407a5370 @ 0x1407a5370
 * 182 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a53d0 sub_1402d7bd0
 *   0x1407a53f2 sub_140324c10
 *   0x1407a5406 sub_1407db900
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a5370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a5370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407a5370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1407a5370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5370_0) == 40, "");

struct s_1407a5370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5370_32) == 166, "");

// 0x1407a5370 sub_1407a5370 (182 bytes)
// likely: the result (heuristic)
uint64_t sub_1407a5370(struct s_1407a5370_0 *a1, uint64_t a2)
{
    int32_t v1, v7, v8;
    uint64_t v2, v3, v4, v9, v10;
    void *v5;
    int64_t v6;
    struct s_1407a5370_32 *v11;

    v1 = a1->f0x10_32;
    v2 = a1->f0x8_64;
    v3 = (int64_t)v1 << 3;
    v4 = v2 + v3;
    v5 = (void *)v2;
    while ((uint64_t)v5 < v4) {
        if (*(uint64_u *)v5 == a2) {
            v6 = (uint64_t)v5 - v2;
            if ((uint32_t)((uint64_t)v6 >> 3) == -1) break;
            return v6 >> 3;
        }
        v5 = v5 + 8;
    }
    v7 = v1 + 1;
    a1->f0x10_32 = v7;
    v8 = a1->f0x14_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a1->f0x14_32 = v9;
        v10 = a1->f0x8_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0x8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x8_64 + v3) = a2;
    sub_1407db900(a1);
    v11 = (struct s_1407a5370_32 *)a1->f0x20_64;
    v11->f0xa4_16 = v11->f0xa4_16 + 1;
    return (uint64_t)v11;
}
