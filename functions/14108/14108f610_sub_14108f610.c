/* sub_14108f610 @ 0x14108f610
 * 754 bytes, 42 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108f655 sub_141094910
 *   0x14108f68d (indirect)
 *   0x14108f6cd sub_141094d50
 *   0x14108f6f1 sub_141096960
 *   0x14108f773 sub_14108ed80
 *   0x14108f7c2 sub_141094b80
 *   0x14108f7ff sub_141090650
 *   0x14108f824 void AK::MemoryMgr::Free(int, void*)
 *   0x14108f84e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14108f868 sub_14108d7c0
 *   0x14108f890 (indirect)
 *   0x14108f8bc void AK::MemoryMgr::Free(int, void*)
 * structure: 20 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108f610(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108f610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct class_3537 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_14108f610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f610_0) == 80, "");

struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x62_8, f0x70_64 */

struct s_141096960_0; /* likely: accessed elsewhere (types.h) */

struct s_14108f610_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f610_32) == 24, "");

struct s_14108f610_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108f610_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f610_33) == 36, "");

struct s_141090650_2; /* likely: accessed elsewhere (types.h) */

// 0x14108f610 sub_14108f610 (754 bytes)
// likely: that there is no result (heuristic)
void sub_14108f610(struct s_14108f610_0 *a1, uint32_t a2, uint8_t a3)
{
    struct class_141f21da8 *v1, *v3, *v17;
    uint32_t v2, v4, v15, v16;
    struct s_141096960_0 *v5, *v6;
    struct s_14108f610_32 *v7, *v9;
    void *v8;
    int64_t v10, v14;
    struct s_14108f610_33 *v11;
    uint64_t v12;
    struct s_141090650_2 *v13;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_168[264];
    uint64_t local_60;
    uint8_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct class_141f21da8 *)a1->f0x10_64;
    if ((v1->f0x62_8 & 0xf) > 1) {
        return;
    }
    local_180 = a1->f0x8_64 - v1->f0x70_64;
    sub_141094910(local_168, v1, 0);
    if (local_60 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    if (a3 == 0) {
        v2 = 0;
    } else {
        v3 = (struct class_141f21da8 *)a1->f0x10_64;
        v3->vt->vf20__purecall(v3, local_168, 0) /* likely */;
        if (local_60 == 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
            return;
        }
        v2 = 1;
    }
    v4 = 2;
    for (;;) {
        v5 = (struct s_141096960_0 *)sub_141094d50(local_168, &local_188);
        v6 = (struct s_141096960_0 *)local_188;
        local_198 = 0;
        *(uint64_u *)local_190 = 0;
        sub_141096960(v5 != NULL ? (uint64_t)v5 : (uint64_t)v6, &local_198);
        v7 = (struct s_14108f610_32 *)local_198;
        v8 = (void *)v7 + (uint64_t)*(uint32_u *)local_190 * 24;
        if (v7 != v8) {
            v9 = v7;
            for (;;) {
                if (v9->f0x0_32 == a2) break;
                v9 = (void *)v9 + 24;
                if (v9 == v8) {
                    v9 = NULL;
                    goto L_b34;
                }
            }
            v10 = a1->f0x8_64 - *(uint64_u *)(a1->f0x10_64 + 112);
            v11 = (struct s_14108f610_33 *)a1->f0x48_64;
            while (v11 != NULL) {
                if (v11->f0x10_32 != a2 || (int64_t)(v11->f0x20_32 + v11->f0x18_64) < v10) goto continue_14108f755;
                if (v7 == NULL) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                    return;
                }
                *(uint32_u *)local_190 = 0;
                AK__MemoryMgr__Free(2) /* likely */;
                AK__TempAlloc__DumpTempAllocsToFile();
                return;
            continue_14108f755:
                v11 = (struct s_14108f610_33 *)v11->f0x0_64;
            }
            v12 = v9->f0x4_32;
            shadow_0 = 0;
            v13 = (struct s_141090650_2 *)sub_14108ed80(a1, v12, &shadow_0);
            if (v13 != NULL || v9->f0x4_32 == (uint32_t)(uint64_t)v13) {
                v14 = (int32_t)shadow_0 + local_180;
                v15 = v9->f0x8_32;
                shadow_3 = v9->f0xc_32;
                v16 = (uint32_t)sub_141094b80(local_168, v14, v15, &shadow_3, 0, 0, &local_178);
                if (v16 != 1) {
                    if (v13 != NULL) {
                        sub_14108d7c0(v13);
                    }
                    if (local_40 != 0 || v9->f0x14_32 != 1 || v2 != 0) {
                        v4 = 1;
                    } else {
                        v17 = (struct class_141f21da8 *)a1->f0x10_64;
                        v17->vt->vf20__purecall(v17, local_168, 0) /* likely */;
                        v4 = v16;
                        v2 = 1;
                    }
                } else {
                    if ((uint32_t)sub_141090650(a1, local_168, v13, v9, local_178, shadow_0, v2 == 0) != v16) goto L_b19;
                    v4 = v16;
                }
                v7 = (struct s_14108f610_32 *)local_198;
                goto L_b34;
            }
        L_b19:
            if (local_198 == 0) break;
            *(uint32_u *)local_190 = 0;
            AK__MemoryMgr__Free(2) /* likely */;
            break;
        }
        v9 = NULL;
    L_b34:
        if (v7 != NULL) {
            *(uint32_u *)local_190 = 0;
            AK__MemoryMgr__Free(2) /* likely */;
            local_198 = 0;
            *(uint32_u *)&local_190[4] = 0;
        }
        if (v4 == 1 || v9 == NULL) break;
        if (local_60 == 0) break;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
