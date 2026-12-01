/* sub_141688490 @ 0x141688490
 * 74 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416884a8 sub_14135f680
 *   0x1416884b6 sub_14135f700
 *   0x1416884ca sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142053390 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141688490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142053390; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct class_142056290; /* likely: a class, its layout is in types.h */

// 0x141688490 sub_141688490 (74 bytes)
// likely: that there is no result (heuristic)
void sub_141688490(struct class_142053390 *this, void *a2)
{
    struct class_142056290 *v1, *v3;
    struct class_142056290 *v2;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct class_142056290 *)this->f0x50_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x50_64 = *(uint64_u *)a2;
    v3 = *(ptr_u *)a2;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    return;
}
