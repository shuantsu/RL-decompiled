/* class_141c1f360::vf9 @ 0x14064de50
 * name: class_141c1f360::vf9 (vtable); C name class_141c1f360__vf9
 * 212 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064de98 sub_14094d1d0
 *   0x14064deab sub_14094d1d0
 *   0x14064defb sub_14094d1d0
 * tail calls:
 *   class_141b7eaa0::vf9
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 9, overrides class_141b7eaa0::vf9; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 9 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 9 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 9 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 9 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 9 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 9 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 9 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x298_64 */

struct s_14064de50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[640];
    uint64_t f0x298_64; /* struct s_14064de50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064de50_32) == 672, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14064de50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14064de50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064de50_33) == 1608, "");

struct s_14064de50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064de50_34) == 1608, "");

// 0x14064de50 class_141c1f360__vf9 (212 bytes)
// likely: the result (heuristic)
uint64_t class_141c1f360__vf9(struct class_141c1f360 *this)
{
    struct s_14064de50_32 *v1, *v3, *v5, *v6;
    struct s_14094d1d0_0 *v2;
    uint64_t v4;

    if (this->f0xcb_8 != 3) {
        this->f0x298_64 = 0;
        return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    }
    v1 = (struct s_14064de50_32 *)this->f0x298_64;
    if (v1 == NULL || (v1->f0x10_64 & 0x200008000) != 0) {
        this->f0x298_64 = 0;
        return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    }
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL) {
        this->f0x298_64 = 0;
        return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    }
    if (sub_14094d1d0(v2, 0) == 0) {
        this->f0x298_64 = 0;
        return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    }
    v3 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    if (v3 == NULL || (void *)v3 == this) {
        v4 = this->f0x298_64;
        *(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600) = v4;
    } else {
        v5 = (struct s_14064de50_32 *)this->f0x298_64;
        for (;;) {
            if (v3 == v5) {
                this->f0x298_64 = 0;
                return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
            }
            v6 = (struct s_14064de50_32 *)v3->f0x298_64;
            if ((void *)v6 == this || v6 == NULL) {
                break;
            } else {
                v3 = v6;
            }
        }
        v3->f0x298_64 = (uint64_t)v5;
    }
    this->f0x298_64 = 0;
    return class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
}
