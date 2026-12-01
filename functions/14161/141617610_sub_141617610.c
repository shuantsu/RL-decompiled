/* sub_141617610 @ 0x141617610
 * 201 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617674 sub_1416173c0
 *   0x141617686 (indirect)
 *   0x1416176b3 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141617610(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141617610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617610_32) == 16, "");

struct s_1416173c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141617610 sub_141617610 (201 bytes)
// likely: that there is no result (heuristic)
void sub_141617610(void *a1)
{
    struct s_141617610_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6, *v8, *v9, *v10;
    struct s_1416173c0_0 *v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    do {
        v4 = v2 + *(uint64_u *)a1;
        v5 = (void *)(v4 + 16);
        if (*(uint64_u *)v5 == -2) goto continue_b8;
        v6 = (void *)(v4 + 32);
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = (void *)(v4 + 40);
            if (*(uint8_t *)v8 != 0) {
                *(uint8_t *)v8 = 0;
                sub_1416173c0(v7);
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v7) /* likely */;
            }
            *(uint64_u *)v6 = 0;
        }
        *(uint8_t *)(v4 + 40) = 0;
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b8:
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = 0;
    return;
}
