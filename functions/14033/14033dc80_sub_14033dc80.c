/* sub_14033dc80 @ 0x14033dc80
 * 131 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033dce5 memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1b08 g_1422b1b08 read|addr|indexed 1
 * interface:
 *   signature: void sub_14033dc80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033dc80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dc80_0) == 8, "");

struct s_14033dc80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dc80_1) == 164, "");

// 0x14033dc80 sub_14033dc80 (131 bytes)
// likely: that there is no result (heuristic)
void sub_14033dc80(struct s_14033dc80_0 *a1, struct s_14033dc80_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;
    uint32_t v4;

    v1 = a1->f0x4_32;
    if (((uint8_t)v1 & 7) != 0) {
        v2 = ((int64_t)v1 >> 3) + a2->f0x90_64;
        *(uint8_t *)v2 = *(uint8_t *)v2 & *(uint8_t *)(g_1422b1b08 + ((uint32_t)v1 & 7));
    }
    v3 = (int32_t)(a1->f0x4_32 + 7) >> 3;
    v4 = (int32_t)(a2->f0xa0_32 + 7) >> 3;
    if (v4 != (uint32_t)v3) {
        memset(v3 + a2->f0x90_64, 0, (int64_t)(int32_t)(v4 - v3)) /* likely */;
    }
    a2->f0x3c_32 = a1->f0x0_32;
    a2->f0xa0_32 = a1->f0x4_32;
    return;
}
