/* sub_140598600 @ 0x140598600
 * 217 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598622 sub_140340df0
 *   0x140598650 (indirect)
 *   0x14059866e (indirect)
 *   0x14059869f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140598600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140598600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140598600_1) == 84, "");

struct s_140340df0_0; /* likely: accessed elsewhere (types.h) */

// 0x140598600 sub_140598600 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140598600(struct s_140340df0_0 *a1, struct s_140598600_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v4;
    int32_t v2, v3, v5, v6;

    sub_140340df0(a1, a2, a3, a4, 0);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 88, 4) /* likely */;
    } else {
        v1 = (void *)a1 + 91;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 92, 4) /* likely */; return;
    }
    v4 = (void *)a1 + 95;
    v5 = 3;
    do {
        VCALL(a2, 1)(a2, v4, 1) /* likely */;
        v6 = v5 - 1;
        v4 = v4 - 1;
        v5 = v6;
    } while (v5 > -1);
    return;
}
