/* sub_140ffdd30 @ 0x140ffdd30
 * 1266 bytes, 61 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffde26 (indirect)
 *   0x140ffde86 (indirect)
 *   0x140ffdeb9 (indirect)
 *   0x140ffded3 class_141f1fa10::vf2
 *   0x140ffdede (indirect)
 *   0x140ffdee9 (indirect)
 *   0x140ffdef3 void AK::MemoryMgr::Free(int, void*)
 *   0x140ffdf46 sub_140fb8bb0
 *   0x140ffdf64 sub_140fb96b0
 *   0x140ffdf7b (indirect)
 *   0x140ffdfb5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffdfcd memset (import)
 *   0x140ffdfd5 class_141f1b588::class_141f1b588
 *   0x140ffdffa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffe016 memset (import)
 *   0x140ffe01e class_141f1b588::class_141f1b588
 *   0x140ffe045 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffe061 memset (import)
 *   0x140ffe069 class_141f1b750::class_141f1b750
 *   0x140ffe09e (indirect)
 *   0x140ffe0ac (indirect)
 *   0x140ffe0b7 (indirect)
 *   0x140ffe0c1 void AK::MemoryMgr::Free(int, void*)
 *   0x140ffe0e4 (indirect)
 *   0x140ffe0f1 (indirect)
 *   0x140ffe12c memmove (import)
 *   0x140ffe1a7 (indirect)
 *   0x140ffe1b7 sub_140ffdd30
 *   0x140ffe1d7 (indirect)
 *   0x140ffe1e3 sub_1410484e0
 *   0x140ffe1f1 sub_141047c20
 *   0x140ffe20e (indirect)
 * structure: 33 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b620 g_141f1b620 stored
 *   0x141f1b6b8 g_141f1b6b8 stored
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: void sub_140ffdd30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffdb20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ffdd30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[28];
    uint64_t f0xd8_64; /* struct s_140ffdd30_32 * */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* struct s_140ffdd30_32 * */
    uint8_t _pad_0xf0[96];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_0) == 340, "");

struct s_140ffdd30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140ffdd30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_32) == 32, "");

struct class_141f1fa10; /* likely: a class, its layout is in types.h */

struct s_140ffdd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_33) == 676, "");

struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0xda_16, f0xf0_8, f0xf0_32 */

struct s_140ffdd30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_34) == 16, "");

struct s_140ffdd30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_35) == 52, "");

struct s_140ffdd30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_36) == 52, "");

struct s_140ffdd30_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct class_3424 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_37) == 16, "");

struct s_140ffdd30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_38) == 10, "");

struct s_140ffdd30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_39) == 472, "");

struct s_140ffdd30_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdd30_40) == 24, "");

// 0x140ffdd30 sub_140ffdd30 (1266 bytes)
// likely: that there is no result (heuristic)
void sub_140ffdd30(struct s_140ffdd30_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v5, *v25, *v28, *v32, *v33, *v35, *v37, *v38, *v39, *v49, *v52, *v55;
    uint64_t v2, v3, v20, v44, v51;
    uint8_t v4, v29, v42, v46;
    int32_t v6, v9;
    uint32_t v7, v10, v11, v13, v14, v17, v18, v19, v21, v24, v26, v43, v45, v47, v48, v54;
    struct s_140ffdd30_32 *v8;
    struct class_141f1fa10 *v12, *v15;
    struct s_140ffdd30_33 *v16;
    struct class_141f1b750 *v22, *v36;
    struct s_140ffdd30_34 *v23;
    struct s_140ffdd30_35 *v27;
    bool v30, v31;
    struct class_141f1b750 *v34;
    struct s_140ffdd30_37 *v40;
    struct s_140ffdd30_38 *v41;
    struct s_140ffdd30_39 *v50;
    struct s_140ffdd30_40 *v53;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[4];
    uint8_t local_54[2];
    uint8_t local_52;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (void *)a1->f0xb0_64;
    v2 = a2;
    v3 = v2 << 4;
    v4 = 0;
    shadow_0 = 0xffffffff;
    local_80 = v3;
    v5 = v1 + v3;
    shadow_1 = 0;
    v6 = a2 - 1;
    local_88 = (uint64_t)v5;
    if (v6 >= 0) {
        v7 = v6;
        do {
            v8 = *(ptr_u *)(v1 + ((uint64_t)v7 << 4) + 8);
            if (v8 != NULL) {
                v4 = 1;
                goto L_b5;
            }
            v9 = v7 - 1;
            v7 = v9;
        } while ((int32_t)v7 > -1);
    }
    v8 = (struct s_140ffdd30_32 *)a1->f0xe8_64;
    if (v8 == NULL) {
        v8 = (struct s_140ffdd30_32 *)a1->f0xd8_64;
    }
L_b5:
    v10 = a1->f0xb8_32;
    v11 = a2 + 1;
    if (v11 >= v10) {
        v12 = NULL;
    } else {
        v13 = v11;
        for (;;) {
            v12 = *(ptr_u *)(v1 + ((uint64_t)v13 << 4) + 8);
            if (v12 != NULL) break;
            v14 = v13 + 1;
            if (v14 >= v10) {
                v12 = NULL;
                goto L_b12;
            }
            v13 = v14;
        }
        shadow_1 = 1;
        shadow_0 = v13;
    }
L_b12:
    v15 = (struct class_141f1fa10 *)(v12 != NULL ? (uint64_t)v12 : (uint64_t)a1 + 120);
    v16 = *(ptr_u *)(a1->f0xd8_64 + 24);
    local_78 = (uint64_t)v16;
    *(uint64_u *)local_70 = v16->f0x298_64;
    v17 = v16->f0x2a0_32;
    local_68 = v17;
    if (v4 == 0) {
        v18 = v17;
        v19 = *(uint32_u *)&local_70[4];
    } else {
        v20 = VCALL(v8, 18)(v8, &shadow_3) /* likely */;
        v18 = local_68;
        v21 = *(uint32_u *)v20;
        *(uint32_u *)&local_70[4] = v21;
        v19 = v21;
    }
    *(uint32_u *)local_70 = *(uint32_u *)&g_14238fe74;
    local_68 = ((((uint32_t)(uint8_t)v19 << 5) | 0xa000) << 3) | (((v18 & 0xffffffe0) | 0x20) & 0xfffd003f);
    v22 = *(ptr_u *)(v5 + 8);
    if (v22 == NULL) {
        v23 = (struct s_140ffdd30_34 *)local_88;
        v24 = v19;
    } else {
        v24 = *(uint32_u *)v22->vt->vf18__purecall(v22, &shadow_3) /* likely */;
        if (a2 < a1->f0xb8_32) {
            do {
                v25 = *(ptr_u *)(a1->f0xb0_64 + ((uint64_t)(uint32_t)v2 << 4) + 8);
                if (v25 == NULL) goto continue_b21;
                if ((uint8_t)VCALL(v25, 14)(v25) /* likely */ != 0 && (uint32_t)v2 != a2) break;
            continue_b21:
                v26 = (uint32_t)v2 + 1;
                v2 = v26;
            } while (v26 < a1->f0xb8_32);
        }
        class_141f1fa10__vf2(v15);
        v22->vt->vf12__purecall(v22) /* likely */;
        v22->vt->vf0_deleting_dtor(v22, 0) /* likely */;
        AK__MemoryMgr__Free(5) /* likely */;
        v23 = (struct s_140ffdd30_34 *)local_88;
        v23->f0x8_64 = 0;
        v19 = *(uint32_u *)&local_70[4];
    }
    v27 = *(ptr_u *)shadow_2;
    if (v27 != NULL) {
        shadow_3 = 0;
        *(uint32_u *)&local_60[4] = 0;
        *(uint8_t *)local_60 = 0;
        *(uint32_u *)local_58 = 1;
        *(uint16_u *)local_54 = 256;
        local_52 = 0;
        if ((uint32_t)sub_140fb8bb0(v27->f0x30_32, &shadow_3, local_60) /* likely */ != 1) {
            v15->vt->vf10_Reserve(v15) /* likely */;
            return;
        }
        if ((uint32_t)sub_140fb96b0((uint8_t)*(uint32_u *)(*(uint64_u *)shadow_2 + 48), 3, local_60) != 0) {
            v28 = (void *)shadow_3;
            VCALL(v28, 1)(v28, &g_14238fea0) /* likely */;
            v15->vt->vf10_Reserve(v15) /* likely */;
            return;
        }
        v29 = *(uint8_t *)&local_58[3];
        v30 = *(uint8_t *)local_58 == 0;
        if (v30) {
            v31 = v29 == 0;
        } else {
            v31 = *(uint8_t *)&local_58[1] == 0;
        }
        if (!v31) {
            v32 = (void *)shadow_3;
            VCALL(v32, 1)(v32, &g_14238fea0) /* likely */;
            v15->vt->vf10_Reserve(v15) /* likely */;
            return;
        }
        if (*(uint8_t *)local_54 != 0) {
            v33 = (void *)shadow_3;
            VCALL(v33, 1)(v33, &g_14238fea0) /* likely */;
            v15->vt->vf10_Reserve(v15) /* likely */;
            return;
        }
        if (v30) {
            v34 = (struct class_141f1b750 *)AK__MemoryMgr__Malloc(5, 376) /* likely */;
            if (v34 == NULL) {
                v35 = (void *)shadow_3;
                VCALL(v35, 1)(v35, &g_14238fea0) /* likely */;
                v15->vt->vf10_Reserve(v15) /* likely */;
                return;
            }
            memset(v34, 0, 376) /* likely */;
            v36 = (struct class_141f1b750 *)class_141f1b750__ctor(v34);
            if (v36 == NULL) {
                v37 = (void *)shadow_3;
                VCALL(v37, 1)(v37, &g_14238fea0) /* likely */;
                v15->vt->vf10_Reserve(v15) /* likely */;
                return;
            }
        } else if (v29 != 0) {
            v36 = (struct class_141f1b750 *)AK__MemoryMgr__Malloc(5, 248) /* likely */;
            if (v36 == NULL) {
                v38 = (void *)shadow_3;
                VCALL(v38, 1)(v38, &g_14238fea0) /* likely */;
                v15->vt->vf10_Reserve(v15) /* likely */;
                return;
            }
            memset(v36, 0, 248) /* likely */;
            class_141f1b588__ctor((struct class_141f1b588 *)v36);
            v36->f0xf0_8 = 0;
            v36->f0xf0_32 = v36->f0xf0_32 & 0xff;
            v36->vt = (void *)&g_141f1b6b8;
        } else {
            v36 = (struct class_141f1b750 *)AK__MemoryMgr__Malloc(5, 248) /* likely */;
            if (v36 == NULL) {
                v39 = (void *)shadow_3;
                VCALL(v39, 1)(v39, &g_14238fea0) /* likely */;
                v15->vt->vf10_Reserve(v15) /* likely */;
                return;
            }
            memset(v36, 0, 248) /* likely */;
            class_141f1b588__ctor((struct class_141f1b588 *)v36);
            v36->vt = (void *)&g_141f1b620;
            v36->f0xf0_8 = 0;
            v36->f0xf0_32 = v36->f0xf0_32 & 0xff;
        }
        v40 = (struct s_140ffdd30_37 *)local_88;
        if ((uint32_t)v36->vt->vf11(v36, shadow_3, shadow_2, v40->f0x0_8, a1, local_70) /* likely */ != 1) {
            v36->vt->vf12__purecall(v36) /* likely */;
            v36->vt->vf0_deleting_dtor(v36, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
            v15->vt->vf10_Reserve(v15) /* likely */;
            return;
        }
        v41 = (struct s_140ffdd30_38 *)shadow_2;
        v40->f0x8_64 = (uint64_t)v36;
        v36->f0xda_16 = v41->f0x8_16;
        v36->vt->vf10(v36, v8) /* likely */;
        v19 = *(uint32_u *)v36->vt->vf18__purecall(v36, &shadow_2) /* likely */;
        v23 = (struct s_140ffdd30_34 *)local_88;
    }
    if (v23->f0x8_64 != 0) {
        v42 = shadow_1;
        v43 = shadow_0;
    } else {
        v44 = local_80 + a1->f0xb0_64;
        v45 = a1->f0xb8_32;
        if (v11 < v45) {
            memmove(v44, v44 + 16, ((v45 - a2) << 4) - 16) /* likely */;
        }
        a1->f0xb8_32 = a1->f0xb8_32 - 1;
        v46 = shadow_1;
        v47 = shadow_0;
        if (v46 == 0) {
            v42 = v46;
            v43 = v47;
        } else {
            v42 = v46;
            v43 = v47 - 1;
        }
    }
    v48 = v19 ^ v24;
    if ((uint8_t)v48 == 0 && (v48 & 0xf00) == 0 && (v48 & 0xfffff000) == 0) {
        v15->vt->vf10_Reserve(v15) /* likely */;
        return;
    }
    if (v42 != 0) {
        v49 = (void *)a1->f0xb0_64;
        v50 = (struct s_140ffdd30_39 *)local_78;
        *(uint64_u *)local_60 = 0;
        v51 = v43;
        v52 = (void *)v50->f0x1d0_64;
        VCALL(v52, 53)(v52, *(uint8_t *)(v49 + (v51 << 4)), local_60, v50->f0x20_64) /* likely */;
        sub_140ffdd30(a1, v51, local_60) /* likely */;
        v53 = *(ptr_u *)local_60;
        if (v53 == NULL) {
            return;
        }
        v54 = v53->f0x14_32;
        v53->f0x14_32 = v54 - 1;
        if (v54 != 1) {
            return;
        }
        VCALL(v53, 3)(v53) /* likely */;
        return;
    }
    v55 = (void *)a1 + 136;
    sub_1410484e0(v55);
    sub_141047c20(v55, v19);
    a1->f0x150_32 = v19;
    v15->vt->vf10_Reserve(v15) /* likely */;
    return;
}
