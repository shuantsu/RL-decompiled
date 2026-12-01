/* sub_14108ed80 @ 0x14108ed80
 * 465 bytes, 30 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108edf4 EnterCriticalSection (import)
 *   0x14108ee04 LeaveCriticalSection (import)
 *   0x14108ee37 LeaveCriticalSection (import)
 *   0x14108ee68 (indirect)
 *   0x14108eedd (indirect)
 *   0x14108eeea sub_14108d7c0
 *   0x14108ef08 (indirect)
 *   0x14108ef27 SetEvent (import)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_14108ed80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108ed80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ed80_0) == 56, "");

struct s_14108ed80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ed80_32) == 76, "");

struct s_14108ed80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14108ed80_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ed80_33) == 24, "");

// 0x14108ed80 sub_14108ed80 (465 bytes)
// likely: the result (heuristic)
void *sub_14108ed80(struct s_14108ed80_0 *a1, uint32_t a2, void *a3)
{
    struct s_14108ed80_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v13, *v14, *v16, *v17, *v18;
    uint32_t v4, v5, v9, v10, v19;
    struct s_14108ed80_33 *v6;
    uint64_t v8;
    bool v11;
    uint16_t v15;
    uint32_t local_48;
    uint8_t local_44;
    uint32_t local_40;
    uint8_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 8;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x0_32;
            v1->f0x0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x48_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x40_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_14108ed80_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 8) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 8) /* likely */;
                goto L_b18;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x30_32 >= 1) {
            SetEvent(v1->f0x38_64) /* likely */;
        }
    }
L_b18:
    v13 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 16);
    if (v13 == NULL) {
        *(uint32_u *)a3 = 0;
        v14 = NULL;
    } else {
        v14 = (void *)VCALL(v13, 82)(v13, a1->f0x10_64, a1->f0x30_64, (void *)a1 + 24, 0) /* likely */;
        if (v14 != NULL) {
            v15 = local_24 & 0xff47;
            local_30 = 0;
            v16 = *(ptr_u *)v14;
            local_24 = v15 | 0x40;
            local_38 = 0;
            local_28 = 0;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            local_3c = 0;
            if ((uint32_t)VTCALL(v16, 19)(v14, &local_38, 0, &local_48, a3, shadow_3, 0, 0) /* likely */ == 0) {
                sub_14108d7c0(v14);
                v14 = NULL;
            }
        }
        v17 = v13 + 16;
        v18 = v13 + 36;
        v19 = *(uint32_u *)v18;
        *(uint32_u *)v18 = v19 - 1;
        if (v19 == 1) {
            VCALL(v17, 3)(v17) /* likely */;
        }
    }
    return v14;
}
