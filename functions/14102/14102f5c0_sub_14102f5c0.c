/* sub_14102f5c0 @ 0x14102f5c0
 * 604 bytes, 40 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f65d void AK::MemoryMgr::Free(int, void*)
 *   0x14102f6ed memmove (import)
 *   0x14102f777 sub_14102f4d0
 *   0x14102f7da void AK::MemoryMgr::Free(int, void*)
 * structure: 21 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518aa0 g_142518aa0 read|arg 8
 *   0x142518aa8 g_142518aa8 read|write 4
 *   0x142518aac g_142518aac read 4
 * interface:
 *   signature: i32@rax sub_14102f5c0(i32 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102f5c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f5c0_32) == 20, "");

struct s_14102f5c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f5c0_33) == 13, "");

// 0x14102f5c0 sub_14102f5c0 (604 bytes)
// likely: the result (heuristic)
int32_t sub_14102f5c0(uint32_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v13;
    uint64_t v3, v10, v15, v17, v20;
    struct s_14102f5c0_32 *v5, *v9, *v11, *v19;
    void *v7, *v14, *v16, *v18;
    bool v8;
    struct s_14102f5c0_33 *v12;
    uint8_t local_38[16];
    uint8_t local_28[8];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = *(uint32_u *)&g_142518aa8;
    v5 = *(ptr_u *)&g_142518aa0;
    v6 = (((a5 << 12) + a4) << 4) + a3;
    *(uint64_u *)&local_38[8] = a2;
    *(uint32_u *)local_38 = a1;
    v7 = (void *)v5 + (uint64_t)v4 * 40;
    *(uint32_u *)local_28 = v6;
    v8 = v5 == v7;
    if (v8) {
        v9 = v5;
    } else {
        v9 = v5;
        while (v9->f0x0_32 != a1 || v9->f0x10_32 != v6 || v9->f0x8_64 != a2) {
            v9 = (void *)v9 + 40;
            if (v9 == v7) break;
        }
    }
    v10 = v9 == v7 ? 0 : (uint64_t)v9 + 24;
    if (v10 == 0) {
        if (v3 == 0) {
            return 1;
        }
        if (v8) {
            v11 = v5;
        } else {
            v11 = v5;
            while (v11->f0x0_32 != a1 || v11->f0x10_32 != v6 || v11->f0x8_64 != a2) {
                v11 = (void *)v11 + 40;
                if (v11 == v7) break;
            }
        }
        v12 = (struct s_14102f5c0_33 *)(v11 == v7 ? 0 : (uint64_t)v11 + 24);
        if (v12 == NULL) {
            if (v4 < *(uint32_u *)&g_142518aac) {
                v13 = v4;
            } else {
                if ((uint8_t)sub_14102f4d0(&g_142518aa0) == 0 || v4 >= *(uint32_u *)&g_142518aac) goto L_b34;
                v13 = *(uint32_u *)&g_142518aa8;
                v5 = *(ptr_u *)&g_142518aa0;
            }
            *(uint32_u *)&g_142518aa8 = v13 + 1;
            v14 = (void *)v5 + (uint64_t)v13 * 40;
            if (v14 != NULL) {
                v15 = *(uint64_u *)local_28;
                *(uint128_u *)v14 = *(uint128_u *)local_38;
                *(uint64_u *)(v14 + 16) = v15;
                if ((uint64_t)v14 != 0xffffffffffffffe8) {
                    v12 = v14 + 24;
                    goto L_b37;
                }
            }
        L_b34:
            if (v1 != 0) {
                AK__MemoryMgr__Free(5) /* likely */;
            }
            return 52;
        }
    L_b37:
        v12->f0x8_32 = v2;
        v12->f0xc_8 = v1;
        v12->f0x0_64 = v3;
    } else {
        v16 = (void *)(v10 + 12);
        if (*(uint8_t *)v16 == 0) {
            v17 = v4;
        } else {
            AK__MemoryMgr__Free(5) /* likely */;
            v17 = *(uint32_u *)&g_142518aa8;
            v5 = *(ptr_u *)&g_142518aa0;
        }
        if (v3 != 0) {
            *(uint64_u *)v10 = v3;
            *(uint32_u *)(v10 + 8) = v2;
            *(uint8_t *)v16 = v1;
        } else {
            v18 = (void *)v5 + (uint64_t)(uint32_t)v17 * 40;
            if (v5 == v18) {
                v19 = v5;
            } else {
                v19 = v5;
                while (v19->f0x0_32 != a1 || v19->f0x10_32 != v6 || v19->f0x8_64 != a2) {
                    v19 = (void *)v19 + 40;
                    if (v19 == v18) break;
                }
            }
            if (v19 != v18) {
                v20 = (uint64_t)v5 + (uint64_t)(uint32_t)(v17 - 1) * 40;
                if ((uint64_t)v19 < v20) {
                    memmove(v19, (void *)v19 + 40, (uint32_t)((int64_t)(v20 - (uint64_t)v19) / 40 * 5) << 3) /* likely */;
                    v17 = *(uint32_u *)&g_142518aa8;
                }
                *(uint32_u *)&g_142518aa8 = (uint32_t)v17 - 1;
            }
        }
    }
    return 1;
}
