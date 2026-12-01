/* sub_1413ade80 @ 0x1413ade80
 * 96 bytes, 9 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aded0 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ade80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ade80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ade80_32) == 16, "");

// 0x1413ade80 sub_1413ade80 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1413ade80(void *a1)
{
    struct s_1413ade80_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = v2 + *(uint64_u *)a1 + 16;
        if (*(uint64_u *)v4 != -2) {
            *(uint64_u *)v4 = 0xfffffffffffffffe;
        }
        v5 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 40;
            v3 = v5;
        } else {
            break;
        }
    }
    v6 = *(uint64_u *)a1;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v6, v5) /* likely */;
    }
    *(uint64_u *)a1 = 0;
    return;
}
