/* sub_1402f5580 @ 0x1402f5580
 * 127 bytes, 12 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402db140
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402f5580(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402f5580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5580_0) == 76, "");

// 0x1402f5580 sub_1402f5580 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1402f5580(struct s_1402f5580_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2, v4;

    v1 = a1->f0x8_32 - a1->f0x34_32;
    if (v1 < 4) {
        v2 = 1;
    } else {
        v3 = v1 >> 1;
        v2 = (uint32_t)1 << ((uint8_t)((32 - clz32(v3 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v3 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v1 < 1) {
        return;
    }
    v4 = a1->f0x48_32;
    if (v4 != 0) {
        if (v4 >= v2 && v4 <= v2) {
            return;
        }
    }
    a1->f0x48_32 = v2;
    sub_1402db140(a1); return;
}
