/* class_141c36d18::vf91 @ 0x1405fc450
 * name: class_141c36d18::vf91 (vtable); C name class_141c36d18__vf91
 * 180 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fc46a class_141c34138::vf91
 *   0x1405fc499 sub_140324c10
 *   0x1405fc4aa sub_14037bae0
 *   0x1405fc4bd sub_140601100
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c36d18 (slot 91, overrides class_141c34138::vf91; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 91 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 91 of 0x141c37118 vtable_141c37118 [code]
 *   slot 91 of 0x141c37518 vtable_141c37518 [code]
 *   slot 91 of 0x141c37918 vtable_141c37918 [code]
 *   slot 91 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 91 of 0x141c38118 vtable_141c38118 [code]
 *   slot 91 of 0x141c38520 vtable_141c38520 [code]
 *   slot 91 of 0x141e78130 vtable_141e78130 [code]
 *   slot 91 of 0x141e78538 vtable_141e78538 [code]
 *   slot 91 of 0x141e78940 vtable_141e78940 [code]
 *   slot 91 of 0x141e78d48 vtable_141e78d48 [code]
 *   slot 91 of 0x141e9be50 vtable_141e9be50 [code]
 * interface:
 *   signature: i64@rax class_141c36d18__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fc450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405fc450_32 * */
    uint8_t _pad_0x58[260];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc450_1) == 352, "");

struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x148_64, f0x150_32, f0x154_32, f0x15c_32 */

struct s_1405fc450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405fc450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fc450_32) == 136, "");

// 0x1405fc450 class_141c36d18__vf91 (180 bytes)
// likely: the result (heuristic)
uint64_t class_141c36d18__vf91(struct class_141c36d18 *this, struct s_1405fc450_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_1405fc450_32 *v5;

    class_141c34138__vf91((struct class_141c34138 *)this);
    v1 = this->f0x138_32;
    this->f0x150_32 = 0;
    if (this->f0x154_32 == 0) {
        v2 = 0;
    } else {
        this->f0x154_32 = 0;
        v3 = this->f0x148_64;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(v3, 0, 8) /* likely */;
            this->f0x148_64 = v2;
        }
    }
    if (v1 >= 1) {
        sub_14037bae0((void *)this + 328, (uint32_t)v1);
        v2 = this->f0x148_64;
        *(uint32_u *)v2 = 0x3f800000;
    }
    if (a2 == NULL) {
        return v2;
    }
    v2 = sub_140601100();
    if (v2 == 0) {
        v4 = a2->f0x15c_32;
        this->f0x15c_32 = v4;
        return v4;
    }
    v5 = (struct s_1405fc450_32 *)a2->f0x50_64;
    if (v5 == NULL) {
        return v2;
    }
    do {
        if ((uint64_t)v5 == v2) {
            v4 = a2->f0x15c_32;
            this->f0x15c_32 = v4;
            return v4;
        }
        v5 = (struct s_1405fc450_32 *)v5->f0x80_64;
    } while (v5 != NULL);
    return v2;
}
