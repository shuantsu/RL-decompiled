/* class_141e46070::vf84 @ 0x140dd2ab0
 * name: class_141e46070::vf84 (vtable); C name class_141e46070__vf84
 * 123 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd2aea atexit
 * tail calls:
 *   sub_1403ec2b0
 *   sub_1403ec2b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510de0 g_142510de0 write|arg 8
 *   0x142510de8 g_142510de8 write 8
 *   0x142510df0 g_142510df0 read|write 4
 * class: class_141e46070 (slot 84, overrides class_141c73a80::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: void class_141e46070__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec2b0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140dd2ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd2ab0_32) == 17, "");

// 0x140dd2ab0 class_141e46070__vf84 (123 bytes)
// likely: that there is no result (heuristic)
void class_141e46070__vf84(struct class_141e46070 *this, struct s_1403ec2b0_0 *a2)
{
    uint32_t v1;
    struct s_140dd2ab0_32 *v2;

    v1 = *(uint32_u *)&g_142510df0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142510df0 = v1 | 1;
        *(uint64_u *)&g_142510de0 = 0;
        *(uint64_u *)&g_142510de8 = 0;
        atexit(sub_141a493f0);
    }
    v2 = (struct s_140dd2ab0_32 *)this->f0x60_64;
    if (v2->f0x10_8 == 0) {
        sub_1403ec2b0(a2, &g_142510de0); return;
    }
    sub_1403ec2b0(a2, (void *)v2 + 248); return;
}
