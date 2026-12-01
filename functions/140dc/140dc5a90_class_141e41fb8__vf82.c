/* class_141e41fb8::vf82 @ 0x140dc5a90
 * name: class_141e41fb8::vf82 (vtable); C name class_141e41fb8__vf82
 * 171 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc5ab5 sub_14038f5c0
 *   0x140dc5b0c class_141e42290::class_141e42290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e41a68 g_141e41a68 arg
 * class: class_141e41fb8 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: i64@rax class_141e41fb8__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h */

struct class_141e42290; /* likely: a class, its layout is in types.h */

// 0x140dc5a90 class_141e41fb8__vf82 (171 bytes)
// likely: the result (heuristic)
uint64_t class_141e41fb8__vf82(struct class_141e41fb8 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct class_141e42290 *v4;
    struct class_141e42290 *v5;
    uint64_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct class_141e42290 *)sub_14038f5c0(1376) /* likely */;
    local_18 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_141e42290 *)class_141e42290__ctor(v4, this, a2, &g_141e41a68, a4, v1, 0, 0, a3, v2, v3);
    }
    return v5 == NULL ? 0 : (uint64_t)v5 + 8;
}
