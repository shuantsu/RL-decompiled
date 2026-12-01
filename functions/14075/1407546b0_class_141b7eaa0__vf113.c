/* class_141b7eaa0::vf113 @ 0x1407546b0
 * name: class_141b7eaa0::vf113 (vtable); C name class_141b7eaa0__vf113
 * 458 bytes, 25 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407546e2 (indirect)
 *   0x14075477a (indirect)
 *   0x14075483b sub_14073d160
 *   0x14075484a sub_140754ce0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 113, introduced; also inherited by 244 classes)
 * vtable slots:
 *   slot 113 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 113 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 113 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 113 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 113 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 113 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 113 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 113 of 0x141b99500 vtable_141b99500 [code]
 *   slot 113 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 113 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 113 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 113 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 113 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 113 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 113 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 113 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf113(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf113 at 0x1407546e2, through class_141b7eaa0::vf113
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xf8_32, f0xfc_32, f0x128_64, f0x1d0_64 */

struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

struct s_140754ce0_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1407546b0 class_141b7eaa0__vf113 (458 bytes)
// likely: the result (heuristic)
uint64_t class_141b7eaa0__vf113(struct class_141b7eaa0 *this, struct s_140754ce0_1 *a2, void *a3, struct s_140737860_2 *a4)
{
    struct class_141b7eaa0 *v1, *v3, *v4;
    uint32_t v2, v8;
    uint64_t v5, v6;
    struct s_140737860_0 *v7;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct class_141b7eaa0 *)this->f0xd8_64;
    if (v1 != NULL) {
        if ((uint32_t)v1->vt->vf113(v1, a2, a3, a4) /* likely */ != 0) {
            return 1;
        }
    }
    v2 = this->f0xf8_32;
    if ((v2 >> 22) & 1) {
        return 1;
    }
    v3 = this;
    do {
        if (v3 == a3) {
            return 1;
        }
        v3 = (struct class_141b7eaa0 *)v3->f0xd8_64;
    } while (v3 != NULL);
    v4 = this;
    do {
        if ((void *)v4 == a2) {
            return 1;
        }
        v4 = (struct class_141b7eaa0 *)v4->f0xd8_64;
    } while (v4 != NULL);
    if (this == a3 || (uint64_t)a3 == this->f0x128_64) {
        return 1;
    }
    v5 = this->f0xe0_64;
    if (v5 != 0 && (this->f0x1d0_64 != (uint64_t)v4 || (v5 == this->f0xd8_64 && ((uint8_t)v2 & 0x40) == 0))) {
        v6 = VCALL(v5, 113)(v5) /* likely */;
        return v6;
    }
    if (((uint8_t)v2 & 0x42) != 0 && (this->f0xfc_32 & 0x20000000) == 0) {
        return 0;
    }
    local_58 = 0;
    v7 = *(ptr_u *)&g_1424ffc98;
    local_78 = 0;
    local_68 = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    local_88 = 0;
    local_80 = 0;
    if ((uint32_t)sub_14073d160(v7, &local_78, this, a4, (void *)this + 144, 0x22286, &local_88, 0) == 0) {
        if ((uint32_t)sub_140754ce0(this, a2) == 0) {
            v8 = 0;
            return v8;
        }
    }
    v8 = 1;
    return v8;
}
