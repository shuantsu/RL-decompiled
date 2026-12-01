/* sub_141626bd0 @ 0x141626bd0
 * 128 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141626c0b sub_141622590
 *   0x141626c46 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141626bd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141626bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626bd0_0) == 72, "");

// 0x141626bd0 sub_141626bd0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141626bd0(struct s_141626bd0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    v1 = (void *)(a1->f0x38_64 - 32 + (a1->f0x40_64 << 5));
    local_20 = 0;
    local_28 = ((a3 & 0xfffffff7) << 5) | 8;
    sub_141622590(v1, &local_28);
    v2 = local_28;
    if ((uint8_t)(v2 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v3 = (void *)local_20;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3) /* likely */; return;
        }
    }
    return;
}
