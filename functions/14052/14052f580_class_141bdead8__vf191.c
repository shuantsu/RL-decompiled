/* class_141bdead8::vf191 @ 0x14052f580
 * name: class_141bdead8::vf191 (vtable); C name class_141bdead8__vf191
 * 151 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052f592 class_141b7eaa0::vf191
 *   0x14052f5a0 sub_14094d1d0
 *   0x14052f5c8 sub_1402d7bd0
 *   0x14052f5f0 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141bdead8 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141bdead8 vtable_141bdead8 [code]
 * interface:
 *   signature: void class_141bdead8__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdead8; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14052f580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint64_t f0x460_64; /* pointer */
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f580_32) == 1136, "");

// 0x14052f580 class_141bdead8__vf191 (151 bytes)
// likely: that there is no result (heuristic)
void class_141bdead8__vf191(struct class_141bdead8 *this, uint32_t a2)
{
    struct s_14052f580_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    v1 = (struct s_14052f580_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = v1->f0x468_32;
    v3 = v1->f0x46c_32;
    v4 = v2 + 1;
    v1->f0x468_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        v1->f0x46c_32 = v5;
        v6 = v1->f0x460_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x460_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x460_64 + ((int64_t)v2 << 3)) = this;
    return;
}
