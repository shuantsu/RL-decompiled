/* sub_1410985a0 @ 0x1410985a0
 * 915 bytes, 46 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410985b9 (indirect)
 *   0x1410985c7 (indirect)
 *   0x1410985de void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14109860a sub_1410970c0
 *   0x1410986d4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410987af void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410987cb memcpy (import)
 *   0x1410987f5 sub_141098940
 *   0x14109880c sub_141098340
 *   0x141098834 void AK::MemoryMgr::Free(int, void*)
 *   0x1410988e0 void AK::MemoryMgr::Free(int, void*)
 * structure: 23 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i64@rax sub_1410985a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410970c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410985a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410985a0_0) == 300, "");

struct s_1410985a0_32 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410985a0_32) == 12, "");

struct s_1410985a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410985a0_33) == 16, "");

// 0x1410985a0 sub_1410985a0 (915 bytes)
// likely: the result (heuristic)
uint64_t sub_1410985a0(struct s_1410985a0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v10, v12, v18, v21, v22, v27, v33;
    struct s_1410985a0_32 *v2;
    double v3, v4, v5, v6, v30, v31;
    uint32_t v7, v9, v14, v15, v24, v25, v28;
    bool v8;
    void *v11, *v13, *v16, *v17, *v19, *v20, *v23, *v26, *v32;
    struct s_1410985a0_33 *v29;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 7) {
        VCALL(a1, 15)(a1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    v1 = sub_1410970c0(a1, &shadow_1, &shadow_2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1410985a0_32 *)shadow_1;
    v3 = v2->f0x0_f64;
    v4 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
    shadow_1 = (uint64_t)&v2->f0x8_32;
    v5 = v4 * v3 * 0.001;
    if (!(v5 > 0.0)) {
        v6 = -0.5;
    } else {
        v6 = 0.5;
    }
    a1->f0x128_32 = f64_to_i32_trunc(v6 + v5);
    v7 = v2->f0x8_32;
    shadow_1 = (uint64_t)v2 + 12;
    v8 = v7 == 0;
    if (v8) {
        v9 = v1;
        return v9;
    }
    v10 = AK__MemoryMgr__Malloc(2, (uint64_t)v7 * 24) /* likely */;
    if (v10 == 0) {
        return 52;
    }
    if (!v8) {
        v11 = (void *)(v10 + 16);
        v12 = v7;
        do {
            *(uint64_u *)v11 = 0;
            v11 = v11 + 24;
            v12 = v12 - 1;
        } while (v12 != 0);
        v13 = (void *)shadow_1;
        v14 = 0;
        do {
            v15 = *(uint32_u *)v13;
            shadow_1 = (uint64_t)v13 + 4;
            v16 = (void *)(v10 + (uint64_t)v14 * 24);
            *(uint32_u *)v16 = v15;
            v17 = (void *)shadow_1;
            v18 = *(uint64_u *)v17;
            shadow_1 = (uint64_t)v17 + 8;
            *(uint64_u *)(v16 + 8) = v18;
            v19 = (void *)shadow_1;
            if (*(uint8_t *)v19 == 0) {
                v20 = v19;
                v21 = 0;
            } else {
                v20 = v19 + 1;
                v21 = 0;
                for (;;) {
                    shadow_1 = (uint64_t)v20;
                    v21 = (uint32_t)v21 + 1;
                    if (*(uint8_t *)v20 != 0) {
                        v20 = v20 + 1;
                    } else {
                        break;
                    }
                }
            }
            v13 = v20 + 1;
            shadow_1 = (uint64_t)v13;
            if ((uint32_t)v21 == 0) goto continue_b19;
            v22 = AK__MemoryMgr__Malloc(2, (uint32_t)(v21 + 1)) /* likely */;
            v23 = v16 + 16;
            *(uint64_u *)v23 = v22;
            if (v22 == 0) {
                v9 = 52;
                goto L_b24;
            }
            memcpy(v22, v19, v21) /* likely */;
            *(uint8_t *)(v21 + *(uint64_u *)v23) = 0;
            v13 = (void *)shadow_1;
        continue_b19:
            v24 = v14 + 1;
            v14 = v24;
        } while (v14 < v7);
    }
    sub_141098940((void *)a1 + 280);
    v25 = a1->f0x124_32;
    if (v7 > v25) {
        if (v25 == 0) {
            if ((uint8_t)sub_141098340((void *)a1 + 280, v7 - v25) != 0) goto L_b30;
        }
        if (!v8) {
            v9 = 2;
            goto L_b24;
        }
        v9 = 2;
        AK__MemoryMgr__Free(2) /* likely */;
        return v9;
    }
L_b30:
    if (v8) {
        v9 = 1;
        AK__MemoryMgr__Free(2) /* likely */;
        return v9;
    }
    v26 = (void *)(v10 + 16);
    v27 = v7;
    do {
        v28 = a1->f0x120_32;
        if (v28 >= a1->f0x124_32) {
            v29 = NULL;
        } else {
            a1->f0x120_32 = v28 + 1;
            v29 = (struct s_1410985a0_33 *)(((uint64_t)v28 << 4) + a1->f0x118_64);
            if (v29 != NULL) {
                *(uint64_u *)v29 = 0;
                v29->f0x8_64 = 0;
            }
        }
        v29->f0x0_32 = *(uint32_u *)(v26 - 16);
        v30 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * *(double_u *)(v26 - 8) * 0.001;
        if (!(v30 > 0.0)) {
            v31 = -0.5;
        } else {
            v31 = 0.5;
        }
        v29->f0x4_32 = f64_to_i32_trunc(v31 + v30);
        v29->f0x8_64 = *(uint64_u *)v26;
        v26 = v26 + 24;
        v27 = v27 - 1;
    } while (v27 != 0);
    v9 = 1;
    AK__MemoryMgr__Free(2) /* likely */;
    return v9;
L_b24:
    v32 = (void *)(v10 + 16);
    v33 = v7;
    do {
        if (*(uint64_u *)v32 != 0) {
            AK__MemoryMgr__Free(2) /* likely */;
        }
        v32 = v32 + 24;
        v33 = v33 - 1;
    } while (v33 != 0);
    AK__MemoryMgr__Free(2) /* likely */;
    return v9;
}
