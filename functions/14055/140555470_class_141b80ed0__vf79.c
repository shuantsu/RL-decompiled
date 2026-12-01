/* class_141b80ed0::vf79 @ 0x140555470
 * name: class_141b80ed0::vf79 (vtable); C name class_141b80ed0__vf79
 * 118 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405554ab sub_140324c10
 *   0x1405554d6 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b80ed0 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b80ed0 vtable_141b80ed0 [code]
 * interface:
 *   signature: void class_141b80ed0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80ed0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa4_32 */

struct s_140555470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555470_1) == 12, "");

// 0x140555470 class_141b80ed0__vf79 (118 bytes)
// likely: that there is no result (heuristic)
void class_141b80ed0__vf79(struct class_141b80ed0 *this, struct s_140555470_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5;

    if ((void *)&this->f0x98_64 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    v2 = this->f0x98_64;
    this->f0xa4_32 = v1;
    this->f0xa0_32 = v1;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x98_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = this->f0xa0_32;
    if (v4 == 0) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a2->f0x0_64;
    }
    memcpy(v3, v5, (int64_t)v4 << 1) /* likely */;
    return;
}
