/* sub_140c13cb0 @ 0x140c13cb0
 * 134 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c13cd4 sub_140c3e090
 *   0x140c13cf7 (indirect)
 *   0x140c13d1a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c13cb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x150_64 */

struct class_141e14e00; /* likely: a class, its layout is in types.h */

// 0x140c13cb0 sub_140c13cb0 (134 bytes)
// likely: the result (heuristic)
int32_t sub_140c13cb0(struct class_141e15aa0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct class_141e14e00 *v4;

    v1 = (void *)a1->f0x68_64;
    if (v1 == NULL) {
        v2 = 0x80004005;
    } else if ((*(uint8_t *)(v1 + 184) & 1) == 0) {
        v2 = 0x80004005;
    } else {
        v3 = sub_140c3e090(a1);
        if ((uint32_t)v3 == 0) {
            *(uint8_t *)(a1->f0x68_64 + 288) = 1;
            a1->vt->vf100_DumpTempAllocsToFile(a1) /* likely */;
            return v3;
        }
        v2 = v3;
    }
    v4 = (struct class_141e14e00 *)a1->f0x150_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1) /* likely */;
    }
    a1->f0x150_64 = 0;
    a1->f0x68_64 = 0;
    return v2;
}
