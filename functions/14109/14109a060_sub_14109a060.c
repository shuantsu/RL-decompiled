/* sub_14109a060 @ 0x14109a060
 * 539 bytes, 26 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109a075 (indirect)
 *   0x14109a083 (indirect)
 *   0x14109a099 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14109a0b6 sub_141091f50
 *   0x14109a170 void AK::MemoryMgr::Free(int, void*)
 *   0x14109a185 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109a1fd sub_1410a38c0
 *   0x14109a244 sub_140fdfa20
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109a060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109a060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[14];
    uint8_t f0x162_8;
    uint8_t _pad_0x163[5];
    uint64_t f0x168_64; /* pointer */
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a060_0) == 369, "");

struct s_14109a060_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a060_32) == 5, "");

struct s_1410a38c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14109a060 sub_14109a060 (539 bytes)
// likely: the result (heuristic)
uint64_t sub_14109a060(struct s_14109a060_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v11, v17, v18, v19, v20, v23, v24;
    struct s_14109a060_32 *v2;
    void *v3, *v5, *v7, *v13, *v25, *v27;
    uint8_t v4, v9, v14, v26;
    uint32_t v6, v8, v10, v12, v15, v21, v22, v28;
    bool v16;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 9) {
        VCALL(a1, 15)(a1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    v1 = sub_141091f50(a1, &shadow_1, &shadow_2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_14109a060_32 *)shadow_1;
    v3 = (void *)a1->f0x168_64;
    v4 = v2->f0x0_8;
    shadow_1 = (uint64_t)&v2->f0x1_32;
    v5 = (void *)v2 + 5;
    a1->f0x170_8 = v4 != 0;
    v6 = v2->f0x1_32;
    shadow_1 = (uint64_t)v5;
    v7 = v5 + (v6 << 2);
    if (v3 != NULL) {
        v8 = a1->f0x150_32;
        if (v8 == 0) goto L_b21;
        v9 = 1;
        v10 = 0;
        while (v9 != 0) {
            v11 = v10;
            v12 = *(uint32_u *)(v5 + (v11 << 2));
            v13 = v3 + (v11 << 3);
            if (*(uint32_u *)v13 != v12) {
            } else {
                v14 = (*(uint8_t *)(v7 + v11) == 1) + 2;
                if (*(uint8_t *)(v13 + 4) == v14) {
                    v9 = 1;
                    goto continue_b10;
                }
            }
            v9 = 0;
        continue_b10:
            v15 = v10 + 1;
            if (v15 >= v8) {
                if (v9 != 0) goto L_b21;
                break;
            }
            v10 = v15;
        }
        AK__MemoryMgr__Free(2) /* likely */;
    }
    v16 = v6 == 0;
    if (!v16) {
        v17 = AK__MemoryMgr__Malloc(2, v6 << 3) /* likely */;
        a1->f0x168_64 = v17;
        if (v17 == 0) {
            return 52;
        }
        if (!v16) {
            v18 = 0;
            v19 = 0;
            v20 = v6;
            do {
                v19 = v19 + 8;
                *(uint32_u *)(v19 + a1->f0x168_64 - 8) = *(uint32_u *)(v5 + v18);
                *(uint8_t *)(v19 + a1->f0x168_64 - 4) = (*(uint8_t *)v7 == 1) + 2;
                v18 = v18 + 4;
                v7 = v7 + 1;
                v20 = v20 - 1;
            } while (v20 != 0);
        }
    }
    if (a1->f0x148_32 != 0) {
        v21 = 0;
        do {
            sub_1410a38c0(*(uint64_u *)(a1->f0x140_64 + ((uint64_t)v21 << 3)));
            v22 = v21 + 1;
            v21 = v22;
        } while (v21 < a1->f0x148_32);
    }
L_b21:
    v23 = shadow_1 + v6 * 5;
    shadow_1 = v23;
    v24 = *(uint32_u *)v23;
    v25 = (void *)(v23 + 4);
    shadow_1 = (uint64_t)v25;
    v26 = *(uint8_t *)v25;
    v27 = (void *)(v23 + 5);
    shadow_1 = (uint64_t)v27;
    a1->f0x162_8 = v26;
    v28 = (uint32_t)sub_140fdfa20((void *)a1 + 336, v27, v24, v6);
    return v28 != 1 ? v28 : 1;
}
