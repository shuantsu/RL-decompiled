/* sub_1413c5c10 @ 0x1413c5c10
 * 120 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5c70 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c5c10(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c5a60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413c5c10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5c10_0) == 16, "");

// 0x1413c5c10 sub_1413c5c10 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1413c5c10(struct s_1413c5c10_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)(v1 & 0xfffffffffffffffe);
        VCALL(v2, 2)(v2, a1->f0x8_64, 2) /* likely */; return;
    }
    v3 = (void *)(a1->f0x8_64 + 4);
    v4 = v1 >> 1;
    while (v4 != 0) {
        v5 = *(ptr_u *)v3;
        VCALL(v5, 2)(v5, *(uint64_u *)(v3 + 8), 2) /* likely */;
        v3 = v3 + 16;
        v4 = v4 - 1;
    }
    return;
}
