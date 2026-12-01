/* class_141c97a70::vf90 @ 0x1407766a0
 * name: class_141c97a70::vf90 (vtable); C name class_141c97a70__vf90
 * 428 bytes, 9 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407766dd sub_1408de020
 *   0x140776714 sub_14076de70
 *   0x1407767a9 sub_1407683e0
 *   0x140776829 sub_1407683e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c97a70 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 90 of 0x141c97a70 vtable_141c97a70 [code]
 * interface:
 *   signature: void class_141c97a70__vf90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c97a70; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb8_64 */

struct s_1407766a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1407766a0_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64;
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407766a0_32) == 820, "");

struct s_1407766a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407766a0_33) == 208, "");

// 0x1407766a0 class_141c97a70__vf90 (428 bytes)
// likely: that there is no result (heuristic)
void class_141c97a70__vf90(struct class_141c97a70 *this, uint64_t a2, void *a3)
{
    struct s_1407766a0_32 *v1, *v3, *v13;
    uint64_t v2, v4, v5, v9, v10, v17, v19;
    uint128_t v6, v7, v8, v11, v12, v14, v15, v18, v20, v21;
    struct s_1407766a0_33 *v16;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1407766a0_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x280_64 == 0) {
        return;
    }
    v2 = sub_1408de020(v1, this->f0xb8_64);
    if ((uint32_t)v2 != -1 && *(int32_u *)(this->f0x88_64 + 816) > (int32_t)v2) {
        sub_14076de70(this, &local_38, (uint32_t)v2);
        v3 = (struct s_1407766a0_32 *)this->f0x88_64;
        *(uint32_u *)&local_48[12] = 0x3f800000;
        v4 = (int64_t)(int32_t)v2 * 80;
        v5 = *(uint64_u *)(v3->f0x280_64 + 200) + v4;
        v6 = insert128(*(uint128_u *)local_48, *(uint32_u *)(v5 + 32), 0, 32);
        v7 = *(uint128_u *)(v5 + 16);
        v8 = insert128(v_shuffle32x4(v6, v6, 1, 0, 6, 7), *(uint32_u *)(v5 + 36), 0, 32);
        v9 = (int64_t)*(int32_u *)(v5 + 64) << 5;
        v10 = v3->f0x328_64 + v9;
        v11 = insert128(v_shuffle32x4(v8, v8, 2, 1, 4, 7), *(uint32_u *)(v5 + 40), 0, 32);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        *(uint128_u *)local_48 = v12;
        local_18 = v12;
        local_28 = v7;
        sub_1407683e0(this, a3, 0xffff0000, &local_28, v10);
        v13 = (struct s_1407766a0_32 *)this->f0x88_64;
        v14 = local_38;
        *(uint32_u *)&local_48[12] = 0x3f800000;
        v15 = *(uint128_u *)local_48;
        v16 = (struct s_1407766a0_33 *)v13->f0x280_64;
        local_28 = v14;
        v17 = v16->f0xc8_64 + v4;
        v18 = insert128(v15, *(uint32_u *)(v17 + 32), 0, 32);
        v19 = v13->f0x328_64 + v9;
        v20 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), *(uint32_u *)(v17 + 36), 0, 32);
        v21 = insert128(v_shuffle32x4(v20, v20, 2, 1, 4, 7), *(uint32_u *)(v17 + 40), 0, 32);
        local_18 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        sub_1407683e0(this, a3, 0xff00ff00, &local_28, v19);
    }
    return;
}
