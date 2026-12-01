/* class_14202a3d8::vf15 @ 0x141560410
 * name: class_14202a3d8::vf15 (vtable); C name class_14202a3d8__vf15
 * 438 bytes, 28 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156043b class_14202a3d8::vf7
 *   0x141560484 sub_141614070
 *   0x141560495 sub_14163fa10
 *   0x1415604b6 sub_141635570
 *   0x1415604d2 sub_14161f1e0
 *   0x1415604f1 sub_141650600
 *   0x1415604f8 sub_141650390
 *   0x14156051b sub_141543270
 *   0x141560543 sub_141613380
 *   0x14156054e sub_14165b100
 *   0x14156055e sub_1413c5580
 *   0x14156057d sub_141650600
 *   0x141560584 sub_141650390
 *   0x1415605a7 sub_141543270
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a3d8 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x14202a3d8 vtable_14202a3d8 [code]
 * interface:
 *   signature: void class_14202a3d8__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a3d8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xd8_64, f0xe0_64 */

struct s_141560410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14163fa10_2 * */
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_141560410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560410_1) == 152, "");

struct s_141560410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560410_32) == 64, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141560410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560410_33) == 184, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141560410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14161f1e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560410_34) == 208, "");

struct s_14161f1e0_2; /* likely: accessed elsewhere (types.h) */

struct s_141560410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560410_35) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141560410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560410_36) == 28, "");

struct s_141560410_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560410_37) == 36, "");

// 0x141560410 class_14202a3d8__vf15 (438 bytes)
// likely: that there is no result (heuristic)
void class_14202a3d8__vf15(struct class_14202a3d8 *this, struct s_141560410_1 *a2, struct class_14202a3d8 *a3)
{
    struct s_141560410_32 *v1;
    struct s_141613380_2 *v2, *v5, *v10;
    uint64_t v3;
    struct s_141560410_34 *v4;
    struct s_14161f1e0_2 *v6;
    uint32_t v7, v9, v12, v13, v15;
    struct s_141560410_35 *v8;
    struct s_141560410_36 *v11;
    struct s_141560410_37 *v14;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;

    if (this->f0xd8_64 != 0) {
        a2 = (struct s_141560410_1 *)class_14202a3d8__vf7(this);
    }
    v1 = (struct s_141560410_32 *)this->f0xe0_64;
    v2 = (struct s_141613380_2 *)this->f0x80_64;
    if (v1->f0x38_64 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        sub_141614070(local_48, a2, ((int64_t)*(int32_u *)(v1->f0x30_64 + ((uint64_t)(uint32_t)v3 << 2)) << 4) + *(uint64_u *)(a2->f0x90_64 + 176));
        v4 = (struct s_141560410_34 *)sub_14163fa10(v2, local_48, a2->f0x30_64);
        if (v4 == NULL) {
            v5 = (struct s_141613380_2 *)this->f0x80_64;
            v4 = (struct s_141560410_34 *)sub_141635570(v5, (void *)v5 + 216, local_48, a2->f0x30_64);
            if (v4 == NULL) break;
        }
        v6 = (struct s_14161f1e0_2 *)v4->f0xc8_64;
        if (v6 == NULL) break;
        sub_14161f1e0(a3, a2, v6);
        v7 = local_38;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
            } else {
                sub_141650600(&local_38);
            }
        }
        v8 = (struct s_141560410_35 *)local_40;
        if (v8 == NULL || ((uint8_t)(uint64_t)v8 & 1) != 0) goto continue_b15;
        v9 = v8->f0x20_32;
        if ((v9 & 0x3fffff) != 0) {
            v8->f0x20_32 = v9 - 1;
            sub_141543270(v8);
        }
    continue_b15:
        v3 = v3 + 1;
        if (v3 >= v1->f0x38_64) {
            return;
        }
    }
    v10 = (struct s_141613380_2 *)this->f0x80_64;
    sub_14165b100(v10, sub_141613380(local_58, 1014, v10));
    v11 = (struct s_141560410_36 *)local_50;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = local_38;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v14 = (struct s_141560410_37 *)local_40;
    if (v14 != NULL && ((uint8_t)(uint64_t)v14 & 1) == 0) {
        v15 = v14->f0x20_32;
        if ((v15 & 0x3fffff) != 0) {
            v14->f0x20_32 = v15 - 1;
            sub_141543270(v14);
        }
    }
    return;
}
