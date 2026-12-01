/* sub_1400bd620 @ 0x1400bd620
 * 123 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bd6a0, unwind sub_1400bd6f0
 * calls:
 *   0x1400bd64c class_141ffeec8::class_141ffeec8
 *   0x1400bd65d sub_1400c4aa0
 *   0x1400bd668 class_141ffeec8::class_141ffeec8 (2)
 *   0x1400bd689 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 * interface:
 *   signature: i64@rax sub_1400bd620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct class_141ffeec8; /* likely: a class, its layout is in types.h */

struct class_1420003b0; /* likely: a class, its layout is in types.h */

// 0x1400bd620 sub_1400bd620 (123 bytes)
// likely: the result (heuristic)
struct class_141ffeec8 *sub_1400bd620(struct class_141ffeec8 *a1, uint64_t a2, struct class_141fff7e0 *a3, uint8_t a4)
{
    struct class_1420003b0 *v1;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    class_141ffeec8__ctor((struct class_141ffeec8 *)&local_50);
    class_141ffeec8__ctor_2(a1, sub_1400c4aa0(&local_50, a2, a3, a4));
    local_50 = (uint64_t)&g_141ffeec8;
    v1 = (struct class_1420003b0 *)local_48;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    return a1;
}
