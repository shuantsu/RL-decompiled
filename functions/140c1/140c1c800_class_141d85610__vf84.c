/* class_141d85610::vf84 @ 0x140c1c800
 * name: class_141d85610::vf84 (vtable); C name class_141d85610__vf84
 * 166 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c83f atexit
 *   0x140c1c859 sub_1416d7500
 *   0x140c1c877 sub_1416d7500
 * tail calls:
 *   sub_1403ec2b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b530 g_14250b530 write|addr 8
 *   0x14250b538 g_14250b538 write 8
 *   0x14250b540 g_14250b540 read|write 4
 * class: class_141d85610 (slot 84, overrides class_141c73a80::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141d85610 vtable_141d85610 [code]
 * interface:
 *   signature: void class_141d85610__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec2b0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d85610; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ec2b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140c1c800 class_141d85610__vf84 (166 bytes)
// likely: that there is no result (heuristic)
void class_141d85610__vf84(struct class_141d85610 *this, struct s_1403ec2b0_0 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v4;
    struct s_1403ec2b0_1 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_14250b540;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_14250b540 = v1 | 1;
        *(uint64_u *)&g_14250b530 = 0;
        *(uint64_u *)&g_14250b538 = 0;
        atexit(sub_141a20a20);
        a4 = __clobbered_r9;
    }
    v2 = (void *)this->f0x60_64;
    shadow_0 = 0;
    if ((uint32_t)sub_1416d7500(*(uint64_u *)v2, 0x200002, &shadow_0, a4) != 0) {
        v3 = (struct s_1403ec2b0_1 *)&g_14250b530;
    } else {
        v4 = (void *)this->f0x60_64;
        shadow_0 = 0;
        v3 = (struct s_1403ec2b0_1 *)((uint32_t)sub_1416d7500(*(uint64_u *)v4, 0x200002, &shadow_0, __noarg) != 0 ? 0 : (uint64_t)v4 + 80);
    }
    sub_1403ec2b0(a2, v3); return;
}
