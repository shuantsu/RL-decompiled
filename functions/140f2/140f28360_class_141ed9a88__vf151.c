/* class_141ed9a88::vf151 @ 0x140f28360
 * name: class_141ed9a88::vf151 (vtable); C name class_141ed9a88__vf151
 * 658 bytes, 20 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2838d sub_1409934b0
 *   0x140f283ac sub_140f42330
 *   0x140f283b9 (indirect)
 *   0x140f283cf sub_140efca70
 *   0x140f2848b (indirect)
 *   0x140f284a5 (indirect)
 *   0x140f284eb sub_1409934d0
 *   0x140f284fb sub_1402bc1f0
 *   0x140f28517 sub_1403a9c70
 *   0x140f28528 (indirect)
 *   0x140f28556 sub_140f42560
 *   0x140f2857b sub_1402d7bd0
 *   0x140f285a1 sub_140324c10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515720 g_142515720 read 8
 *   0x142516610 g_142516610 read 8
 * class: class_141ed9a88 (slot 151, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 151 of 0x141ed9a88 vtable_141ed9a88 [code]
 * interface:
 *   signature: void class_141ed9a88__vf151(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x208_64, f0x314_32, f0x570_32, f0x574_32, f0x790_64 */

struct s_140f28360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28360_32) == 8, "");

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

struct s_140f28360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[580];
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28360_33) == 880, "");

struct s_140f28360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28360_34) == 1497, "");

struct s_140f28360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28360_35) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f28360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402bc1f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28360_36) == 40, "");

struct s_1402bc1f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f28360_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28360_37) == 528, "");

// 0x140f28360 class_141ed9a88__vf151 (658 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf151(struct class_141ed9a88 *this, void *a2, uint64_t a3, void *a4)
{
    struct s_140f28360_32 *v1, *v16, *v17, *v19;
    uint64_t v2, v22, v28, v29;
    float v3, v13;
    struct s_140efca70_1 *v4;
    void *v5, *v6, *v7, *v9, *v30;
    struct s_140f28360_33 *v8, *v14, *v18;
    uint128_t v10, v11, v12;
    uint32_t v15;
    struct s_140f28360_35 *v20;
    struct s_140f28360_36 *v21;
    struct s_140f28360_37 *v23;
    int32_t v24, v25, v26, v27;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[64];

    v1 = (struct s_140f28360_32 *)this->f0x208_64;
    if (a4 != v1) {
        return;
    }
    v2 = sub_1409934b0(v1, 0xffffffff);
    v3 = this->f0x314_f32;
    this->f0x790_64 = v2;
    if (!(v3 > 0.0f)) {
        this->f0x314_32 = (uint32_t)VCALL(a2, 46)(a2, v3) /* likely */;
    } else {
        sub_140f42330(this, v3);
    }
    v4 = (struct s_140efca70_1 *)sub_140efca70(this, local_48);
    v5 = (void *)this + 1504;
    *(uint128_u *)v5 = *(uint128_u *)v4;
    v6 = (void *)this + 1520;
    *(uint128_u *)v6 = *(uint128_u *)((void *)v4 + 16);
    v7 = (void *)this + 1536;
    *(uint128_u *)v7 = *(uint128_u *)((void *)v4 + 32);
    v8 = (struct s_140f28360_33 *)this->f0x790_64;
    v9 = (void *)this + 1552;
    *(uint128_u *)v9 = *(uint128_u *)((void *)v4 + 48);
    v10 = *(uint128_u *)v6;
    *(uint128_u *)((void *)this + 1440) = *(uint128_u *)v5;
    v11 = *(uint128_u *)v7;
    *(uint128_u *)((void *)this + 1456) = v10;
    v12 = *(uint128_u *)v9;
    *(uint128_u *)((void *)this + 1472) = v11;
    v13 = this->f0x570_f32;
    *(uint128_u *)((void *)this + 1488) = v12;
    if (v8 != NULL) {
        v8->f0x368_f32 = v13 * 0.02f;
    }
    v14 = (struct s_140f28360_33 *)this->f0x790_64;
    v15 = this->f0x574_32;
    if (v14 != NULL) {
        v14->f0x36c_32 = v15;
    }
    v16 = (struct s_140f28360_32 *)this->f0x208_64;
    VCALL(v16, 115)(v16, (void *)this + 424, 0) /* likely */;
    v17 = (struct s_140f28360_32 *)this->f0x208_64;
    VCALL(v17, 116)(v17, (void *)this + 448, 0) /* likely */;
    if (*(uint8_t *)(this->f0x130_64 + 1496) != 3) {
        v18 = (struct s_140f28360_33 *)this->f0x790_64;
        if (v18 != NULL) {
            v18->f0x120_32 = 0x3ca3d70a;
            v19 = (struct s_140f28360_32 *)this->f0x208_64;
            v20 = *(ptr_u *)&g_1424ffc98;
            if (v19 != NULL) {
                v21 = (struct s_140f28360_36 *)sub_1409934d0(v19, v20->f0x208_64);
                if (v21 != NULL) {
                    sub_1402bc1f0(v21->f0x20_64, 1);
                }
            }
        }
    }
    v22 = (uint64_t)this->vt->vf67;
    ((fn_t)v22)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516610, 0), 0, 0) /* likely */;
    local_58 = (uint64_t)this;
    v23 = *(ptr_u *)&g_142515720;
    local_50 = this == NULL ? 0 : (uint64_t)this + 1384;
    sub_140f42560(v23, &local_58, 0);
    v24 = v23->f0x208_32;
    v25 = v23->f0x20c_32;
    v26 = v24 + 1;
    v23->f0x208_32 = v26;
    if (v26 > v25) {
        v27 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 16);
        v23->f0x20c_32 = v27;
        v28 = v23->f0x200_64;
        if (v28 != 0 || v27 >= 1) {
            v23->f0x200_64 = sub_140324c10(v28, (uint32_t)(v27 << 4), 8) /* likely */;
        }
    }
    v29 = v23->f0x200_64 + ((int64_t)v24 << 4);
    *(uint64_u *)v29 = 0;
    v30 = (void *)(v29 + 8);
    *(uint64_u *)v30 = 0;
    *(uint64_u *)v29 = local_58;
    *(uint64_u *)v30 = local_58 != 0 ? local_50 : 0;
    return;
}
