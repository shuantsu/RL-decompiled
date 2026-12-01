/* class_141ca9d98::vf191 @ 0x14084fe20
 * name: class_141ca9d98::vf191 (vtable); C name class_141ca9d98__vf191
 * 215 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084fe32 class_141b7eaa0::vf191
 *   0x14084fe40 sub_14094d1d0
 *   0x14084fe5c sub_14094d1d0
 *   0x14084feb5 sub_14094d1d0
 * structure: 6 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca9d98 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141ca9d98 vtable_141ca9d98 [code]
 * interface:
 *   signature: void class_141ca9d98__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca9d98; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_32, f0x418_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14084fe20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* struct class_1392 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084fe20_32) == 1024, "");

struct s_14084fe20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* struct class_1392 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084fe20_33) == 1024, "");

struct s_14084fe20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* struct class_1392 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084fe20_34) == 1024, "");

// 0x14084fe20 class_141ca9d98__vf191 (215 bytes)
// likely: that there is no result (heuristic)
void class_141ca9d98__vf191(struct class_141ca9d98 *this, uint32_t a2)
{
    struct class_141ca9d98 *v1, *v2, *v3;

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1016);
    if (v1 == NULL) {
        *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1016) = this;
        this->f0x418_64 = 0;
        return;
    }
    v2 = NULL;
    for (;;) {
        if (v1 != this) {
            if (!(this->f0x2a8_f32 > v1->f0x2a8_f32)) goto continue_14084fe99;
            if (v2 != NULL) {
                v2->f0x418_64 = (uint64_t)this;
            } else {
                *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1016) = this;
            }
            this->f0x418_64 = (uint64_t)v1;
        }
        if (v1 != NULL) break;
        v1 = v2;
        goto L_b11;
    continue_14084fe99:
        v3 = (struct class_141ca9d98 *)v1->f0x418_64;
        if (v3 == NULL) goto L_b11;
        v2 = v1;
        v1 = v3;
    }
    return;
L_b11:
    v1->f0x418_64 = (uint64_t)this;
    this->f0x418_64 = 0;
    return;
}
