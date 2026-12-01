/* sub_140ff33e0 @ 0x140ff33e0
 * 1112 bytes, 59 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3433 sub_140fefd50
 *   0x140ff3473 sub_140ff1090
 *   0x140ff3531 EnterCriticalSection (import)
 *   0x140ff3541 LeaveCriticalSection (import)
 *   0x140ff3569 LeaveCriticalSection (import)
 *   0x140ff3594 sub_14104e910
 *   0x140ff35cb sub_140ff1090
 *   0x140ff3615 sub_14104e960
 *   0x140ff363d sub_140ff18e0
 *   0x140ff36a2 sub_14104e910
 *   0x140ff36b4 sub_14104e960
 *   0x140ff3704 SetEvent (import)
 *   0x140ff3740 sub_140ff2ec0
 *   0x140ff3762 sub_14102a7b0
 *   0x140ff377c sub_14104e7b0
 *   0x140ff378b sub_140ff18e0
 *   0x140ff37b0 sub_14104e7b0
 *   0x140ff37bf sub_14102c020
 *   0x140ff37ce sub_14104e960
 *   0x140ff37f0 (indirect)
 *   0x140ff380b (indirect)
 * structure: 30 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fcf8 g_14238fcf8 read 4
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140ff33e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff33e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_140fef730_0 * */
            uint64_t f0x18_64;
            uint8_t _pad_0x20[20];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[60];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64; /* struct s_140ff33e0_33 * */
            uint32_t f0x90_32;
            uint8_t _pad_0x94[596];
            uint32_t f0x2e8_32;
            uint8_t _pad_0x2ec[4];
            uint8_t f0x2f0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff33e0_1) == 753, "");

struct class_141f1a790; /* likely: a class, its layout is in types.h */

struct s_14104e790_0; /* likely: accessed elsewhere (types.h) */

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff33e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff33e0_32) == 40, "");

struct s_140ff33e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ff33e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff33e0_33) == 32, "");

struct s_140ff33e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff33e0_34) == 76, "");

struct s_140ff33e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff33e0_35) == 12, "");

struct s_140ff33e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff33e0_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff33e0_36) == 24, "");

struct s_140ff33e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff33e0_37) == 40, "");

// 0x140ff33e0 sub_140ff33e0 (1112 bytes)
// likely: the result (heuristic)
int32_t sub_140ff33e0(struct class_141f1a790 *this, struct s_140ff33e0_1 *a2)
{
    uint32_t v1, v7, v8, v12, v13, v17, v34, v38, v41, v42;
    struct s_140ff33e0_34 *v2;
    struct s_140ff33e0_35 *v3, *v19, *v22, *v26, *v36;
    struct s_14104e790_0 *v4;
    int32_t v5, v10, v15;
    void *v6, *v28, *v30, *v32;
    struct s_140ff33e0_36 *v9;
    uint64_t v11, v23, v25;
    bool v14, v20, v21;
    struct s_140ff33e0_32 *v16;
    uint16_t v18, v37;
    struct s_140ff33e0_37 *v24;
    uint128_t v27, v29, v31, v33, v39, v40;
    struct s_140ff33e0_33 *v35;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_b8;
    uint8_t local_b0;
    uint8_t local_a8;
    uint64_t local_a0;
    uint8_t local_88[8];
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2->f0x90_32 != 0) {
        a2->f0x90_32 = 0;
    }
    v1 = a2->f0x2e8_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_142517bf8;
        v3 = *(ptr_u *)(a2->f0x88_64 + 24);
        v4 = (struct s_14104e790_0 *)(v3->f0x0_64 + (((uint64_t)v3->f0x8_32 * 5 - 5) << 3));
        for (;;) {
            v5 = v2->f0x0_32;
            if (v5 < 0) {
                v6 = (void *)v2 + 8;
                EnterCriticalSection(v6) /* likely */;
                if ((int32_t)v2->f0x0_32 < 0) break;
                LeaveCriticalSection(v6) /* likely */;
            } else {
                v7 = v2->f0x0_32;
                v2->f0x0_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
                if ((uint32_t)v5 == v7) break;
            }
        }
        v8 = v2->f0x48_32;
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)(v2->f0x40_64 + ((uint64_t)(v1 % v8) << 3));
            while (v9 != NULL) {
                if (v9->f0x10_32 == v1) goto L_b18;
                v9 = (struct s_140ff33e0_36 *)v9->f0x8_64;
            }
            v9 = NULL;
        L_b18:
            if (v9 != NULL) {
                v9->f0x14_32 = v9->f0x14_32 + 1;
            }
        }
        v10 = v2->f0x0_32;
        if (v10 >= 0) {
            v11 = (uint32_t)v10;
            do {
                v12 = v11 - 1;
                v13 = v2->f0x0_32;
                v14 = (uint32_t)v11 == v13;
                v2->f0x0_32 = v14 ? v12 : v13;
                if (!v14) goto continue_140ff355f;
                if (v12 != 0 || (int32_t)v2->f0x30_32 < 1) goto L_b27;
                SetEvent(v2->f0x38_64) /* likely */;
                goto L_b27;
            continue_140ff355f:
                v15 = v2->f0x0_32;
                v11 = (uint32_t)v15;
            } while (v15 > -1);
        }
        LeaveCriticalSection((void *)v2 + 8) /* likely */;
    L_b27:
        a2->f0x2e8_32 = 0;
        v16 = (struct s_140ff33e0_32 *)(v9 == NULL ? 0 : (uint64_t)v9 - 16);
    } else {
        v4 = (struct s_14104e790_0 *)sub_140fefd50(this, a2);
        if (v4 == NULL) {
            return 2;
        }
        v16 = (struct s_140ff33e0_32 *)sub_140ff1090(this, a2->f0x10_64, &shadow_1, &shadow_2, (void *)v4 + 8, (void *)v4 + 16);
        if (v16 != NULL) {
            v17 = a2->f0x38_32;
            if (v17 > 31) {
                a2->f0x38_32 = v17 + 1;
            } else {
                v18 = shadow_1;
                a2->f0x7c_32 = a2->f0x7c_32 & ~((uint64_t)1 << ((uint64_t)v17 & 0x3f));
                *(uint16_u *)((void *)a2 + ((uint64_t)a2->f0x38_32 << 1) + 60) = v18;
                a2->f0x38_32 = a2->f0x38_32 + 1;
            }
        }
    }
    v19 = *(ptr_u *)(a2->f0x88_64 + 24);
    v20 = v19 == NULL;
    if (!v20) {
        sub_14104e910(v19);
    }
    v21 = v16 == NULL;
    if (v21) {
        v22 = *(ptr_u *)(a2->f0x88_64 + 24);
        sub_14104e7b0(v22->f0x0_64 + (((uint64_t)v22->f0x8_32 * 5 - 5) << 3));
        v22->f0x8_32 = v22->f0x8_32 - 1;
        v23 = sub_14102c020(this, a2);
        v24 = NULL;
    } else {
        v24 = (struct s_140ff33e0_37 *)sub_140ff1090(this, a2->f0x10_64, &shadow_1, &shadow_2, (void *)v4 + 8, (void *)v4 + 16);
        v25 = a2->f0x88_64 + 24;
        v26 = *(ptr_u *)v25;
        if (v24 == NULL) {
            sub_14104e7b0(v26->f0x0_64 + (((uint64_t)v26->f0x8_32 * 5 - 5) << 3));
            v26->f0x8_32 = v26->f0x8_32 - 1;
            v23 = sub_140ff18e0(v16, a2);
        } else {
            *(uint64_u *)v25 = 0;
            if (v26 != NULL) {
                sub_14104e960(v26);
            }
            v27 = *(uint128_u *)&a2->f0x38_32;
            v28 = (void *)a2 + 72;
            v29 = *(uint128_u *)v28;
            v30 = (void *)a2 + 88;
            v31 = *(uint128_u *)v30;
            v32 = (void *)a2 + 104;
            v33 = *(uint128_u *)v32;
            *(uint64_u *)local_88 = a2->f0x78_64;
            if ((uint32_t)sub_140ff18e0(v16, a2) == 1) {
                a2->f0x2f0_8 = a2->f0x2f0_8 & 0xfd;
            }
            v34 = *(uint32_u *)local_88;
            *(uint128_u *)&a2->f0x38_32 = v27;
            *(uint128_u *)v28 = v29;
            *(uint128_u *)v30 = v31;
            *(uint128_u *)v32 = v33;
            a2->f0x78_32 = v34;
            a2->f0x7c_32 = *(uint32_u *)&local_88[4];
            a2->f0x38_32 = a2->f0x38_32 - 1;
            v35 = (struct s_140ff33e0_33 *)a2->f0x88_64;
            if (!v20) {
                sub_14104e910(v19);
            }
            v36 = (struct s_140ff33e0_35 *)v35->f0x18_64;
            v35->f0x18_64 = (uint64_t)v19;
            if (v36 != NULL) {
                sub_14104e960(v36);
            }
            v37 = shadow_1;
            a2->f0x2e8_32 = shadow_2;
            v38 = a2->f0x38_32;
            if (v38 > 31) {
                a2->f0x38_32 = v38 + 1;
            } else {
                a2->f0x7c_32 = a2->f0x7c_32 & ~((uint64_t)1 << ((uint64_t)v38 & 0x3f));
                *(uint16_u *)((void *)a2 + ((uint64_t)a2->f0x38_32 << 1) + 60) = v37;
                a2->f0x38_32 = a2->f0x38_32 + 1;
            }
            local_c8 = a2->f0x10_64;
            local_c0 = a2->f0x34_32;
            local_b8 = 0;
            local_b0 = 255;
            local_a8 = 255;
            local_a0 = 0;
            v39 = sub_140ff2ec0(this, &local_c8);
            v40 = insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39) * 0.001f, *(float_u *)&g_14238fcf8)), 0, 32);
            a2->f0x18_64 = 0;
            v23 = sub_14102a7b0(this, v40, a2);
        }
    }
    if (!v20) {
        sub_14104e960(v19);
    }
    if (v24 != NULL) {
        v41 = v24->f0x24_32;
        v24->f0x24_32 = v41 - 1;
        if (v41 == 1) {
            VCALL(&v24->f0x10_64, 3)((void *)v24 + 16) /* likely */;
        }
    }
    if (!v21) {
        v42 = v16->f0x24_32;
        v16->f0x24_32 = v42 - 1;
        if (v42 == 1) {
            VCALL(&v16->f0x10_64, 3)((void *)v16 + 16) /* likely */;
        }
    }
    return v23;
}
