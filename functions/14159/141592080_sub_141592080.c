/* sub_141592080 @ 0x141592080
 * 128 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415920ce (indirect)
 *   0x1415920ed (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141592080(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141393760_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141592080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592080_0) == 16, "");

// 0x141592080 sub_141592080 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141592080(struct s_141592080_0 *a1)
{
    uint64_t v1, v7;
    void *v2, *v3, *v4, *v6, *v8;
    uint32_t v5;

    v1 = a1->f0x8_64;
    v2 = (void *)(a1->f0x0_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = (void *)(*(uint64_u *)v2 & 0xfffffffffffffffc);
        v4 = v3 + 8;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v3) /* likely */;
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v7) /* likely */;
    }
    return;
}
