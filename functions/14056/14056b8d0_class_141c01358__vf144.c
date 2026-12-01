/* class_141c01358::vf144 @ 0x14056b8d0
 * name: class_141c01358::vf144 (vtable); C name class_141c01358__vf144
 * 92 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6140
 * calls:
 *   0x14056b903 sub_14038f5c0
 *   0x14056b918 class_141c01a28::class_141c01a28
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c01358 (slot 144, overrides class_141b852b0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141c01358 vtable_141c01358 [code]
 * interface:
 *   signature: i64@rax class_141c01358__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01358; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_14056b8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056b8d0_32) == 104, "");

struct s_14056b8d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[68];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056b8d0_33) == 308, "");

struct class_141c01a28; /* likely: a class, its layout is in types.h */

// 0x14056b8d0 class_141c01358__vf144 (92 bytes)
// likely: the result (heuristic)
uint64_t class_141c01358__vf144(struct class_141c01358 *this)
{
    struct s_14056b8d0_32 *v1;
    struct s_14056b8d0_33 *v2;
    struct class_141c01a28 *v3;

    v1 = (struct s_14056b8d0_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1->f0x60_64;
    if (v2->f0xe8_32 != 0 && (int32_t)v2->f0x130_32 >= 1) {
        v3 = (struct class_141c01a28 *)sub_14038f5c0(1312) /* likely */;
        if (v3 != NULL) {
            v3 = (struct class_141c01a28 *)class_141c01a28__ctor(v3, this);
        }
        return (uint64_t)v3;
    }
    return 0;
}
