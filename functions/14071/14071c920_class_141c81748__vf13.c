/* class_141c81748::vf13 @ 0x14071c920
 * name: class_141c81748::vf13 (vtable); C name class_141c81748__vf13
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c930 sub_1403b6a50
 *   0x14071c93f sub_1406fd620
 *   0x14071c954 sub_1406fd310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c81748 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141c81748 vtable_141c81748 [code]
 *   slot 13 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: i64@rax class_141c81748__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071c920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c920_1) == 112, "");

struct class_141c81748; /* likely: a class, its layout is in types.h */

struct s_1406fd620_0; /* likely: accessed elsewhere (types.h) */

struct s_1406fd310_0; /* likely: accessed elsewhere (types.h) */

// 0x14071c920 class_141c81748__vf13 (68 bytes)
// likely: the result (heuristic)
uint64_t class_141c81748__vf13(struct class_141c81748 *this, struct s_14071c920_1 *a2)
{
    struct s_1406fd620_0 *v1;

    sub_1403b6a50(this, a2);
    v1 = (struct s_1406fd620_0 *)sub_1406fd620(a2, (void *)this + 376);
    if (a2->f0x6c_32 != 0) {
        v1 = (struct s_1406fd620_0 *)sub_1406fd310(a2, (void *)this + 456);
    }
    return (uint64_t)v1;
}
