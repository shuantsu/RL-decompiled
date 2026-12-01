/* class_141c42ed8::vf96 @ 0x1406278e0
 * name: class_141c42ed8::vf96 (vtable); C name class_141c42ed8__vf96
 * 108 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406278e9 class_141b7eaa0::vf96
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c42ed8 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 96 of 0x141c43578 vtable_141c43578 [code]
 *   slot 96 of 0x141c43c18 vtable_141c43c18 [code]
 *   slot 96 of 0x141c442b8 vtable_141c442b8 [code]
 * interface:
 *   signature: i64@rax class_141c42ed8__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42ed8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64, f0x288_64, f0x290_64 */

struct s_1406278e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406278e0_32) == 120, "");

struct s_1406278e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406278e0_33) == 168, "");

struct s_1406278e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406278e0_34) == 24, "");

// 0x1406278e0 class_141c42ed8__vf96 (108 bytes)
// likely: the result (heuristic)
uint64_t class_141c42ed8__vf96(struct class_141c42ed8 *this)
{
    struct s_1406278e0_32 *v1;
    struct s_1406278e0_34 *v2;

    v1 = (struct s_1406278e0_32 *)class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    if (this->f0x278_64 != 0) {
        *(uint64_u *)(this->f0x288_64 + 112) = this->f0x290_64;
        *(uint64_u *)(this->f0x278_64 + 160) = this->f0x288_64;
        v2 = (struct s_1406278e0_34 *)this->f0x290_64;
        this->f0x280_64 = (uint64_t)v2;
        v2->f0x10_64 = v2->f0x10_64 & 0xfffffffbffffffff;
        v1 = (struct s_1406278e0_32 *)this->f0x288_64;
        v1->f0x10_64 = v1->f0x10_64 & 0xfffffffbffffffff;
    }
    return (uint64_t)v1;
}
