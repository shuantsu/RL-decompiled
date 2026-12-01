/* sub_140a8d580 @ 0x140a8d580
 * 1141 bytes, 46 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8d5c8 (indirect)
 *   0x140a8d5d3 (indirect)
 *   0x140a8d5dd sub_140506bf0
 *   0x140a8d5f1 (indirect)
 *   0x140a8d60c (indirect)
 *   0x140a8d628 (indirect)
 *   0x140a8d639 (indirect)
 *   0x140a8d64a sub_140506fb0
 *   0x140a8d781 (indirect)
 *   0x140a8d7f7 (indirect)
 *   0x140a8d862 class_141b90da8::class_141b90da8 (83)
 *   0x140a8d897 sub_140a8d2f0
 *   0x140a8d8ab sub_140a8dd10
 *   0x140a8d8c8 (indirect)
 *   0x140a8d8ea void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a8d914 (indirect)
 *   0x140a8d930 sub_1409c0fc0
 *   0x140a8d95b sub_140598e20
 *   0x140a8d97e sub_1409c0660
 *   0x140a8d9aa sub_1409c0720
 *   0x140a8d9bd class_141b90da8::vf0
 * structure: 26 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f91d0 g_1422f91d0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140a8d580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8d580_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* pointer */
            uint64_t f0x120_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_2) == 296, "");

struct s_140a8d580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140a8d580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_0) == 32, "");

struct s_140a8d580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_32) == 8, "");

struct s_140a8d580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[60];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_33) == 88, "");

struct s_140a8d580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64; /* pointer */
    uint8_t _pad_0x388[56];
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_34) == 972, "");

struct s_140a8d580_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_35) == 448, "");

struct s_140a8d580_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140a8d580_37 * */
            uint8_t _pad_0x8[1276];
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_36) == 1288, "");

struct s_140a8d580_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_37) == 337, "");

struct s_140a88bf0_3; /* likely: accessed elsewhere (types.h) */

struct s_140a8d580_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_38) == 12, "");

struct s_140a8d580_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8d580_39) == 288, "");

struct s_140598e20_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

// 0x140a8d580 sub_140a8d580 (1141 bytes)
// likely: the result (heuristic)
int32_t sub_140a8d580(struct s_140a8d580_0 *a1, void *a2, struct s_140a8d580_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v19, *v23, *v34, *v38;
    struct s_140a8d580_32 *v2;
    uint64_t v3, v4, v8, v17, v21, v32, v33;
    struct s_140a8d580_33 *v5;
    struct s_140a8d580_34 *v6;
    int32_t v9, v20, v42;
    uint32_t v10, v11, v12, v13, v14, v15, v16, v18, v22, v25, v27, v28, v29, v35, v36;
    struct s_140a8d580_36 *v24;
    uint8_t v26;
    struct s_140a88bf0_3 *v30;
    struct s_140a8d580_38 *v31;
    struct s_140a8d580_39 *v37;
    struct s_140598e20_0 *v39;
    struct s_140574680_0 *v40;
    struct s_1409c0720_1 *v41;
    uint32_t local_a8;
    uint8_t local_98[48];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    if ((a3->f0xe8_8 & 8) == 0) {
        return 0;
    }
    v1 = (void *)a3->f0x120_64;
    v2 = (struct s_140a8d580_32 *)VCALL(v1, 0)(v1) /* likely */;
    v3 = VCALL(v2, 60)(v2) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v3) != 0 || (uint32_t)v3 == 8) {
        if ((uint32_t)VCALL(v2, 58)(v2) /* likely */ == 0) {
            return 0;
        }
    }
    *(uint32_u *)shadow_2 = 0;
    v4 = VCALL(v2, 52)(v2) /* likely */;
    v5 = (struct s_140a8d580_33 *)a6;
    if ((uint32_t)v4 == 0) {
        if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
            if ((uint32_t)VCALL(v2, 58)(v2) /* likely */ == 0) {
                if ((uint32_t)sub_140506fb0(v2) == 0) {
                    v6 = (struct s_140a8d580_34 *)a1->f0x18_64;
                    if (v6 == NULL) {
                        *(uint32_u *)shadow_2 = 0;
                        v7 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                        v1 = (void *)VCALL(v7, 97)(v7, 0, 0) /* likely */;
                    } else {
                        if (v5 == NULL) {
                            *(uint32_u *)shadow_2 = 0;
                        } else {
                            v8 = v5->f0x10_64;
                            v9 = v6->f0x3c8_32;
                            if (v9 == 0) {
                                *(uint32_u *)shadow_2 = 0;
                            } else {
                                v10 = (0x9e3779b9 - (uint32_t)v8) ^ ((uint32_t)v8 << 8);
                                v11 = -(uint32_t)(v10 + v8) ^ (v10 >> 13);
                                v12 = ((uint32_t)v8 - v11 - v10) ^ (v11 >> 12);
                                v13 = (v10 - v12 - v11) ^ (v12 << 16);
                                v14 = (v11 - v13 - v12) ^ (v13 >> 5);
                                v15 = (v12 - v14 - v13) ^ (v14 >> 3);
                                v16 = (v15 << 10) ^ (v13 - v15 - v14);
                                v17 = v6->f0x3c0_64;
                                v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)v6 + 952 : 0) | v17) + ((((int32_t)(v14 - v16 - v15) ^ ((uint64_t)v16 >> 15)) & ((int64_t)v9 - 1)) << 2));
                                if (v18 == -1) {
                                    *(uint32_u *)shadow_2 = 0;
                                } else {
                                    v19 = (void *)v6->f0x380_64;
                                    v20 = v18;
                                    for (;;) {
                                        v21 = ((int64_t)v20 << 5) + (uint64_t)v19;
                                        if (*(uint64_u *)v21 == v8) break;
                                        v22 = *(uint32_u *)(v21 + 24);
                                        if (v22 == -1) {
                                            *(uint32_u *)shadow_2 = 0;
                                            goto L_b18;
                                        }
                                        v20 = v22;
                                    }
                                    *(uint32_u *)shadow_2 = 1;
                                    if ((v21 == 0 ? 0 : v21 + 8) == 0) {
                                        *(uint32_u *)shadow_2 = 0;
                                    }
                                }
                            }
                        }
                    L_b18:
                        v23 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                        v1 = (void *)VCALL(v23, 97)(v23, 0, 0) /* likely */;
                    }
                }
            }
        }
    }
    v24 = *(ptr_u *)a2;
    if (*(uint32_u *)&g_1422f91d0 == 0) {
        local_a8 = 0;
    } else {
        v25 = *(uint32_u *)&g_1422c2a40;
        if (v25 == 4 || v25 - 8 <= 4) {
            if ((v24->f0x504_8 & 0x20) == 0) {
                local_a8 = 0;
            } else {
                v26 = *(uint8_t *)(v24->f0x0_64 + 336);
                if (v26 == 4 || v26 == 5) {
                    local_a8 = 1;
                } else {
                    local_a8 = 0;
                }
            }
        } else {
            local_a8 = 0;
        }
    }
    v27 = (a3->f0xe8_32 >> 1) & 1;
    v28 = (v5->f0x54_32 >> 7) & 1;
    v29 = v24->f0x504_32;
    v30 = (struct s_140a88bf0_3 *)VCALL(v1, 0)(v1, v24) /* likely */;
    v31 = (struct s_140a8d580_38 *)shadow_1;
    class_141b90da8__ctor_83((struct class_141b90da8 *)local_98, a3->f0x118_64, v1, v30, v31->f0x0_64, (v29 >> 6) & 1, v31->f0x8_32, (v29 >> 5) & 1, (v29 >> 4) & 1, *(uint32_u *)shadow_2, v28, v27, local_a8);
    if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
        v32 = 0;
    } else {
        v32 = a3->f0x108_16;
    }
    sub_140a8dd10(local_98, a1, *(uint64_u *)sub_140a8d2f0(local_98, shadow_2, v32)) /* likely */;
    v33 = *(uint64_u *)shadow_2;
    if (v33 != 0) {
        v34 = *(ptr_u *)&g_1424f43b0;
        VCALL(v34, 230)(v34, v33) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 < 1) {
        return 1;
    }
    v35 = shadow_3;
    v36 = 0;
    do {
        AK__TempAlloc__DumpTempAllocsToFile();
        v37 = (struct s_140a8d580_39 *)local_68;
        v38 = (void *)v37->f0x118_64;
        if (v38 != NULL) {
            VCALL(v38, 4)(v38, v37, a3, v36, a1) /* likely */;
        }
        sub_1409c0fc0((void *)v37 + 320, v37, v5, a3, v36, a1);
        v39 = (struct s_140598e20_0 *)local_58;
        if (v39 != NULL) {
            if (local_50 != 0) {
                sub_140598e20(v39, v5, a3, v36, a1);
                v40 = (struct s_140574680_0 *)local_50;
                sub_1409c0660((void *)v40 + 280, v40, v5, a3, v36, a1);
            }
        }
        v41 = (struct s_1409c0720_1 *)local_60;
        if (v41 != NULL) {
            sub_1409c0720((void *)v41 + 280, v41, v5, a3, v36, a1, v35);
        }
        class_141b90da8__vf0((struct class_141b90da8 *)local_98, a3, v36);
        v42 = v36 + 1;
        v36 = v42;
    } while ((int32_t)v36 < (int32_t)a3->f0xd0_32);
    return 1;
}
