/* sub_14143eb30 @ 0x14143eb30
 * 140 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143eb7d (indirect)
 *   0x14143eba0 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14143eb30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143eb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143eb30_32) == 16, "");

struct s_14143eb30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143eb30_33) == 24, "");

// 0x14143eb30 sub_14143eb30 (140 bytes)
// likely: that there is no result (heuristic)
void sub_14143eb30(void *a1)
{
    struct s_14143eb30_32 *v1;
    uint64_t v2, v3, v4, v7;
    void *v5, *v8;
    struct s_14143eb30_33 *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = v2 + *(uint64_u *)a1;
        v5 = (void *)(v4 + 16);
        if (*(uint64_u *)v5 == -2) goto continue_b6;
        v6 = *(ptr_u *)(v4 + 32);
        if (v6 != NULL) {
            VCALL(&v6->f0x10_64, 2)((void *)v6 + 16) /* likely */;
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b6:
        v7 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 24;
            v3 = v7;
        } else {
            break;
        }
    }
    v8 = *(ptr_u *)&g_14251f348;
    VCALL(v8, 12)(v8, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v7;
    return;
}
