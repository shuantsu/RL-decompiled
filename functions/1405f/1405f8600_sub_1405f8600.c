/* sub_1405f8600 @ 0x1405f8600
 * 189 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f866c (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 121, class_141c348f0 slot 121, class_141c34d00 slot 121, class_141c35118 slot 121, class_141c35520 slot 121, class_141c35928 slot 121, class_141c35d38 slot 121, class_141c36510 slot 121, … (29 in all)
 * vtable slots:
 *   slot 121 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 121 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 121 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 121 of 0x141c35118 vtable_141c35118 [code]
 *   slot 121 of 0x141c35520 vtable_141c35520 [code]
 *   slot 121 of 0x141c35928 vtable_141c35928 [code]
 *   slot 121 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 121 of 0x141c36510 vtable_141c36510 [code]
 *   slot 121 of 0x141c36918 vtable_141c36918 [code]
 *   slot 121 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 121 of 0x141c37118 vtable_141c37118 [code]
 *   slot 121 of 0x141c37518 vtable_141c37518 [code]
 *   slot 121 of 0x141c37918 vtable_141c37918 [code]
 *   slot 121 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 121 of 0x141c38118 vtable_141c38118 [code]
 *   slot 121 of 0x141c38920 vtable_141c38920 [code]
 * interface:
 *   signature: void sub_1405f8600(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c344f0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb0_64, f0xb8_32 */

struct s_1405f8600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8600_32) == 160, "");

struct s_1405f8600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8600_33) == 1228, "");

struct s_1405f8600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f8600_34) == 160, "");

// 0x1405f8600 sub_1405f8600 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1405f8600(struct class_141c344f0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1405f8600_32 *v3;

    if ((int32_t)a1->f0xb8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0xb0_64);
        if (v3->f0x9c_32 != *(uint32_u *)(a1->f0x88_64 + 1224)) {
            VCALL(v3, 121)(v3) /* likely */;
            *(uint32_u *)(*(uint64_u *)(v1 + a1->f0xb0_64) + 156) = *(uint32_u *)(a1->f0x88_64 + 1224);
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0xb8_32);
    return;
}
