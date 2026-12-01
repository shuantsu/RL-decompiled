/* sub_1408cb960 @ 0x1408cb960
 * 235 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cb97a sub_1403f5890
 *   0x1408cb9d9 sub_140324c10
 *   0x1408cba05 sub_140324c10
 *   0x1408cba30 sub_1403f5890
 * tail calls:
 *   sub_1408b9180
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408cb960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0x148_64, f0x150_32 */

// 0x1408cb960 sub_1408cb960 (235 bytes)
// likely: that there is no result (heuristic)
void sub_1408cb960(struct class_141cd7c90 *a1)
{
    uint64_t v1, v3, v5, v8;
    int32_t v2, v9;
    void *v4, *v6, *v7;

    sub_1403f5890((void *)a1 + 184, 0);
    a1->f0xa4_32 = a1->f0xa4_32 & 0xfffffffd;
    if ((int32_t)a1->f0x150_32 < 1) {
        sub_1403f5890((void *)a1 + 328, 0);
        sub_1408b9180(a1); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x148_64;
        *(uint32_u *)(v3 + 8) = 0;
        v4 = (void *)(v3 + 12);
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            v5 = *(uint64_u *)v3;
            if (v5 != 0) {
                *(uint64_u *)v3 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
        *(uint32_u *)(v3 + 24) = 0;
        v6 = (void *)(v3 + 28);
        if (*(uint32_u *)v6 == 0) goto continue_b8;
        *(uint32_u *)v6 = 0;
        v7 = (void *)(v3 + 16);
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            *(uint64_u *)v7 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    continue_b8:
        v9 = v2 + 1;
        v1 = v1 + 32;
        v2 = v9;
    } while (v2 < (int32_t)a1->f0x150_32);
    sub_1403f5890((void *)a1 + 328, 0);
    sub_1408b9180(a1); return;
}
