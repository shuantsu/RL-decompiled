/* class_141d83b18::vf10 @ 0x140c1d800
 * name: class_141d83b18::vf10 (vtable); C name class_141d83b18__vf10
 * 346 bytes, 10 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dec80, unwind sub_1419decb0
 * calls:
 *   0x140c1d829 sub_140c1d9f0
 *   0x140c1d837 sub_14038f5c0
 *   0x140c1d87e sub_14038f5c0
 *   0x140c1d8f0 sub_140324e50
 *   0x140c1d92d sub_140c3d5e0
 *   0x140c1d945 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d83af8 g_141d83af8 stored
 *   0x141d8c8d0 g_141d8c8d0 stored
 *   0x141d8c940 g_141d8c940 stored
 * class: class_141d83b18 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141d83b18 vtable_141d83b18 [code]
 * interface:
 *   signature: i64@rax class_141d83b18__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83b18; /* likely: a class, its layout is in types.h */

struct class_141d83af8; /* likely: a class, its layout is in types.h */

struct class_141d8c940; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0x118_32, f0x11c_32, f0x120_64, f0x128_64, f0x130_32, f0x138_64, f0x140_64, f0x148_64 */

struct class_141a608a0; /* likely: a class, its layout is in types.h */

// 0x140c1d800 class_141d83b18__vf10 (346 bytes)
// likely: the result (heuristic)
struct class_141a608a0 *class_141d83b18__vf10(struct class_141d83b18 *this, void *a2)
{
    struct class_141d83af8 *v1;
    struct class_141d8c940 *v2;
    uint64_t v3;
    uint8_t local_18[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint128_u *)local_18 = 0;
    *(uint16_u *)local_18 = 2;
    if ((uint32_t)sub_140c1d9f0(this, a2, local_18) != 0) {
        v1 = (struct class_141d83af8 *)sub_14038f5c0(24) /* likely */;
        shadow_2 = (uint64_t)v1;
        if (v1 == NULL) {
            return (struct class_141a608a0 *)v1;
        }
        v1->vt = (void *)&g_141d83af8;
        *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)local_18;
        return (struct class_141a608a0 *)v1;
    }
    v2 = (struct class_141d8c940 *)sub_14038f5c0(336) /* likely */;
    shadow_2 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141d8c940;
        *(uint128_u *)&v2->f0x8_16 = 0;
        v2->f0x8_16 = 2;
        v2->f0x118_32 = 0;
        v2->f0x11c_32 = 0;
        v2->f0x120_64 = (uint64_t)&g_141d8c8d0;
        v2->f0x128_64 = (uint64_t)v2;
        v2->f0x130_32 = 0;
        v2->f0x148_64 = 0;
        v2->f0x138_64 = 0;
        v2->f0x140_64 = 0;
        sub_140324e50((void *)v2 + 24, a2, 256) /* likely */;
    }
    v3 = *(uint64_u *)(v2->f0x120_64 + 40);
    if (v3 != (uint64_t)class_141d8c8d0__vf5) {
        ((fn_t)v3)((void *)v2 + 288) /* likely */;
        return (struct class_141a608a0 *)v2;
    }
    sub_140c3d5e0((void *)v2 + 288, 0, 2, 0, 1, 1);
    return (struct class_141a608a0 *)v2;
}
