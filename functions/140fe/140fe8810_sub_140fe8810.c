/* sub_140fe8810 @ 0x140fe8810
 * 2057 bytes, 78 blocks, 520 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe88a5 sub_140fe9690
 *   0x140fe88ef sub_141051100
 *   0x140fe8902 sub_140fed3b0
 *   0x140fe890c sub_140fecf70
 *   0x140fe891d sub_140fea360
 *   0x140fe896c EnterCriticalSection (import)
 *   0x140fe89c7 sub_141050da0
 *   0x140fe89f8 sub_141050ec0
 *   0x140fe8a04 LeaveCriticalSection (import)
 *   0x140fe8a2a (indirect)
 *   0x140fe8a3b LeaveCriticalSection (import)
 *   0x140fe8a51 sub_140fea360
 *   0x140fe8a62 LeaveCriticalSection (import)
 *   0x140fe8a88 sub_140fed6d0
 *   0x140fe8a98 sub_140fea360
 *   0x140fe8b0c sub_140fea5b0
 *   0x140fe8b1f sub_140feb420
 *   0x140fe8b34 sub_140fee710
 *   0x140fe8b73 sub_140fea5b0
 *   0x140fe8ba6 sub_140feb420
 *   0x140fe8bc5 sub_140fee710
 *   0x140fe8bd9 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe8c3b sub_140fee710
 *   0x140fe8ca9 sub_140fee710
 *   0x140fe8cc7 sub_140fee710
 *   0x140fe8cea void AK::MemoryMgr::Free(int, void*)
 *   0x140fe8d5f sub_141050d30
 *   0x140fe8d99 sub_140feace0
 *   0x140fe8dd0 sub_140fe8250
 *   0x140fe8de0 sub_140fea360
 *   0x140fe8e1a sub_140fe8070
 *   0x140fe8e94 sub_140fea410
 *   0x140fe8ea5 sub_140fea360
 *   0x140fe8f02 sub_141050da0
 *   0x140fe8f1d sub_140fed180
 *   0x140fe8f2c sub_140fea360
 *   0x140fe8f65 EnterCriticalSection (import)
 *   0x140fe8fb9 sub_140fece70
 *   0x140fe8fd6 sub_140fea360
 *   0x140fe8fdf LeaveCriticalSection (import)
 * structure: 32 ifs, 3 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a720 "%u"
 * globals:
 *   0x142518d00 g_142518d00 arg
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fe8810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe8810_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[36];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[40];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8810_1) == 64, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xd8_32, f0xe0_8, f0xe4_32 */

struct s_140fe8810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8810_32) == 97, "");

struct s_140fecf70_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe8810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8810_33) == 97, "");

struct s_140fe8810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8810_34) == 108, "");

struct s_140fe8810_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe8810_35 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8810_35) == 12, "");

struct s_140fece70_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe8810 sub_140fe8810 (2057 bytes)
// likely: the result (heuristic)
int32_t sub_140fe8810(struct class_141f1a6b8 *this, struct s_140fe8810_1 *a2)
{
    uint32_t v1, v6, v8, v9, v19, v21, v24, v34, v36, v37, v39, v40, v44, v45, v53, v54, v55, v56, v81,
        v91, v93;
    uint128_t v2, v3, v4, v5, v12, v13, v14, v15, v16, v17, v23, v25, v26, v27, v28, v29, v30, v33, v46,
        v51, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v72, v73, v75, v76, v77, v78,
        v79, v82, v83, v84, v85, v87, v88, v89, v90, v92, v96;
    struct s_140fecf70_0 *v7;
    struct s_140fe8810_32 *v10;
    uint64_t v11, v18, v35, v42, v43, v47, v49, v50, v68, v74;
    void *v20, *v32, *v38, *v41, *v52, *v69, *v71, *v86;
    struct s_140fe8810_33 *v22;
    bool v31, v48;
    struct s_140fe8810_34 *v80;
    struct s_140fe8810_35 *v94;
    struct s_140fece70_0 *v95;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x0_32;
    if (v1 > 10) {
        return 1;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v2 = *(uint128_u *)((void *)a2 + 16);
        local_108 = *(uint128_u *)a2;
        v3 = *(uint128_u *)((void *)a2 + 32);
        shadow_1 = 0;
        local_f8 = v2;
        v4 = *(uint128_u *)&a2->f0x30_32;
        local_e8 = v3;
        v5 = *(uint128_u *)((void *)a2 + 64);
        local_d8 = v4;
        local_c8 = v5;
        v6 = (uint32_t)sub_140fe9690(this, &local_108, &shadow_1, 0, 0, 0);
        if (v6 != 69) {
            if (v6 != 1) {
                v7 = (struct s_140fecf70_0 *)shadow_1;
                if (v7 != NULL) {
                    sub_140fed3b0(v7);
                    sub_140fecf70(v7, 1);
                }
                v8 = v6;
                v9 = v6;
            } else {
                v10 = (struct s_140fe8810_32 *)shadow_1;
                v10->f0x60_8 = v10->f0x60_8 | 1;
                if (a2->f0x30_32 != 2) {
                    v11 = 0;
                } else {
                    v11 = a2->f0x38_64;
                }
                *(uint32_u *)local_118 = a2->f0x8_32;
                *(uint32_u *)&local_118[4] = a2->f0x4_32;
                *(uint64_u *)&local_118[8] = v11;
                sub_141051100((void *)this + 160, local_118, v10);
                v8 = 1;
                v9 = v6;
            }
        } else {
            v8 = v6;
            v9 = 1;
        }
        sub_140fea360(this, a2, v8);
        return v9;
    case 1:
        v12 = *(uint128_u *)a2;
        *(uint128_u *)local_88 = v12;
        local_108 = v12;
        v13 = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)local_b8 = v13;
        local_f8 = v13;
        v14 = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)local_98 = v14;
        local_e8 = v14;
        v15 = *(uint128_u *)&a2->f0x30_32;
        local_a8 = v15;
        local_d8 = v15;
        local_c8 = *(uint128_u *)((void *)a2 + 64);
        EnterCriticalSection(&g_142518d00) /* likely */;
        v16 = local_a8;
        v17 = *(uint128_u *)local_88;
        v18 = (uint32_t)v16 == 2 ? (uint64_t)v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) : 0;
        v19 = v_shuffle8x16(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v20 = (void *)this + 160;
        v21 = v_shuffle8x16(v17, v17, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        *(uint64_u *)&local_118[8] = v18;
        *(uint32_u *)local_118 = v19;
        *(uint32_u *)&local_118[4] = v21;
        v22 = (struct s_140fe8810_33 *)sub_141050da0(v20, local_118);
        if (v22 == NULL) {
            LeaveCriticalSection(&g_142518d00) /* likely */;
            if (*(uint64_u *)local_b8 == 0) {
                sub_140fed6d0(local_118, 12, "%u", v19) /* likely */;
            }
            sub_140fea360(this, &local_108, 54);
            return 54;
        }
        if ((v22->f0x60_8 & 1) == 0) {
            LeaveCriticalSection(&g_142518d00) /* likely */;
            sub_140fea360(this, &local_108, 2);
            return 2;
        }
        *(uint32_u *)local_118 = v19;
        *(uint32_u *)&local_118[4] = v21;
        *(uint64_u *)&local_118[8] = v18;
        sub_141050ec0(v20, local_118);
        LeaveCriticalSection(&g_142518d00) /* likely */;
        v23 = *(uint128_u *)local_98;
        v24 = (uint32_t)this->vt->vf9(this, v22, (uint64_t)v23, (uint64_t)v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) /* likely */;
        return v24;
    case 2:
        v25 = *(uint128_u *)&a2->f0x30_32;
        v26 = *(uint128_u *)a2;
        v27 = *(uint128_u *)((void *)a2 + 16);
        v28 = *(uint128_u *)((void *)a2 + 32);
        v29 = *(uint128_u *)((void *)a2 + 64);
        this->f0xe0_8 = 1;
        *(uint128_u *)local_118 = v26;
        v30 = v_shuffle8x16(v25, v25, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint128_u *)local_98 = v27;
        local_a8 = v28;
        *(uint128_u *)local_88 = v25;
        *(uint128_u *)local_b8 = v29;
        if ((uint32_t)v30 != 1) {
            v31 = (uint32_t)v30 == 0;
            if (!v31) {
                v32 = (void *)(uint64_t)v29;
                v33 = v29;
                v34 = 0;
                do {
                    v35 = *(uint32_u *)v32;
                    local_108 = v26;
                    local_f8 = v27;
                    local_e8 = v28;
                    local_d8 = v25;
                    local_c8 = v33;
                    v36 = (uint32_t)sub_140fea5b0(this, &local_108, v35);
                    if (v36 == 1) goto continue_140fe8b83;
                    if (v34 == 0) {
                        v24 = v36;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v37 = 0;
                        goto L_b32;
                    }
                    v38 = (void *)(((uint64_t)v34 << 2) + (uint64_t)v29);
                    do {
                        v38 = v38 - 4;
                        sub_140fee710(this, *(uint32_u *)v38);
                        v34 = v34 - 1;
                    } while (v34 != 0);
                    v24 = v36;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v37 = 0;
                    goto L_b32;
                continue_140fe8b83:
                    v39 = v34 + 1;
                    v32 = v32 + 4;
                    v26 = *(uint128_u *)local_118;
                    v27 = *(uint128_u *)local_98;
                    v28 = local_a8;
                    v25 = *(uint128_u *)local_88;
                    v33 = *(uint128_u *)local_b8;
                    v34 = v39;
                } while (v34 < (uint32_t)v30);
            }
            v40 = (uint32_t)sub_140feb420(this);
            if (v40 == 1) {
                v24 = v40;
                AK__MemoryMgr__Free(0) /* likely */;
                v37 = 0;
            } else if (v31) {
                v24 = v40;
                AK__MemoryMgr__Free(0) /* likely */;
                v37 = 0;
            } else {
                v41 = (void *)(uint64_t)v29;
                v42 = (uint32_t)v30;
                do {
                    sub_140fee710(this, *(uint32_u *)v41);
                    v41 = v41 + 4;
                    v42 = v42 - 1;
                } while (v42 != 0);
                v24 = v40;
                AK__MemoryMgr__Free(0) /* likely */;
                v37 = 0;
            }
        } else {
            local_108 = v26;
            v43 = (uint32_t)v29;
            local_f8 = v27;
            local_e8 = v28;
            local_d8 = v25;
            local_c8 = v29;
            v44 = (uint32_t)sub_140fea5b0(this, &local_108, v43);
            if (v44 != 1) {
                v37 = (uint64_t)v29;
                v24 = v44;
            } else {
                v45 = (uint32_t)sub_140feb420(this);
                if (v45 == 1) {
                    v37 = (uint64_t)v29;
                    v24 = v45;
                } else {
                    sub_140fee710(this, v43);
                    v37 = (uint64_t)v29;
                    v24 = v45;
                }
            }
        }
    L_b32:
        v46 = *(uint128_u *)local_118;
        this->f0xe0_8 = 0;
        this->f0xd8_32 = 0;
        if ((uint32_t)v46 > 10) {
            v47 = 0;
            v48 = *(uint32_u *)local_88 == 2;
            v49 = 0;
            v50 = v30;
        } else {
            switch ((int64_t)(int32_t)v46) {
            case 0: case 1: case 6: case 7:
                v48 = *(uint32_u *)local_88 == 2;
                v49 = 0;
                v50 = v30;
                v47 = (uint32_t)v_shuffle8x16(v46, v46, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                break;
            case 2: case 3:
                v48 = *(uint32_u *)local_88 == 2;
                v49 = 0;
                v50 = v30;
                v47 = (uint32_t)v30 == 1 ? v37 : 0;
                break;
            case 4:
                v47 = 0;
                v48 = *(uint32_u *)local_88 == 2;
                v49 = 0;
                v50 = v30;
                break;
            case 5:
                v47 = 0;
                v48 = *(uint32_u *)local_88 == 2;
                v49 = 0;
                v50 = v30;
                break;
            case 8:
                v47 = 0;
                v48 = *(uint32_u *)local_88 == 2;
                v49 = 0;
                v50 = v30;
                break;
            case 9: case 10:
                v47 = (uint32_t)v30;
                v48 = *(uint32_u *)local_88 == 2;
                v49 = 0;
                v50 = v30;
                break;
            default:
                __unreachable();
            }
        }
        break;
    case 3:
        v50 = a2->f0x38_64;
        v51 = *(uint128_u *)((void *)a2 + 64);
        *(uint128_u *)local_b8 = *(uint128_u *)a2;
        *(uint128_u *)local_38 = v51;
        local_a8 = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)local_98 = *(uint128_u *)&a2->f0x30_32;
        if ((uint32_t)v50 != 1) {
            v52 = *(ptr_u *)local_38;
            if ((uint32_t)v50 == 0) {
                v24 = 1;
            } else {
                v53 = 0;
                do {
                    v54 = (uint32_t)sub_140fee710(this, *(uint32_u *)v52);
                    if (v54 != 1) break;
                    v55 = v53 + 1;
                    v52 = v52 + 4;
                    v53 = v55;
                } while (v53 < (uint32_t)v50);
                v24 = v54;
            }
            AK__MemoryMgr__Free(0) /* likely */;
            v56 = 0;
        } else {
            v24 = (uint32_t)sub_140fee710(this, (uint32_t)v51);
            v56 = (uint64_t)v51;
        }
        v57 = *(uint128_u *)local_b8;
        if ((uint32_t)v57 > 10) {
            v47 = 0;
            v48 = *(uint32_u *)local_98 == 2;
            v49 = 0;
        } else {
            switch ((int64_t)(int32_t)v57) {
            case 0: case 1: case 6: case 7:
                v47 = (uint32_t)v_shuffle8x16(v57, v57, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v48 = *(uint32_u *)local_98 == 2;
                v49 = 0;
                break;
            case 2: case 3:
                v47 = (uint32_t)v50 == 1 ? v56 : 0;
                v48 = *(uint32_u *)local_98 == 2;
                v49 = 0;
                break;
            case 4:
                v47 = 0;
                v48 = *(uint32_u *)local_98 == 2;
                v49 = 0;
                break;
            case 5:
                v47 = 0;
                v48 = *(uint32_u *)local_98 == 2;
                v49 = 0;
                break;
            case 8:
                v47 = 0;
                v48 = *(uint32_u *)local_98 == 2;
                v49 = 0;
                break;
            case 9: case 10:
                v47 = (uint32_t)v50;
                v48 = *(uint32_u *)local_98 == 2;
                v49 = 0;
                break;
            default:
                __unreachable();
            }
        }
        break;
    case 4:
        v58 = *(uint128_u *)((void *)a2 + 16);
        local_108 = *(uint128_u *)a2;
        v59 = *(uint128_u *)((void *)a2 + 32);
        local_f8 = v58;
        v60 = *(uint128_u *)&a2->f0x30_32;
        local_e8 = v59;
        v61 = *(uint128_u *)((void *)a2 + 64);
        local_d8 = v60;
        local_c8 = v61;
        v24 = (uint32_t)sub_140feace0(this, &local_108);
        return v24;
    case 5:
        v62 = *(uint128_u *)((void *)a2 + 16);
        local_108 = *(uint128_u *)a2;
        v63 = *(uint128_u *)((void *)a2 + 32);
        local_f8 = v62;
        v64 = *(uint128_u *)&a2->f0x30_32;
        local_e8 = v63;
        v65 = *(uint128_u *)((void *)a2 + 64);
        local_d8 = v64;
        local_c8 = v65;
        sub_140fe8250(this);
        sub_140fea360(this, &local_108, 1);
        return 1;
    case 6:
        v66 = *(uint128_u *)&a2->f0x30_32;
        v67 = *(uint128_u *)((void *)a2 + 16);
        v68 = a2->f0x38_32 != 1;
        local_78 = *(uint128_u *)a2;
        v69 = (void *)a2 + 32;
        v70 = *(uint128_u *)v69;
        local_48 = v66;
        local_58 = v70;
        v71 = (void *)a2 + 64;
        v72 = *(uint128_u *)v71;
        local_d8 = v66;
        *(uint128_u *)local_38 = v72;
        local_108 = *(uint128_u *)a2;
        local_e8 = *(uint128_u *)v69;
        v73 = *(uint128_u *)v71;
        local_68 = v67;
        local_c8 = v73;
        local_f8 = v67;
        v74 = sub_140fea410(this, &local_108, v68 + 1, 1, (uint8_t)v_shuffle8x16(v66, v66, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1));
        sub_140fea360(this, &local_78, (uint32_t)v74);
        return v74;
    case 7:
        v75 = *(uint128_u *)((void *)a2 + 16);
        v76 = *(uint128_u *)((void *)a2 + 32);
        *(uint64_u *)&local_118[8] = 0;
        v77 = *(uint128_u *)a2;
        local_68 = v75;
        v78 = *(uint128_u *)&a2->f0x30_32;
        local_58 = v76;
        v79 = *(uint128_u *)((void *)a2 + 64);
        local_48 = v78;
        *(uint32_u *)local_118 = a2->f0x8_64;
        local_78 = v77;
        *(uint128_u *)local_38 = v79;
        *(uint32_u *)&local_118[4] = (uint32_t)(v77 >> 32);
        v80 = (struct s_140fe8810_34 *)sub_141050da0((void *)this + 160, local_118);
        if (v80 != NULL) {
            v81 = v80->f0x68_32;
            if (v81 != 0) {
                v80->f0x68_32 = v81 - 1;
            }
            sub_140fed180(v80, 0);
        }
        sub_140fea360(this, &local_78, 1);
        return 1;
    case 8:
        v82 = *(uint128_u *)((void *)a2 + 16);
        local_108 = *(uint128_u *)a2;
        v83 = *(uint128_u *)((void *)a2 + 32);
        local_f8 = v82;
        v84 = *(uint128_u *)&a2->f0x30_32;
        local_e8 = v83;
        v85 = *(uint128_u *)((void *)a2 + 64);
        local_d8 = v84;
        local_c8 = v85;
        v24 = (uint32_t)sub_140fe8070(this, &local_108);
        return v24;
    case 9:
        return 1;
    case 10:
        v86 = (void *)this + 96;
        v87 = *(uint128_u *)((void *)a2 + 16);
        local_78 = *(uint128_u *)a2;
        v88 = *(uint128_u *)((void *)a2 + 32);
        local_68 = v87;
        v89 = *(uint128_u *)&a2->f0x30_32;
        local_58 = v88;
        v90 = *(uint128_u *)((void *)a2 + 64);
        *(uint128_u *)local_b8 = v89;
        *(uint128_u *)local_38 = v90;
        local_48 = v89;
        EnterCriticalSection(v86, v89) /* likely */;
        v91 = this->f0x90_32;
        if (v91 == 0) {
            v24 = 1;
        } else {
            v92 = *(uint128_u *)local_b8;
            v93 = v_shuffle8x16(v92, v92, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v94 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(v93 % v91) << 3));
            if (v94 == NULL) {
                v95 = NULL;
            } else {
                while (v94->f0x8_32 != v93) {
                    v94 = (struct s_140fe8810_35 *)v94->f0x0_64;
                    if (v94 == NULL) {
                        v95 = NULL;
                        goto L_b72;
                    }
                }
                v95 = (void *)v94 + 16;
            }
        L_b72:
            if (v95 == NULL) {
                v24 = 1;
            } else {
                v24 = (uint32_t)sub_140fece70(v95) != 0 ? (uint32_t)2 : 1;
            }
        }
        sub_140fea360(this, &local_78, v24);
        LeaveCriticalSection(v86) /* likely */;
        return v24;
    default:
        __unreachable();
    }
    v96 = local_a8;
    this->f0xe4_32 = v24;
    sub_141050d30((void *)this + 240, (uint64_t)v96, v47, v48 ? v50 : v49, v24, (uint64_t)v_shuffle8x16(v96, v96, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) /* likely */;
    return v24;
}
