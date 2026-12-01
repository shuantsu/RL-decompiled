/* sub_141056440 @ 0x141056440
 * 799 bytes, 38 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105650b sub_14100bb30
 *   0x14105653a sub_140f9a400
 *   0x14105656b sub_140fe16e0
 *   0x14105660d sub_141027620
 *   0x14105665d sub_140fae370
 *   0x141056684 sub_140fae560
 *   0x141056696 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410566a9 class_141f20eb0::class_141f20eb0
 *   0x1410566ca sub_140fbc1b0
 *   0x141056700 class_141f20eb0::class_141f20eb0 (2)
 *   0x14105670d void AK::MemoryMgr::Free(int, void*)
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_141056440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141056440_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141056440_32 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141056440_34 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[72];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[576];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056440_2) == 753, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x108_64, f0x110_32, f0x128_8 */

struct s_141056440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3489 * */
    uint64_t f0x10_64; /* struct s_141056440_33 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_141056440_34 * */
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056440_0) == 136, "");

struct s_141056440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056440_32) == 20, "");

struct s_141056440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056440_33) == 101, "");

struct s_141056440_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056440_34) == 4, "");

struct s_140fe16e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141056440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056440_35) == 77, "");

struct class_141f20eb0; /* likely: a class, its layout is in types.h */

// 0x141056440 sub_141056440 (799 bytes)
// likely: that there is no result (heuristic)
void sub_141056440(struct s_141056440_0 *a1, struct class_141f1ed40 *a2, struct s_141056440_2 *a3)
{
    uint32_t v1, v4, v10, v11, v22, v27, v28;
    uint64_t v2, v17, v18, v19, v21, v29;
    uint8_t v3;
    struct s_141056440_32 *v5;
    uint128_t v6, v7, v8;
    struct s_141056440_33 *v9;
    struct s_141056440_34 *v12, *v13;
    struct class_141f1ed40 *v14;
    void *v15, *v16;
    struct s_141056440_35 *v20, *v23, *v24;
    struct class_141f20eb0 *v25;
    struct class_141f20eb0 *v26;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    a1->f0x8_64 = (uint64_t)a2;
    a2->f0x24_32 = a2->f0x24_32 + 1;
    v1 = a3->f0xa0_32;
    *(uint64_u *)local_98 = a3->f0x98_64;
    v2 = *(uint64_u *)local_98;
    *(uint32_u *)&local_98[8] = v1;
    if (((uint8_t)(v2 + 128) & 0xcf) != 0 || (uint8_t)v2 == 176) {
        v3 = 255;
    } else {
        v3 = v2 >> 32;
    }
    if ((uint8_t)v2 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_141056440_32 *)a3->f0x8_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x10_32;
        }
    }
    *(uint64_u *)local_98 = a3->f0x10_64;
    *(uint32_u *)&local_98[8] = a3->f0x34_32;
    v6 = *(uint128_u *)local_98;
    *(uint32_u *)local_88 = v4;
    *(uint8_t *)&local_88[8] = (uint8_t)(v2 >> 8);
    v7 = *(uint128_u *)local_88;
    *(uint64_u *)&local_78[8] = 0;
    *(uint128_u *)&a1->f0x10_64 = v6;
    *(uint8_t *)local_78 = v3;
    v8 = *(uint128_u *)local_78;
    *(uint128_u *)((void *)a1 + 32) = v7;
    *(uint128_u *)((void *)a1 + 48) = v8;
    v9 = (struct s_141056440_33 *)a1->f0x10_64;
    v10 = v9->f0x60_32;
    if (v10 > 1) {
        v9->f0x60_32 = v10 + 1;
    } else if (v9->f0x64_8 == 0) {
        v9->f0x60_32 = v10 + 1;
    } else {
        v11 = v10 + 1;
        v9->f0x60_32 = v11;
        if (v11 > 1 || v9->f0x64_8 == 0) {
            sub_14100bb30(v9);
        }
    }
    v12 = (struct s_141056440_34 *)a1->f0x40_64;
    a1->f0x54_32 = a3->f0x34_32;
    a1->f0x48_64 = a3->f0x28_64;
    a1->f0x50_32 = a3->f0x30_32;
    v13 = (struct s_141056440_34 *)a3->f0x20_64;
    if (v12 != NULL) {
        sub_140f9a400(v12);
    }
    if (v13 != NULL) {
        v13->f0x0_32 = v13->f0x0_32 + 1;
    }
    a1->f0x40_64 = (uint64_t)v13;
    a1->f0x58_32 = a3->f0x80_32;
    if (*(uint8_t *)(a1->f0x8_64 + 296) != 0) {
        sub_140fe16e0(*(uint64_u *)&g_142517c18, a1->f0x54_32);
    }
    v14 = (struct class_141f1ed40 *)a1->f0x8_64;
    v15 = (void *)v14->f0x108_64;
    if ((uint64_t)v15 == (uint64_t)v15 + ((uint64_t)v14->f0x110_32 << 3)) {
        return;
    }
    v16 = (void *)a1 + 96;
    do {
        v17 = *(uint64_u *)v15;
        *(ptr_u *)local_98 = v14;
        *(uint32_u *)local_88 = 0;
        if (v17 == 0) {
            *(uint64_u *)&local_98[8] = 0;
        } else {
            *(uint64_u *)&local_98[8] = v17 + 24;
        }
        v18 = a3->f0x98_64;
        local_58 = a3->f0xa0_32;
        local_50 = a3->f0xa8_64;
        local_68 = 0;
        *(uint64_u *)local_48 = 0;
        local_40 = 0;
        local_3c = 1;
        local_38 = 0;
        local_60 = v18;
        v19 = sub_141027620(a3);
        v20 = *(ptr_u *)v15;
        v21 = *(uint64_u *)&g_142517b98;
        *(uint32_u *)local_48 = v19;
        local_68 = a3->f0x10_64;
        local_40 = a3->f0x84_32;
        *(uint32_u *)&local_48[4] = a3->f0x34_32;
        v22 = ((uint32_t)a3->f0x2f0_8 >> 1) & 1;
        local_38 = 0;
        local_3c = v22;
        sub_140fae370(v21, local_98, (void *)v20 + 32, &local_68, v16);
        v23 = *(ptr_u *)v15;
        if (v23->f0x4c_8 == 4) {
            sub_140fae560(*(uint64_u *)&g_142517b98, local_98, v23->f0x48_32, &local_68, v16);
        }
        v24 = *(ptr_u *)v15;
        v25 = (struct class_141f20eb0 *)AK__MemoryMgr__Malloc(16, 112) /* likely */;
        if (v25 == NULL) goto continue_b35;
        v26 = (struct class_141f20eb0 *)class_141f20eb0__ctor(v25, a1, v24);
        if (v26 == NULL) goto continue_b35;
        v27 = a1->f0x80_32;
        if (v27 >= a1->f0x84_32) {
            if ((uint8_t)sub_140fbc1b0((void *)a1 + 120) == 0 || v27 >= a1->f0x84_32) goto L_b34;
        }
        v28 = a1->f0x80_32;
        a1->f0x80_32 = v28 + 1;
        v29 = a1->f0x78_64 + ((uint64_t)v28 << 3);
        if (v29 != 0) {
            *(ptr_u *)v29 = v26;
            goto continue_b35;
        }
    L_b34:
        class_141f20eb0__ctor_2(v26);
        AK__MemoryMgr__Free(16) /* likely */;
    continue_b35:
        v14 = (struct class_141f1ed40 *)a1->f0x8_64;
        v15 = v15 + 8;
    } while ((uint64_t)v15 != v14->f0x108_64 + ((uint64_t)v14->f0x110_32 << 3));
    return;
}
