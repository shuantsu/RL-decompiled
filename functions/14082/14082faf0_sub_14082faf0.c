/* sub_14082faf0 @ 0x14082faf0
 * 103 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082fb39 sub_1403a9c70
 *   0x14082fb4a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbc28 g_1424fbc28 read 8
 * interface:
 *   signature: void sub_14082faf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x58_32 */

// 0x14082faf0 sub_14082faf0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_14082faf0(struct class_141b7eaa0 *a1)
{
    struct class_141b72eb8 *v1;
    uint64_t v2;

    v1 = (struct class_141b72eb8 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 4) & 1)) {
            return;
        }
    }
    v2 = (uint64_t)a1->vt->vf67;
    ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbc28, 0), 0, 0) /* likely */;
    return;
}
