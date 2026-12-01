/* class_1420232d0::vf4 @ 0x141538990
 * name: class_1420232d0::vf4 (vtable); C name class_1420232d0__vf4
 * 348 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415389ce sub_1414f5dd0
 *   0x1415389de (indirect)
 *   0x1415389eb sub_1414fee50
 *   0x1415389fe sub_1413c50e0
 *   0x141538a24 sub_141520ab0
 *   0x141538a45 sub_1414d64f0
 *   0x141538a5e sub_141508cc0
 *   0x141538a7e sub_14135f720
 *   0x141538a95 sub_14135f720
 *   0x141538ab2 sub_1414d87b0
 *   0x141538abc sub_1414d8660
 *   0x141538acf sub_1413c5580
 *   0x141538ad9 sub_1414d6c30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420232d0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: void class_1420232d0__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141538990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141538990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_32) == 32, "");

struct s_141538990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141538990_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_33) == 24, "");

struct s_141538990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_34) == 110, "");

struct s_141538990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_35) == 240, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_141538990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_36) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141538990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_37) == 28, "");

struct s_141538990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141538990_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_38) == 88, "");

struct s_141538990_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_39) == 12, "");

struct s_141538990_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141538990_39 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141538990_40) == 88, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141538990 class_1420232d0__vf4 (348 bytes)
// likely: that there is no result (heuristic)
void class_1420232d0__vf4(struct class_1420232d0 *this, void *a2)
{
    struct s_141538990_32 *v1;
    struct s_141538990_33 *v2;
    struct s_141538990_34 *v3;
    void *v4, *v6;
    struct s_141538990_37 *v5;
    struct s_141538990_39 *v7, *v9;
    struct s_141538990_40 *v8;
    struct s_14135f720_0 *v10;
    uint32_t v11;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint64_t local_28;

    v1 = (struct s_141538990_32 *)this->f0x20_64;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    if (v1 == NULL) {
        sub_1414d6c30(&local_48);
        return;
    }
    v2 = (struct s_141538990_33 *)v1->f0x18_64;
    v3 = (struct s_141538990_34 *)sub_1414f5dd0(v2, 0);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (struct s_141538990_37 *)sub_1413c50e0(*(uint64_u *)(sub_1414fee50(*(uint64_u *)(VCALL(v4, 30)(v4, 0) /* likely */ + 232)) + 1248), a2, 0xffffffffffffffff);
    v5->f0x18_32 = v5->f0x18_32 + 1;
    local_30 = 5;
    local_28 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141520ab0(&local_48, &local_48, 1);
    v6 = (void *)((local_40 << 5) + (local_48 - 32));
    if (v6 != NULL) {
        sub_1414d64f0(v6, &local_30);
    }
    v7 = *(ptr_u *)(v2->f0x10_64 + 80);
    v8 = (struct s_141538990_40 *)sub_141508cc0((void *)v2 + 128, 4);
    v8->f0x8_32 = 4;
    if (v7 != NULL) {
        v7->f0x8_32 = v7->f0x8_32 + 1;
    }
    v9 = (struct s_141538990_39 *)v8->f0x10_64;
    if (v9 != NULL) {
        sub_14135f720(v9);
    }
    v8->f0x10_64 = (uint64_t)v7;
    v10 = (struct s_14135f720_0 *)v8->f0x18_64;
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    v8->f0x18_64 = 0;
    v8->f0x50_64 = (uint64_t)sub_141539fa0;
    sub_1414d87b0((void *)v8 + 88, &local_48);
    sub_1414d8660(&local_30);
    v11 = v5->f0x18_32;
    v5->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v5);
    }
    sub_1414d6c30(&local_48);
    return;
}
