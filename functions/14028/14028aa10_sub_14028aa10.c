/* sub_14028aa10 @ 0x14028aa10
 * 130 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b64e0
 * calls:
 *   0x14028aa2c (indirect)
 *   0x14028aa32 sub_1402c4290
 *   0x14028aa41 sub_1402c4250
 *   0x14028aa58 class_141a61eb0::class_141a61eb0
 *   0x14028aa7e sub_1402a0590
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14028aa10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61820; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x58_8, f0x59_8 */

struct class_141a61eb0; /* likely: a class, its layout is in types.h */

// 0x14028aa10 sub_14028aa10 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14028aa10(struct class_141a61820 *a1)
{
    struct class_141a61eb0 *v1, *v3;
    struct class_141a61eb0 *v2;

    if (a1->f0x59_8 != 0) {
        v1 = (struct class_141a61eb0 *)a1->f0x48_64;
        v1->vt->vf0(v1, 0) /* likely */;
        sub_1402c4290(a1->f0x48_64);
    }
    v2 = (struct class_141a61eb0 *)sub_1402c4250(256, 16) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141a61eb0 *)class_141a61eb0__ctor(v2);
    }
    a1->f0x48_64 = (uint64_t)v3;
    sub_1402a0590(v3, a1->f0x40_64, a1->f0x58_8, (void *)a1 + 32, (void *)a1 + 48);
    a1->f0x59_8 = 1;
    return;
}
