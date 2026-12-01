/* sub_14136a560 @ 0x14136a560
 * 108 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a59f (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14136a560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136a490_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141dfa8e8; /* likely: a class, its layout is in types.h */

// 0x14136a560 sub_14136a560 (108 bytes)
// likely: the result (heuristic)
int8_t sub_14136a560(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    struct class_141dfa8e8 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a2;
    if (v1 == a2) {
        return 0;
    }
    for (;;) {
        v2 = *(ptr_u *)a1;
        v3 = v2->vt->vf8__purecall(v2, v1, a3, 0) /* likely */;
        if (v3 >= a4) break;
        v1 = *(ptr_u *)a2;
        if (v1 == a2) {
            return 0;
        }
    }
    return 1;
}
