/* class_14207d4d0::vf81 @ 0x14185c700
 * name: class_14207d4d0::vf81 (vtable); C name class_14207d4d0__vf81
 * 71 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffb14
 * calls:
 *   0x14185c724 (indirect)
 *   0x14185c737 class_142090f28::class_142090f28
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf81(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct class_142090f28; /* likely: a class, its layout is in types.h */

// 0x14185c700 class_14207d4d0__vf81 (71 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_14207d4d0__vf81(struct class_14207d4d0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_142090f28 *v2;
    struct class_142090f28 *v3;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142090f28 *)VCALL(v1, 2)(v1, 128, 0, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142090f28 *)class_142090f28__ctor(v2, this);
    }
    return (uint64_t)v3;
}
