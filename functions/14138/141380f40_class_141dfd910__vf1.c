/* class_141dfd910::vf1 @ 0x141380f40
 * name: class_141dfd910::vf1 (vtable); C name class_141dfd910__vf1
 * 72 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141380f69 (indirect)
 *   0x141380f77 class_1420104f0::class_1420104f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfd910 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dfd910 vtable_141dfd910 [code]
 * interface:
 *   signature: void class_141dfd910__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c33d0_1; /* likely: accessed elsewhere (types.h) */

struct class_141dfd910; /* likely: a class, its layout is in types.h */

struct class_1420104f0; /* likely: a class, its layout is in types.h */

// 0x141380f40 class_141dfd910__vf1 (72 bytes)
// likely: that there is no result (heuristic)
void class_141dfd910__vf1(struct class_141dfd910 *this, struct s_1413c33d0_1 *a2)
{
    void *v1;
    struct class_1420104f0 *v2;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 2;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_1420104f0 *)VCALL(v1, 14)(v1, this, 24, &shadow_2) /* likely */;
    if (v2 == NULL) {
        return;
    }
    class_1420104f0__ctor(v2, a2);
    return;
}
