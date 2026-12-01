/* class_141cba9c0::vf98 @ 0x14089cdd0
 * name: class_141cba9c0::vf98 (vtable); C name class_141cba9c0__vf98
 * 324 bytes, 20 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089ce21 sub_14094d1d0
 *   0x14089ce46 (indirect)
 *   0x14089ce70 sub_1402d7bd0
 *   0x14089ce98 sub_140324c10
 *   0x14089ceed sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cba9c0 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141cba9c0 vtable_141cba9c0 [code]
 * interface:
 *   signature: i32@rax class_141cba9c0__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cba9c0; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x15c_32, f0x160_32, f0x170_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14089cdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14089cdd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cdd0_32) == 1608, "");

struct s_14089cdd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14089cdd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cdd0_33) == 672, "");

// 0x14089cdd0 class_141cba9c0__vf98 (324 bytes)
// likely: the result (heuristic)
int32_t class_141cba9c0__vf98(struct class_141cba9c0 *this)
{
    uint32_t v1;
    struct s_14089cdd0_33 *v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7, v8;

    if (0.0f > this->f0x160_f32) {
        return 1;
    }
    v1 = this->f0x170_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
        return 1;
    }
    if (this->f0x158_32 != 0) {
        return 1;
    }
    v2 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    while (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 214)(v2) /* likely */ == 0) goto continue_b11;
        v3 = this->f0x158_32;
        v4 = this->f0x15c_32;
        v5 = v3 + 1;
        this->f0x158_32 = v5;
        if (v5 > v4) {
            v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
            this->f0x15c_32 = v6;
            v7 = this->f0x150_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                this->f0x150_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x150_64 + ((int64_t)v3 << 3)) = v2;
    continue_b11:
        v2 = (struct s_14089cdd0_33 *)v2->f0x298_64;
    }
    this->f0x158_32 = 0;
    if (this->f0x15c_32 != 0) {
        this->f0x15c_32 = 0;
        v8 = this->f0x150_64;
        if (v8 != 0) {
            this->f0x150_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    return 1;
}
