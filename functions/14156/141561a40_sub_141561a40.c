/* sub_141561a40 @ 0x141561a40
 * 166 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561a95 sub_141650600
 *   0x141561a9c sub_141650390
 *   0x141561ad5 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141561a40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141561a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561a40_32) == 16, "");

// 0x141561a40 sub_141561a40 (166 bytes)
// likely: that there is no result (heuristic)
void sub_141561a40(void *a1)
{
    struct s_141561a40_32 *v1, *v4;
    uint64_t v2, v3, v5, v8;
    void *v6, *v9;
    uint32_t v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    do {
        v4 = *(ptr_u *)a1;
        v5 = (uint64_t)v4 + v2 + 16;
        if (*(uint64_u *)v5 == -2) goto continue_b8;
        v6 = (void *)v4 + 32 + v2;
        v7 = *(uint32_u *)v6;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(v6);
            } else {
                sub_141650600(v6);
            }
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b8:
        v2 = v2 + 48;
        v3 = v3 - 1;
    } while (v3 != 0);
    v8 = *(uint64_u *)a1;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v8) /* likely */;
    }
    *(uint64_u *)a1 = 0;
    return;
}
