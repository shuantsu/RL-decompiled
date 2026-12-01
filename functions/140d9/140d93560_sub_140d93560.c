/* sub_140d93560 @ 0x140d93560
 * 556 bytes, 25 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f49f0
 * calls:
 *   0x140d935ae (indirect)
 *   0x140d935da (indirect)
 *   0x140d93605 (indirect)
 *   0x140d93638 (indirect)
 *   0x140d93671 sub_140da69a0
 *   0x140d936cf sub_1402d7bd0
 *   0x140d936f3 sub_140324c10
 *   0x140d9371f sub_140324c10
 *   0x140d93744 enum AKRESULT AK::SoundEngine::SetListeners(uint64_t, uint64_t const*, unsigned int)
 *   0x140d93759 sub_140324820
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140d93560(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d93560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93560_1) == 48, "");

struct s_140d93560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93560_32) == 124, "");

struct s_140d93560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93560_33) == 1888, "");

struct s_140d93560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d93560_35 * */
    uint8_t _pad_0x58[216];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93560_34) == 305, "");

struct s_140d93560_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d93560_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93560_35) == 136, "");

// 0x140d93560 sub_140d93560 (556 bytes)
// likely: the result (heuristic)
uint64_t sub_140d93560(uint64_t a1, struct s_140d93560_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v10, *v17, *v18;
    uint64_t v2, v4, v11, v16;
    uint8_t v7;
    struct s_140d93560_32 *v8;
    struct s_140d93560_33 *v9;
    uint32_t v12;
    int32_t v13, v19;
    struct s_140d93560_34 *v14;
    struct s_140d93560_35 *v15;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 1;
    local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        v6 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    v8 = (struct s_140d93560_32 *)local_58;
    v9 = *(ptr_u *)&g_1424fb810;
    if (v9 == NULL) {
        return (uint64_t)v6;
    }
    v10 = (void *)v9->f0x758_64;
    if (v10 == NULL) {
        return (uint64_t)v6;
    }
    v6 = (void *)VCALL(v10, 86)(v10) /* likely */;
    if (v6 == NULL || v8 == NULL) {
        return (uint64_t)v6;
    }
    if ((int32_t)v8->f0x78_32 < 1) {
        return (uint64_t)v6;
    }
    v11 = 0;
    v12 = 1;
    v13 = 0;
    do {
        v6 = (void *)v8->f0x70_64;
        v14 = *(ptr_u *)(v6 + v11);
        if (v14 == NULL) goto continue_b23;
        v6 = (void *)sub_140da69a0();
        if (v6 != NULL) {
            v15 = (struct s_140d93560_35 *)v14->f0x50_64;
            if (v15 == NULL) goto continue_b23;
            while (v15 != v6) {
                v15 = (struct s_140d93560_35 *)v15->f0x80_64;
                if (v15 == NULL) goto continue_b23;
            }
        }
        v14->f0x130_8 = v7;
        local_50 = 0;
        *(uint32_u *)&local_48[4] = 0;
        shadow_3 = v12 | 1;
        *(uint32_u *)local_48 = 1;
        v16 = sub_1402d7bd0(1, 0, 8);
        *(uint32_u *)&local_48[4] = v16;
        if (v7 == 2) {
            if ((int32_t)v16 < 1) {
                v17 = NULL;
                v18 = NULL;
            } else {
                v17 = (void *)sub_140324c10(0, (uint32_t)(v16 << 3), 8) /* likely */;
                local_50 = (uint64_t)v17;
                v18 = v17;
            }
            *(uint64_u *)v17 = 1;
        } else {
            if ((int32_t)v16 < 1) {
                v17 = NULL;
                v18 = NULL;
            } else {
                v17 = (void *)sub_140324c10(0, (uint32_t)(v16 << 3), 8) /* likely */;
                local_50 = (uint64_t)v17;
                v18 = v17;
            }
            *(uint64_u *)v17 = 3;
        }
        AK__SoundEngine__SetListeners(v14, v17, 1);
        *(uint64_u *)local_48 = 0;
        if (v18 == NULL) {
            v12 = 0;
            v6 = NULL;
        } else {
            v6 = (void *)sub_140324820(v18) /* likely */;
            local_50 = 0;
            v12 = 0;
        }
    continue_b23:
        v19 = v13 + 1;
        v11 = v11 + 8;
        v13 = v19;
    } while (v13 < (int32_t)v8->f0x78_32);
    return (uint64_t)v6;
}
