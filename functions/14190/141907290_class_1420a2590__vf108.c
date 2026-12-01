/* class_1420a2590::vf108 @ 0x141907290
 * name: class_1420a2590::vf108 (vtable); C name class_1420a2590__vf108
 * 59 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419072c1 sub_14190d9e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_1420a2590 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf108(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x3b8_64, f0x3c0_64 */

struct s_14190d9e0_2; /* likely: accessed elsewhere (types.h) */

// 0x141907290 class_1420a2590__vf108 (59 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf108(struct class_1420a2590 *this, uint32_t a2, struct s_14190d9e0_2 *a3)
{
    int64_t v1;
    uint64_t v2;

    v1 = this->f0x3c0_64 - this->f0x3b8_64;
    if (a2 >= (uint32_t)((uint64_t)v1 >> 2)) {
        v2 = v1 >> 2;
    } else {
        v2 = sub_14190d9e0(this, *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a2 << 2)), a3, 0, 0);
    }
    return v2;
}
