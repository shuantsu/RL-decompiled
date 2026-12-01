/* sub_1413f4e60 @ 0x1413f4e60
 * 147 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4e70 sub_141374610
 *   0x1413f4e78 sub_141375930
 *   0x1413f4eba sub_141375f00
 *   0x1413f4ec5 sub_1413743d0
 *   0x1413f4eea (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f4e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413f4e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4e60_0) == 280, "");

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413f4e60 sub_1413f4e60 (147 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4e60(struct s_1413f4e60_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    void *v6, *v7, *v9;
    uint32_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141374610((void *)a1 + 272, a2);
    v1 = sub_141375930((void *)a1 + 272);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x110_64 & 0xfffffffffffffffc;
    v3 = 0;
    for (;;) {
        v4 = v1 - v3;
        v5 = *(uint8_t *)(v2 + v4 + 11);
        if (v5 == 47 || v5 == 92) break;
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
    }
    sub_1413743d0((void *)a1 + 272, sub_141375f00((void *)a1 + 272, &shadow_0, v4, v1));
    v6 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    return;
}
