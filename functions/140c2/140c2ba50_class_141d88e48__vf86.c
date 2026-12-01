/* class_141d88e48::vf86 @ 0x140c2ba50
 * name: class_141d88e48::vf86 (vtable); C name class_141d88e48__vf86
 * 86 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2ba8b sub_140467610
 *   0x140c2ba9b sub_140c46840
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d88e48 (slot 86, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 86 of 0x141d88e48 vtable_141d88e48 [code]
 *   slot 86 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 86 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: void class_141d88e48__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2ba50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140c2ba50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ba50_1) == 200, "");

struct class_141d88e48; /* likely: a class, its layout is in types.h */

struct s_140c2ba50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ba50_32) == 216, "");

struct s_140467610_1; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2ba50 class_141d88e48__vf86 (86 bytes)
// likely: that there is no result (heuristic)
void class_141d88e48__vf86(struct class_141d88e48 *this, struct s_140c2ba50_1 *a2)
{
    uint64_t v1;
    struct s_140467610_1 *v2;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)(a2->f0xc0_64 + 208);
    if (v1 == 0) {
        shadow_1 = (uint64_t)a2;
        v2 = (void *)this + 624;
    } else {
        shadow_1 = v1;
        v2 = (void *)this + 640;
    }
    sub_140c46840(this, sub_140467610(local_18, v2), &shadow_1) /* likely */;
    return;
}
