/* sub_14083a560 @ 0x14083a560
 * 636 bytes, 37 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083a5b7 (indirect)
 *   0x14083a5dd (indirect)
 *   0x14083a614 sub_1403a6150
 *   0x14083a636 sub_1403c4d50
 *   0x14083a67c _wcsicmp (import)
 *   0x14083a6c9 sub_1402d7bd0
 *   0x14083a6ef sub_140324c10
 *   0x14083a72a sub_140324c10
 *   0x14083a748 memcpy (import)
 *   0x14083a787 (indirect)
 *   0x14083a7ad (indirect)
 *   0x14083a7c0 sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14083a560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083a560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083a560_1) == 8, "");

struct s_14083a560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[112];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[72];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[76];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[72];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[580];
    uint64_t f0x3c8_64; /* struct s_14083a560_32 * */
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083a560_0) == 984, "");

struct s_14083a560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083a560_32) == 12, "");

struct s_14083a560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083a560_33) == 8, "");

// 0x14083a560 sub_14083a560 (636 bytes)
// likely: the result (heuristic)
struct s_14083a560_0 *sub_14083a560(struct s_14083a560_0 *a1, struct s_14083a560_1 *a2)
{
    struct s_14083a560_32 *v1;
    uint64_t v2, v3, v4, v10, v11, v14, v16, v19, v20, v23, v24;
    uint32_t v5;
    int32_t v6, v7, v8, v9, v12, v15, v17, v18, v21, v22;
    void *v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0x18_32 == 0) {
        if (a1->f0x1c_32 == 0) {
            return a1;
        }
        sub_1403c4d50(a2, &local_28);
        v1 = (struct s_14083a560_32 *)a1->f0x3c8_64;
        v2 = ((int64_t)(int32_t)a1->f0x3d0_32 << 4) + (uint64_t)v1;
        while ((uint64_t)v1 < v2) {
            v3 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            if (v1->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = v1->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v4, v3) /* likely */ == 0) {
                v5 = (uint32_t)(((uint64_t)v1 - a1->f0x3c8_64) >> 4);
                *(uint32_u *)shadow_0 = v5;
                if (v5 != -1) goto L_b29;
                goto L_b20;
            }
            v1 = (void *)v1 + 16;
        }
    L_b20:
        v6 = a1->f0x3d0_32;
        v7 = v6 + 1;
        a1->f0x3d0_32 = v7;
        v8 = a1->f0x3d4_32;
        if (v7 > v8) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 16);
            a1->f0x3d4_32 = v9;
            v10 = a1->f0x3c8_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x3c8_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
            }
        }
        v11 = ((int64_t)v6 << 4) + a1->f0x3c8_64;
        shadow_2 = v11;
        v12 = *(uint32_u *)local_20;
        *(uint64_u *)v11 = 0;
        v13 = (void *)(v11 + 8);
        *(uint32_u *)v13 = v12;
        *(uint32_u *)(v11 + 12) = v12;
        if (v12 < 1) {
            v14 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            *(uint64_u *)v11 = v14;
        }
        v15 = *(uint32_u *)v13;
        if (v15 != 0) {
            memcpy(v14, local_28, (int64_t)v15 << 1) /* likely */;
        }
        *(uint32_u *)shadow_0 = v6;
    L_b29:
        if (a1->f0x180_32 == 0) {
            VCALL(&a1->f0x130_64, 1)((void *)a1 + 304, shadow_0, 4) /* likely */;
        } else {
            v16 = (uint64_t)&shadow_0[3];
            v17 = 3;
            do {
                VCALL(&a1->f0x130_64, 1)((void *)a1 + 304, v16, 1) /* likely */;
                v18 = v17 - 1;
                v16 = v16 - 1;
                v17 = v18;
            } while (v17 > -1);
        }
        *(uint64_u *)local_20 = 0;
        v19 = local_28;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    } else {
        if (a1->f0xe0_32 == 0) {
            VCALL(&a1->f0x90_64, 1)((void *)a1 + 144, shadow_0, 4) /* likely */;
        } else {
            v20 = (uint64_t)&shadow_0[3];
            v21 = 3;
            do {
                VCALL(&a1->f0x90_64, 1)((void *)a1 + 144, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        v23 = a1->f0x3c8_64 + ((int64_t)*(int32_u *)shadow_0 << 4);
        if (*(uint32_u *)(v23 + 8) == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = *(uint64_u *)v23;
        }
        a2->f0x0_64 = *(uint64_u *)sub_1403a6150(&shadow_2, v24, 1);
    }
    return a1;
}
