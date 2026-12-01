/* sub_140cbfc20 @ 0x140cbfc20
 * 102 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cbfc4f sub_14135f700
 *   0x140cbfc59 class_141dfa7f0::~class_141dfa7f0
 *   0x140cbfc6a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cbfc20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cbfc20 sub_140cbfc20 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140cbfc20(uint64_t a1, uint64_t a2)
{
    void *v1, *v3;
    struct s_14135f700_0 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)(a2 * 784 - 784 + a1);
    do {
        v2 = *(ptr_u *)(v1 + 664);
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)v1 + 16));
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3) /* likely */;
        }
        v1 = v1 - 784;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
