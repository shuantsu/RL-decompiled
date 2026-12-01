/* class_141ca9d98::vf188 @ 0x14083de30
 * name: class_141ca9d98::vf188 (vtable); C name class_141ca9d98__vf188
 * 150 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083de39 class_141b7eaa0::vf188
 *   0x14083de4c sub_14094d1d0
 *   0x14083dea4 sub_14094d1d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca9d98 (slot 188, overrides class_141b7eaa0::vf188) [likely]
 * vtable slots:
 *   slot 188 of 0x141ca9d98 vtable_141ca9d98 [code]
 * interface:
 *   signature: void class_141ca9d98__vf188(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf9 at 0x1405ad43c, through class_141b7eaa0::vf188
 * virtual caller (likely): class_141bab1c8::vf212 at 0x1405ae234, through class_141bab1c8::vf188
 * virtual caller (likely): class_141b7eaa0::vf17 at 0x1405c3d48, through class_141b7eaa0::vf188
 */
struct class_141ca9d98; /* likely: a class, its layout is in types.h; fields used here: f0x418_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14083de30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* struct s_14083de30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083de30_32) == 1024, "");

struct s_14083de30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14083de30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083de30_33) == 1056, "");

struct s_14083de30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083de30_34) == 1024, "");

// 0x14083de30 class_141ca9d98__vf188 (150 bytes)
// likely: that there is no result (heuristic)
void class_141ca9d98__vf188(struct class_141ca9d98 *this)
{
    struct s_14094d1d0_0 *v1;
    struct s_14083de30_33 *v2, *v3, *v4;
    uint64_t v5;

    class_141b7eaa0__vf188((struct class_141b7eaa0 *)this);
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(sub_14094d1d0(v1, 0) + 1016);
    if (v2 == NULL) {
        this->f0x418_64 = 0;
        return;
    }
    v3 = NULL;
    while ((void *)v2 != this) {
        v4 = (struct s_14083de30_33 *)v2->f0x418_64;
        if (v4 == NULL) {
            this->f0x418_64 = (uint64_t)v4;
            return;
        }
        v3 = v2;
        v2 = v4;
    }
    v5 = this->f0x418_64;
    if (v3 == NULL) {
        *(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1016) = v5;
    } else {
        v3->f0x418_64 = v5;
    }
    this->f0x418_64 = 0;
    return;
}
