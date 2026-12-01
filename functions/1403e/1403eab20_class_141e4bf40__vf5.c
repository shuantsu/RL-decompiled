/* class_141e4bf40::vf5 @ 0x1403eab20
 * name: class_141e4bf40::vf5 (vtable); C name class_141e4bf40__vf5
 * 117 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403eab45 sub_14038f5c0
 * tail calls:
 *   sub_1403e91d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7c1a0 g_141b7c1a0 stored
 * class: class_141e4bf40 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: i64@rax class_141e4bf40__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct class_141b7c1a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64 */

// 0x1403eab20 class_141e4bf40__vf5 (117 bytes)
// likely: the result (heuristic)
uint64_t class_141e4bf40__vf5(struct class_141e4bf40 *this, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_141b7c1a0 *v2;

    v1 = a5;
    v2 = (struct class_141b7c1a0 *)sub_14038f5c0(32) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = a4;
        v2->f0x10_32 = v1;
        v2->vt = (void *)&g_141b7c1a0;
        v2->f0x18_64 = a3;
    }
    return sub_1403e91d0(this, a2, v2);
}
