/* sub_1409cb9b0 @ 0x1409cb9b0
 * 717 bytes, 29 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cba10 (indirect)
 *   0x1409cba3f powf (import)
 *   0x1409cba60 powf (import)
 *   0x1409cba81 powf (import)
 *   0x1409cbaa9 sub_140300220
 *   0x1409cbad5 sub_1403029c0
 *   0x1409cbaeb sub_140300220
 *   0x1409cbb05 sub_1402d2d90
 *   0x1409cbb22 sub_140300650
 *   0x1409cbb3a sub_1402d2d90
 *   0x1409cbb57 sub_140300650
 *   0x1409cbb69 sub_1402d2d90
 *   0x1409cbb99 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409cbbb5 (indirect)
 *   0x1409cbbcf (indirect)
 *   0x1409cbbd9 (indirect)
 *   0x1409cbbe4 (indirect)
 *   0x1409cbc0f (indirect)
 *   0x1409cbc1a sub_1402d2e70
 *   0x1409cbc4d (indirect)
 *   0x1409cbc53 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d09d10 u"ClearAllCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d09cf8 g_141d09cf8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1409cb9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140822150_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1409cb9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb9b0_0) == 16, "");

struct s_1409cb9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_1409cb9b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb9b0_32) == 1888, "");

struct s_1409cb9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb9b0_33) == 112, "");

struct s_1409cb9b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb9b0_34) == 24, "");

struct s_1409cb9b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1797 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb9b0_35) == 16, "");

struct class_141d09cf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1409cb9b0 sub_1409cb9b0 (717 bytes)
// likely: that there is no result (heuristic)
void sub_1409cb9b0(struct s_1409cb9b0_0 *a1, void *a2)
{
    struct s_1409cb9b0_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v11, v13;
    struct s_1409cb9b0_33 *v3;
    void *v4, *v14, *v16, *v19, *v21;
    float v5, v10, v12;
    uint64_t v15, v17, v18, v20, v24, v26;
    struct s_1409cb9b0_34 *v22;
    uint32_t v23;
    struct class_141d09cf8 *v25;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = 0x400ccccd;
    } else {
        v3 = (struct s_1409cb9b0_33 *)v1->f0x758_64;
        if (v3 == NULL) {
            v2 = 0x400ccccd;
        } else {
            v2 = v3->f0x6c_32;
        }
    }
    v4 = (void *)a1->f0x8_64;
    if (v4 == NULL) {
        v5 = as_f32((uint32_t)v2);
    } else {
        VCALL(v4, 4)(v4, v2, /*out xmm0*/ &v6) /* likely */;
        v5 = as_f32((uint32_t)v6);
    }
    v7 = *(uint128_u *)a2;
    *(uint128_u *)local_78 = v7;
    if (!(0.0f > as_f32((uint32_t)v7))) {
        v8 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), 1.0f)), 0, 32);
    } else {
        v8 = 0;
    }
    v9 = insert128(v2, as_u32(as_f32((uint32_t)v2) / v5), 0, 32);
    *(uint32_u *)local_78 = (uint32_t)powf(v8, v9) /* likely */;
    v10 = *(float_u *)&local_78[4];
    if (!(0.0f > v10)) {
        v11 = (uint128_t)as_u32(f32_min_x86(v10, 1.0f));
    } else {
        v11 = 0;
    }
    *(uint32_u *)&local_78[4] = (uint32_t)powf(v11, v9) /* likely */;
    v12 = *(float_u *)&local_78[8];
    if (!(0.0f > v12)) {
        v13 = (uint128_t)as_u32(f32_min_x86(v12, 1.0f));
    } else {
        v13 = 0;
    }
    *(uint32_u *)&local_78[8] = (uint32_t)powf(v13, v9) /* likely */;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        sub_1402d2d90(shadow_0, local_78);
        local_68 = (uint64_t)&g_141d09cf8;
        *(uint32_u *)local_60 = *(uint32_u *)shadow_0;
        *(uint64_u *)local_58 = a1->f0x8_64;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v14 = *(ptr_u *)local_58;
        if (v14 != NULL) {
            *(uint64_u *)shadow_0 = 0;
            v15 = VCALL(v14, 1)(v14, u"ClearAllCommand") /* likely */;
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 153)(v16, *(uint64_u *)v15, 0) /* likely */;
            v17 = VCALL(v14, 3)(v14) /* likely */;
            v18 = VCALL(v14, 2)(v14) /* likely */;
            v19 = *(ptr_u *)&g_1424f43b0;
            v20 = *(uint64_u *)(*(uint64_u *)v19 + 744);
            ((fn_t)v20)(v19, 0, 0, v20, (uint32_t)v18, (uint32_t)v17, 0x3f800000) /* likely */;
        }
        sub_1402d2e70(local_78, local_60);
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 176)(v21, 1, local_78, 1, 0x3f800000, 1, 0) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_68, &g_1424f6f60, 24);
        v22 = *(ptr_u *)local_60;
        v23 = *(uint32_u *)local_58 - (uint32_t)(uint64_t)v22;
        if (v23 > 23) {
            if (v22 != NULL) {
                v24 = a1->f0x8_64;
                sub_1402d2d90(shadow_0, local_78);
                v22->f0x0_64 = (uint64_t)&g_141d09cf8;
                v22->f0x8_32 = *(uint32_u *)shadow_0;
                v22->f0x10_64 = v24;
            }
        } else {
            if (v22 != NULL) {
                v22->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v22->f0x8_32 = v23;
            }
            sub_1403029c0(&local_68);
            v25 = *(ptr_u *)(sub_140300220(local_50, &g_1424f6f60, 24) + 8);
            if (v25 != NULL) {
                v26 = a1->f0x8_64;
                sub_1402d2d90(shadow_0, local_78);
                v25->vt = (void *)&g_141d09cf8;
                v25->f0x8_32 = *(uint32_u *)shadow_0;
                v25->f0x10_64 = v26;
            }
            sub_140300650(local_50);
        }
        sub_140300650(&local_68);
    }
    return;
}
