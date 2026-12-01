/* class_1420296e8::vf6 @ 0x141572520
 * name: class_1420296e8::vf6 (vtable); C name class_1420296e8__vf6
 * 149 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157253a sub_141641ca0
 *   0x14157257d sub_141566310
 *   0x141572592 sub_1415663b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029fb0 g_142029fb0 stored
 * class: class_1420296e8 (slot 6, overrides sub_1416425b0) [likely]
 * vtable slots:
 *   slot 6 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i8@rax class_1420296e8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h */

struct s_141572520_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572520_1) == 4, "");

// 0x141572520 class_1420296e8__vf6 (149 bytes)
// likely: the result (heuristic)
int8_t class_1420296e8__vf6(struct class_1420296e8 *this, struct s_141572520_1 *a2)
{
    bool v1;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_141641ca0(shadow_3, a2, &local_28) != 0) {
        return local_28 == 0;
    }
    local_18 = (uint64_t)this;
    local_20 = (uint64_t)&g_142029fb0;
    if (((uint8_t)(a2->f0x0_32 >> 3) & 1) != 0) {
        v1 = (uint32_t)sub_141566310(this, a2, &local_20) != 0;
        return v1;
    }
    if ((uint32_t)sub_1415663b0(this, a2, &local_20) == 0) {
        return 0;
    }
    return 1;
}
