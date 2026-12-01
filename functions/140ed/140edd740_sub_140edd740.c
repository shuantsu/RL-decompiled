/* sub_140edd740 @ 0x140edd740
 * 154 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edd7c4 sub_1403b2990
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140edd740(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140edd740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edd740_0) == 76, "");

// 0x140edd740 sub_140edd740 (154 bytes)
// likely: the result (heuristic)
int32_t sub_140edd740(struct s_140edd740_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v3;
    uint32_t v2;

    if (a2 < 4) {
        v1 = 1;
    } else {
        v2 = a2 >> 1;
        v1 = (uint32_t)1 << ((uint8_t)((32 - clz32(v2 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v2 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)a2 < 1) {
        return 0;
    }
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        if (v3 >= v1 && (v3 <= v1 || a3 == 0)) {
            return 0;
        }
    }
    a1->f0x48_32 = v1;
    sub_1403b2990(a1);
    return 1;
}
