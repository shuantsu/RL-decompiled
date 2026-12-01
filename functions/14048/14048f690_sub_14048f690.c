/* sub_14048f690 @ 0x14048f690
 * 157 bytes, 14 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f722 sub_14049d050
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14048f690(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048f690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14048f690_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f690_0) == 64, "");

struct s_14048f690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f690_32) == 76, "");

// 0x14048f690 sub_14048f690 (157 bytes)
// likely: that there is no result (heuristic)
void sub_14048f690(struct s_14048f690_0 *a1)
{
    struct s_14048f690_32 *v1;
    uint32_t v2, v4;
    int32_t v3, v5;

    if (a1->f0x38_32 == 0 || a1->f0x3c_32 == 0) {
        return;
    }
    v1 = (struct s_14048f690_32 *)a1->f0x30_64;
    v2 = v1->f0x8_32 - v1->f0x34_32;
    if (v2 < 4) {
        v3 = 1;
    } else {
        v4 = v2 >> 1;
        v3 = (uint32_t)1 << ((uint8_t)((32 - clz32(v4 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v4 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v2 < 1) {
        return;
    }
    v5 = v1->f0x48_32;
    if (v5 != 0) {
        if (v5 >= v3 && v5 <= v3) {
            return;
        }
    }
    v1->f0x48_32 = v3;
    sub_14049d050(v1);
    return;
}
