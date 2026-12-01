/* sub_14136a5d0 @ 0x14136a5d0
 * 118 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a615 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14136a5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136a490_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14136a5d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a5d0_1) == 24, "");

struct class_141dfa8e8; /* likely: a class, its layout is in types.h */

// 0x14136a5d0 sub_14136a5d0 (118 bytes)
// likely: the result (heuristic)
int8_t sub_14136a5d0(void *a1, struct s_14136a5d0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;
    void *v2;
    struct class_141dfa8e8 *v3;

    v1 = a5;
    v2 = (void *)a2->f0x0_64;
    if (v2 == a2) {
        return 0;
    }
    while (a2->f0x10_64 > v1) {
        v3 = *(ptr_u *)a1;
        rax = v3->vt->vf8__purecall(v3, v2, a3, 0) /* likely */;
        if (rax >= a4) {
            return 1;
        }
        v2 = (void *)a2->f0x0_64;
        if (v2 == a2) break;
    }
    return 0;
}
