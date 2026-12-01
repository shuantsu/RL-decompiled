/* sub_140feaeb0 @ 0x140feaeb0
 * 1273 bytes, 75 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feaf63 EnterCriticalSection (import)
 *   0x140feaf97 sub_140fa4a10
 *   0x140feafd4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140feb0b2 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140feb0cd LeaveCriticalSection (import)
 *   0x140feb0f6 sub_140fe4960
 *   0x140feb127 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140feb149 memcpy (import)
 *   0x140feb187 sub_140fe4360
 *   0x140feb1c1 sub_140feeb40
 *   0x140feb1d9 EnterCriticalSection (import)
 *   0x140feb1fc sub_140fe7b10
 *   0x140feb216 LeaveCriticalSection (import)
 *   0x140feb275 sub_140fe4960
 *   0x140feb2b8 EnterCriticalSection (import)
 *   0x140feb2f7 sub_140fece70
 *   0x140feb301 LeaveCriticalSection (import)
 *   0x140feb31e void AK::MemoryMgr::Free(int, void*)
 *   0x140feb326 sub_140fece70
 *   0x140feb330 LeaveCriticalSection (import)
 *   0x140feb35d LeaveCriticalSection (import)
 * structure: 42 ifs, 0 switches, 6 loops, 10 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140feaeb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140feaeb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[40];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feaeb0_1) == 97, "");

struct s_140feaeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feaeb0_0) == 156, "");

struct s_140feaeb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140feaeb0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feaeb0_32) == 12, "");

struct s_140feaeb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feaeb0_33) == 40, "");

struct s_140feaeb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140feaeb0_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feaeb0_34) == 24, "");

struct s_140feaeb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140feaeb0_35 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feaeb0_35) == 23, "");

struct s_140feaeb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140feaeb0_36 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feaeb0_36) == 12, "");

// 0x140feaeb0 sub_140feaeb0 (1273 bytes)
// likely: the result (heuristic)
int32_t sub_140feaeb0(struct s_140feaeb0_0 *a1, struct s_140feaeb0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v11, v12, v13, v15, v16, v23, v27, v30, v32, v34, v35, v36, v37, v38,
        v41, v43;
    int32_t v5;
    uint64_t v7, v8, v10, v17, v18, v28, v29, v33, v40;
    void *v9, *v14, *v31, *v42;
    struct s_140feaeb0_32 *v19;
    struct s_140feaeb0_34 *v20;
    uint8_t v21, v25;
    struct s_140feaeb0_33 *v22;
    struct s_140feaeb0_35 *v24, *v26;
    int64_t v39;
    struct s_140feaeb0_36 *v44;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if (a3 == 0) {
        return 1;
    }
    v1 = a2->f0x30_32;
    local_74 = 0;
    if (v1 >= a2->f0x34_32) {
        v2 = a3;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 1;
    } else {
        local_58 = 0;
        v7 = 0;
        v3 = 0;
        v4 = 0;
        v8 = v1;
        v6 = 1;
        for (;;) {
            v9 = (void *)a2->f0x20_64;
            v10 = v7 + (uint64_t)v9;
            v11 = *(uint32_u *)(v10 + 4);
            local_70 = v11;
            local_78 = v4 + (v11 - v3);
            v12 = *(uint32_u *)v10;
            if (v12 != 0) {
                v13 = *(uint32_u *)(v10 + 8);
                v14 = (void *)a1 + 96;
                *(uint64_u *)local_60 = v13;
                local_68 = v13;
                EnterCriticalSection(v14, v8, v9, v7) /* likely */;
                v15 = a1->f0x90_32;
                if (v15 == 0) {
                    sub_140fa4a10((void *)a1 + 136, v15);
                } else if ((float)(int64_t)(uint64_t)a1->f0x98_32 / (float)(int64_t)(uint64_t)v15 > 0.9f) {
                    sub_140fa4a10((void *)a1 + 136, v15);
                }
                v16 = a1->f0x90_32;
                if (v16 == 0) {
                    LeaveCriticalSection(v14) /* likely */;
                    v5 = local_74;
                    v6 = 52;
                    goto L_b53;
                }
                v17 = v12 % v16;
                v18 = v17 << 3;
                v19 = *(ptr_u *)(a1->f0x88_64 + v18);
                while (v19 != NULL) {
                    if (v19->f0x8_32 != v12) goto continue_140feafc5;
                    if ((uint64_t)v19 == 0xfffffffffffffff0) break;
                    v20 = (void *)v19 + 16;
                    v21 = 1;
                    goto L_b21;
                continue_140feafc5:
                    v19 = (struct s_140feaeb0_32 *)v19->f0x0_64;
                }
                v22 = (struct s_140feaeb0_33 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
                if (v22 != NULL) {
                    v22->f0x0_64 = *(uint64_u *)(a1->f0x88_64 + v18);
                    v22->f0x8_32 = v12;
                    if ((uint64_t)v22 != 0xfffffffffffffff0) {
                        v22->f0x20_32 = 0xffffffff;
                        v22->f0x10_64 = 0;
                        v22->f0x18_64 = 0;
                        v22->f0x24_32 = 0;
                    }
                    *(ptr_u *)(a1->f0x88_64 + v18) = v22;
                    a1->f0x98_32 = a1->f0x98_32 + 1;
                    v20 = (void *)v22 + 16;
                } else {
                    v20 = NULL;
                }
                if (v20 == NULL) {
                    LeaveCriticalSection(v14) /* likely */;
                    v5 = local_74;
                    v6 = 52;
                    goto L_b53;
                }
                v21 = 0;
            L_b21:
                v23 = v20->f0x14_32;
                v20->f0x10_32 = v12;
                v20->f0x14_32 = (((v23 + 1) ^ v23) & 0x3fffffff) ^ v23;
                if (v21 != 0) {
                    v24 = (struct s_140feaeb0_35 *)v20->f0x8_64;
                    while (v24 != NULL) {
                        v25 = v24->f0x16_8;
                        if (v25 == 1 || v25 == 4) goto L_b46;
                        v24 = (struct s_140feaeb0_35 *)v24->f0x0_64;
                    }
                }
                v26 = (struct s_140feaeb0_35 *)v20->f0x8_64;
                v27 = (((uint32_t)a2->f0x60_8 & 8) << 27) | 0x20000003;
                while (v26 != NULL) {
                    if (v26->f0x16_8 != 2) goto continue_140feb09e;
                    v28 = v26->f0x10_32;
                    *(uint64_u *)local_60 = v28;
                    v29 = AK__MemoryMgr__Malign(v27) /* likely */;
                    if (v29 != 0) {
                        memcpy(v29, v26->f0x8_64, v28) /* likely */;
                        v6 = 1;
                        goto L_b44;
                    }
                    v6 = 52;
                    goto L_b44;
                continue_140feb09e:
                    v26 = (struct s_140feaeb0_35 *)v26->f0x0_64;
                }
                v29 = AK__MemoryMgr__Malign(v27) /* likely */;
                local_50 = v29;
                if (v29 == 0) {
                    v6 = 52;
                    break;
                }
                LeaveCriticalSection(v14) /* likely */;
                v30 = local_78;
                v31 = (void *)a1 + 8;
                if (v30 != 0) {
                    local_6c = 0;
                    v32 = (uint32_t)sub_140fe4960(v31, v30, &local_6c);
                    if (local_78 != local_6c) {
                        v6 = 56;
                        EnterCriticalSection(v14) /* likely */;
                        goto L_b44;
                    }
                    local_78 = 0;
                    if (v32 != 1) {
                        v6 = v32;
                        EnterCriticalSection(v14) /* likely */;
                        goto L_b44;
                    }
                }
                v33 = *(uint32_u *)local_60;
                local_6c = 0;
                v34 = (uint32_t)sub_140fe4360(v31, v29, v33, &local_6c, 0xffffffff);
                v35 = local_6c;
                if (v34 != 1 || *(uint32_u *)local_60 == v35) {
                    local_70 = local_70 + v35;
                    if (shadow_3 == 0) {
                        v6 = v34;
                        EnterCriticalSection(v14) /* likely */;
                    } else {
                        sub_140feeb40(v27, &local_50, &local_68);
                        v29 = local_50;
                        *(uint64_u *)local_60 = local_68;
                        v6 = v34;
                        EnterCriticalSection(v14) /* likely */;
                    }
                } else {
                    v6 = 56;
                    EnterCriticalSection(v14) /* likely */;
                }
            L_b44:
                if (v6 != 1) break;
                v36 = (uint32_t)sub_140fe7b10(v20, v29, *(uint32_u *)local_60, v27, (uint8_t)v6);
                if (v36 != 1) {
                    v6 = v36;
                    break;
                }
                v6 = v36;
            L_b46:
                a2->f0x30_32 = a2->f0x30_32 + 1;
                LeaveCriticalSection(v14) /* likely */;
                v7 = local_58;
                v3 = local_70;
            } else {
                a2->f0x30_32 = v8 + 1;
                v3 = v11;
            }
            local_74 = local_74 + 1;
            v7 = v7 + 12;
            v37 = a2->f0x30_32;
            v4 = local_78;
            local_58 = v7;
            if (v37 >= a2->f0x34_32) {
                v5 = local_74;
                v2 = shadow_2;
                goto L_b50;
            }
            v8 = v37;
        }
        if (v29 != 0) {
            AK__MemoryMgr__Free(v27) /* likely */;
        }
        sub_140fece70(v20);
        LeaveCriticalSection(v14) /* likely */;
        v5 = local_74;
        if (v6 != 1) goto L_b53;
        v3 = local_70;
        v4 = local_78;
        v2 = shadow_2;
    }
L_b50:
    v38 = v4 + (v2 - v3);
    if (v38 == 0) {
        a2->f0x60_8 = a2->f0x60_8 | 4;
        return v6;
    }
    shadow_2 = 0;
    sub_140fe4960((void *)a1 + 8, v38, &shadow_2);
    if (v38 == shadow_2) {
        a2->f0x60_8 = a2->f0x60_8 | 4;
        return v6;
    }
    v6 = 56;
L_b53:
    v39 = v5;
    if (v5 >= 1) {
        v40 = v39 * 12;
        do {
            v40 = v40 - 12;
            v39 = v39 - 1;
            v41 = *(uint32_u *)(v40 + a2->f0x20_64);
            if (v41 == 0) continue;
            v42 = (void *)a1 + 96;
            EnterCriticalSection(v42) /* likely */;
            v43 = a1->f0x90_32;
            if (v43 != 0) {
                v44 = *(ptr_u *)(a1->f0x88_64 + ((uint64_t)(v41 % v43) << 3));
                if (v44 != NULL) {
                    while (v44->f0x8_32 != v41) {
                        v44 = (struct s_140feaeb0_36 *)v44->f0x0_64;
                        if (v44 == NULL) break;
                    }
                    if (v44 != NULL) {
                        sub_140fece70((void *)v44 + 16);
                    }
                }
            }
            LeaveCriticalSection(v42) /* likely */;
        } while (v39 > 0);
    }
    return v6;
}
