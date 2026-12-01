/* sub_141920850 @ 0x141920850
 * 102 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141920877 sub_141920600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141920850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141920850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920850_0) == 16, "");

// 0x141920850 sub_141920850 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_141920850(struct s_141920850_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    if ((uint64_t)a3 < v1) {
        sub_141920600(__noarg, a3, v1, a2);
    }
    v2 = (int64_t)mulhi_s64((uint64_t)a3 - (uint64_t)a2, 0x9999999999999999) >> 6;
    v3 = (v2 + (v2 >> 63)) * 160;
    a1->f0x8_64 = a1->f0x8_64 + v3;
    return v3;
}
