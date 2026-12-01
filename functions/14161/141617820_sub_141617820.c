/* sub_141617820 @ 0x141617820
 * 131 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617862 sub_141617520
 *   0x141617887 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141617820(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141617820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617820_32) == 16, "");

// 0x141617820 sub_141617820 (131 bytes)
// likely: that there is no result (heuristic)
void sub_141617820(void *a1)
{
    struct s_141617820_32 *v1, *v4;
    uint64_t v2, v3, v5, v6;
    void *v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = *(ptr_u *)a1;
        v5 = (uint64_t)v4 + v2 + 16;
        if (*(uint64_u *)v5 != -2) {
            sub_141617520((void *)v4 + 32 + v2);
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        }
        v6 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 64;
            v3 = v6;
        } else {
            break;
        }
    }
    v7 = *(ptr_u *)&g_14251f348;
    VCALL(v7, 12)(v7, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v6;
    return;
}
