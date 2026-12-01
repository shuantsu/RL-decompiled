/* class_141c9a550::vf10_off680 @ 0x140786490
 * name: class_141c9a550::vf10_off680 (vtable); C name class_141c9a550__vf10_off680
 * 900 bytes, 29 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140786504 sub_1406e42c0
 *   0x140786516 sub_1406e42c0
 *   0x140786537 sub_1406e42c0
 *   0x1407866a6 sub_1402d7bd0
 *   0x1407866c7 sub_140324c10
 *   0x14078672a sub_1406e42c0
 *   0x14078673a sub_1406e42c0
 *   0x140786779 sub_14094d1d0
 *   0x1407867e4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9a550 (slot 10 of its table at +0x2a8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 10 of 0x141c9ac08 vtable_141c9ac08 [code]
 * interface:
 *   signature: i32@rax class_141c9a550__vf10_off680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140786490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_1) == 16, "");

struct class_141c99d28; /* likely: a class, its layout is in types.h */

struct s_140786490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[332];
    uint64_t f0x258_64; /* struct s_140786490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_32) == 608, "");

struct s_140786490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140786490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_33) == 104, "");

struct s_140786490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_34) == 108, "");

struct s_140786490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_35) == 252, "");

struct s_140786490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_36) == 12, "");

struct s_140786490_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_37) == 12, "");

struct s_140786490_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_38) == 12, "");

struct s_140786490_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786490_39) == 12, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140786490 class_141c9a550__vf10_off680 (900 bytes)
// likely: the result (heuristic)
int32_t class_141c9a550__vf10_off680(struct class_141c99d28 *this, struct s_140786490_1 *a2, uint64_t a3)
{
    void *v1, *v37, *v40, *v42;
    struct s_140786490_32 *v2, *v15;
    struct s_140786490_33 *v3;
    struct s_140786490_34 *v4;
    int32_t v5, v11, v14, v24, v28, v31, v38, v39;
    struct s_140786490_35 *v6, *v7, *v8;
    struct s_140786490_36 *v9;
    struct s_140786490_37 *v10;
    uint64_t v12, v13, v16, v17, v29, v30, v32, v43;
    float v18, v19, v20, v21, v23, v25, v26, v27;
    uint32_t v22, v35, v41, v44;
    struct s_140786490_38 *v33;
    struct s_140786490_39 *v34;
    int64_t v36;
    uint8_t local_b8;
    uint8_t local_b0;
    uint32_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (void *)this - 40;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_140786490_33 *)v2->f0x258_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140786490_34 *)v3->f0x60_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((int32_t)v4->f0x68_32 < 1) {
        return 0;
    }
    v5 = 0;
    v6 = NULL;
    v7 = NULL;
    do {
        v8 = (struct s_140786490_35 *)(*(uint64_u *)(*(uint64_u *)(v2->f0x258_64 + 96) + 96) + (int64_t)v5 * 344);
        sub_1406e42c0(v8, &local_78);
        if (v6 == NULL) {
            v6 = v8;
        } else {
            v9 = (struct s_140786490_36 *)sub_1406e42c0(v6, &local_88);
            if (v9->f0x8_f32 > as_f32(local_70)) {
                v6 = v8;
            }
        }
        if (v7 != NULL) {
            v10 = (struct s_140786490_37 *)sub_1406e42c0(v7, &local_98);
            if (!(as_f32(local_70) > v10->f0x8_f32)) goto continue_b10;
        }
        v7 = v8;
    continue_b10:
        v2 = *(ptr_u *)v1;
        v11 = v5 + 1;
        v5 = v11;
    } while (v5 < *(int32_u *)(*(uint64_u *)(v2->f0x258_64 + 96) + 104));
    if (v7 == NULL || v6 == NULL) {
        return 0;
    }
    if ((int32_t)v6->f0xf8_32 >= 1) {
        shadow_3 = (uint64_t)v6 + 48;
        local_88 = (uint64_t)v7;
        v12 = shadow_3;
        local_98 = (uint64_t)v6;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)v1;
            v16 = v6->f0xf0_64;
            v17 = ((v16 == 0 ? v12 : 0) | v16) + v13;
            v18 = *(float_u *)v17;
            v19 = *(float_u *)(v17 + 4);
            v20 = *(float_u *)(v17 + 8);
            v21 = v19 * v15->f0xe0_f32;
            v22 = a2->f0x8_32;
            v23 = v18 * v15->f0xd0_f32;
            shadow_0 = v22;
            v24 = v22 + 1;
            v25 = v21 + v23 + v20 * v15->f0xf0_f32 + v15->f0x100_f32;
            v26 = v19 * v15->f0xe4_f32 + v18 * v15->f0xd4_f32 + v20 * v15->f0xf4_f32 + v15->f0x104_f32;
            v27 = v19 * v15->f0xe8_f32 + v18 * v15->f0xd8_f32 + v20 * v15->f0xf8_f32 + v15->f0x108_f32;
            v28 = a2->f0xc_32;
            a2->f0x8_32 = v24;
            if (v24 <= v28) goto continue_1407866cf;
            v29 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v28, 12);
            a2->f0xc_32 = v29;
            v30 = a2->f0x0_64;
            if (v30 != 0 || (int32_t)v29 >= 1) {
                a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 2, 8) /* likely */;
            }
        continue_1407866cf:
            v31 = v14 + 1;
            v32 = a2->f0x0_64 + (int64_t)(int32_t)shadow_0 * 12;
            *(float_u *)v32 = v25;
            *(float_u *)((void *)v32 + 4) = v26;
            *(float_u *)(v32 + 8) = v27;
            v13 = v13 + 12;
            v14 = v31;
        } while (v14 < (int32_t)v6->f0xf8_32);
        v7 = (struct s_140786490_35 *)local_88;
        v6 = (struct s_140786490_35 *)local_98;
    }
    v33 = (struct s_140786490_38 *)sub_1406e42c0(v7, &local_88);
    v34 = (struct s_140786490_39 *)sub_1406e42c0(v6, &local_98);
    *(uint32_u *)shadow_2 = (uint128_t)as_u32(v33->f0x8_f32 - v34->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v35 = 1;
    v36 = 0;
    do {
        sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        v37 = (void *)a2->f0x0_64;
        v38 = v35 & 0x80000003;
        if (v38 > -1) {
            v39 = v38;
        } else {
            v39 = ((uint32_t)(v38 - 1) | 0xfffffffc) + 1;
        }
        local_a8 = 1;
        local_b0 = 0;
        local_b8 = 0;
        v40 = v37 + (int64_t)v39 * 12;
        v41 = *(uint32_u *)(v40 + 8);
        local_78 = *(uint64_u *)v40;
        v42 = v37 + v36;
        v43 = *(uint64_u *)v42;
        local_70 = v41;
        v44 = *(uint32_u *)(v42 + 8);
        local_88 = v43;
        local_80 = v44;
        AK__TempAlloc__DumpTempAllocsToFile();
        v36 = v36 + 12;
        v35 = v35 + 1;
    } while (v36 < 48);
    return 1;
}
