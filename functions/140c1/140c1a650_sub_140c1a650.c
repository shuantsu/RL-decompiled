/* sub_140c1a650 @ 0x140c1a650
 * 188 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1a679 sub_1403a3420
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c1a650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032f2c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c1a650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a650_0) == 76, "");

struct s_140c1a650_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1a650_2) == 8, "");

// 0x140c1a650 sub_140c1a650 (188 bytes)
// likely: the result (heuristic)
void *sub_140c1a650(struct s_140c1a650_0 *a1, void *a2, struct s_140c1a650_2 *a3)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5, v8;
    void *v4;
    int32_t v6;

    if (a1->f0x48_32 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v1 = sub_1403a3420(a3, 16, 0);
    v2 = a1->f0x40_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & (int32_t)v1) << 2));
    if (v3 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = a3->f0x4_32;
    v6 = v3;
    for (;;) {
        v7 = ((int64_t)v6 << 5) + (uint64_t)v4;
        if (*(uint32_u *)(v7 + 4) == v5 && *(uint16_u *)(v7 + 2) == a3->f0x2_16 && *(uint16_u *)v7 == a3->f0x0_16) break;
        v8 = *(uint32_u *)(v7 + 24);
        if (v8 == -1) {
            *(uint32_u *)a2 = 0xffffffff;
            return a2;
        }
        v6 = v8;
    }
    *(uint32_u *)a2 = v6;
    return a2;
}
