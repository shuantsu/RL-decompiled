/* class_141c1daa0::vf78 @ 0x14083e470
 * name: class_141c1daa0::vf78 (vtable); C name class_141c1daa0__vf78
 * 97 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e48c sub_14084aa60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1daa0 (slot 78, overrides class_141c1d520::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1daa0 vtable_141c1daa0 [code]
 * interface:
 *   signature: i64@rax class_141c1daa0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083e470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e470_1) == 716, "");

struct class_141c1daa0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_14083e470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[92];
    uint64_t f0x378_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e470_32) == 896, "");

// 0x14083e470 class_141c1daa0__vf78 (97 bytes)
// likely: the result (heuristic)
uint64_t class_141c1daa0__vf78(struct class_141c1daa0 *this, struct s_14083e470_1 *a2)
{
    struct s_14083e470_32 *v1;
    void *v2;

    if ((a2->f0x2c8_32 & 0x20000000) == 0) {
        return 0x989680;
    }
    if ((uint32_t)sub_14084aa60(this, a2) == 0) {
        v1 = (struct s_14083e470_32 *)this->f0x80_64;
        v2 = (void *)v1->f0x378_64;
        if (v2 == NULL || v2 == a2) {
            return v1->f0x318_32 + 100;
        }
    }
    return 0x989680;
}
