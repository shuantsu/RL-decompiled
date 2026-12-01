/* sub_1418f6cd0 @ 0x1418f6cd0
 * 144 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6cfc sub_141773270
 *   0x1418f6d15 sub_141773270
 *   0x1418f6d32 sub_141773220
 *   0x1418f6d4b sub_141773220
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418f6cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

// 0x1418f6cd0 sub_1418f6cd0 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1418f6cd0(struct class_142093ef8 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_141773270(v1 + 248, (void *)a1 + 8);
    }
    v2 = (void *)a1->f0x50_64;
    if (v2 != NULL) {
        sub_141773270(v2 + 248, (void *)a1 + 8);
    }
    a1->f0x48_64 = (uint64_t)a2;
    a1->f0x50_64 = (uint64_t)a3;
    if (a2 != NULL) {
        sub_141773220(a2 + 248, (void *)a1 + 8);
    }
    v3 = (void *)a1->f0x50_64;
    if (v3 != NULL) {
        sub_141773220(v3 + 248, (void *)a1 + 8);
    }
    return;
}
