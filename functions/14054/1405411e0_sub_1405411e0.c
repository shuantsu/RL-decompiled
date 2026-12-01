/* sub_1405411e0 @ 0x1405411e0
 * 155 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140541216 (indirect)
 *   0x14054121f (indirect)
 *   0x14054123f (indirect)
 *   0x140541256 sub_14050a9c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_1405411e0(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x1405411e0 sub_1405411e0 (155 bytes)
// likely: that there is no result (heuristic)
void sub_1405411e0(void *a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    struct class_141c4b790 *v1;
    int32_t v2, v5;
    uint32_t v3;
    void *v4;

    if (a3 != 0) {
        v1 = *(ptr_u *)&g_1424fb470;
        v1->vt->vf7__purecall(v1, 30) /* likely */;
    }
    v2 = (uint32_t)VCALL(a1, 137)(a1) /* likely */;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)VCALL(a1, 168)(a1, v3) /* likely */;
        if (v4 != NULL) {
            sub_14050a9c0(v4, 0, 0, a2, a4);
        }
        v5 = v3 + 1;
        v3 = v5;
    } while ((int32_t)v3 < v2);
    return;
}
