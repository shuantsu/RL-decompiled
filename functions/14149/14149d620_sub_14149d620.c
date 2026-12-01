/* sub_14149d620 @ 0x14149d620
 * 138 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149d665 (indirect)
 *   0x14149d677 (indirect)
 *   0x14149d691 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14149d620(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149d620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d620_0) == 72, "");

// 0x14149d620 sub_14149d620 (138 bytes)
// likely: that there is no result (heuristic)
void sub_14149d620(struct s_14149d620_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5, *v7;

    v1 = a1->f0x38_64;
    v2 = a1->f0x40_64 + a3;
    if (v2 > v1) {
        v3 = a1->f0x30_64;
        v4 = a3 + v1;
        a1->f0x38_64 = v4;
        if (v3 != 0) {
            v5 = *(ptr_u *)&g_14251f348;
            v6 = VCALL(v5, 11)(v5, v3, v4 << 1, v2) /* likely */;
        } else {
            v7 = (void *)a1->f0x0_64;
            v6 = VCALL(v7, 10)(v7, v4 << 1, 0, v2) /* likely */;
        }
        a1->f0x30_64 = v6;
    }
    memcpy(a1->f0x30_64 + (a1->f0x40_64 << 1), a2, a3 << 1) /* likely */;
    a1->f0x40_64 = a1->f0x40_64 + a3;
    return;
}
