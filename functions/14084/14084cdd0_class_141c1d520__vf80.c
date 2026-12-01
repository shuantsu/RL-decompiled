/* class_141c1d520::vf80 @ 0x14084cdd0
 * name: class_141c1d520::vf80 (vtable); C name class_141c1d520__vf80
 * 147 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084cde0 class_141c13338::vf80
 *   0x14084ce31 sub_1403a9c70
 *   0x14084ce44 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc890 g_1424fc890 read 8
 * class: class_141c1d520 (slot 80, overrides class_141c13338::vf80; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141c1d520 vtable_141c1d520 [code]
 *   slot 80 of 0x141c1d7e0 vtable_141c1d7e0 [code]
 *   slot 80 of 0x141c1daa0 vtable_141c1daa0 [code]
 *   slot 80 of 0x141c1dd60 vtable_141c1dd60 [code]
 *   slot 80 of 0x141c1e2e0 vtable_141c1e2e0 [code]
 *   slot 80 of 0x141c1e5a0 vtable_141c1e5a0 [code]
 * interface:
 *   signature: i32@rax class_141c1d520__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084cdd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084cdd0_1) == 648, "");

struct class_141c1d520; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_14084cdd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084cdd0_32) == 620, "");

// 0x14084cdd0 class_141c1d520__vf80 (147 bytes)
// likely: the result (heuristic)
int32_t class_141c1d520__vf80(struct class_141c1d520 *this, struct s_14084cdd0_1 *a2)
{
    uint64_t v1, v3, v5;
    struct s_14084cdd0_32 *v2;
    void *v4;
    uint64_t local_18;
    uint32_t local_10;

    if ((uint32_t)class_141c13338__vf80((struct class_141c13338 *)this, a2) != 0) {
        return 1;
    }
    if (a2 != NULL) {
        v1 = a2->f0x280_64;
        if (v1 != 0) {
            v2 = (struct s_14084cdd0_32 *)this->f0x80_64;
            if ((v2->f0x268_32 & 0x10000) != 0) {
                v3 = *(uint64_u *)&g_1424fc890;
                local_18 = v1;
                v4 = (void *)v2->f0x0_64;
                local_10 = 0;
                v5 = *(uint64_u *)(v4 + 536);
                ((fn_t)v5)(v2, sub_1403a9c70(v2, v3, 0), &local_18, 0) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
