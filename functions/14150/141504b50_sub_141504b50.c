/* sub_141504b50 @ 0x141504b50
 * 600 bytes, 27 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141504b6f (indirect)
 *   0x141504b7e (indirect)
 *   0x141504bc6 (indirect)
 *   0x141504bd7 class_14201a758::class_14201a758 (8)
 *   0x141504beb sub_141522040
 *   0x141504c63 sub_1414d8df0
 *   0x141504cb6 sub_1414d8df0
 *   0x141504cfe (indirect)
 *   0x141504d41 (indirect)
 *   0x141504d5f sub_1414e77a0
 * tail calls:
 *   sub_14151f780
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: void sub_141504b50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141504b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141504b50_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504b50_0) == 64, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_141504b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141504b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504b50_32) == 240, "");

struct s_141504b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141504b50_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504b50_33) == 56, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141504b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504b50_34) == 32, "");

// 0x141504b50 sub_141504b50 (600 bytes)
// likely: that there is no result (heuristic)
void sub_141504b50(struct s_141504b50_0 *a1)
{
    uint64_t rbx; // = rbx at entry
    void *v1, *v2, *v3, *v5, *v16, *v18;
    struct class_14201a758 *v4;
    struct class_14201a758 *v6;
    uint64_t v7, v8, v19, v20;
    struct s_141504b50_32 *v9, *v12, *v15;
    uint32_t v10, v13, v21;
    struct s_1414d8df0_1 *v11;
    struct s_1414d8df0_1 *v14;
    struct s_141504b50_33 *v17;
    uint8_t local_48[32];
    uint8_t local_28[32];
    uint64_t local_8;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    local_8 = rbx;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 16) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (struct class_14201a758 *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if (v4 == NULL) goto L_b8;
                v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
                goto L_b8;
            }
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v6 = (struct class_14201a758 *)VCALL(v5, 10)(v5, 104, 0) /* likely */;
    if (v6 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14201a758 *)class_14201a758__ctor_8(v6, a1->f0x30_64);
    }
L_b8:
    sub_141522040(a1->f0x8_64, v4);
    if ((int32_t)a1->f0x38_32 >= 1) {
        v7 = (uint64_t)local_48;
        v8 = 2;
        do {
            *(uint8_t *)v7 = 0;
            v7 = v7 + 32;
            v8 = v8 - 1;
        } while (v8 != 0);
        v9 = (struct s_141504b50_32 *)a1->f0x30_64;
        v10 = a1->f0x3c_32;
        if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
            v11 = NULL;
        } else {
            v11 = (struct s_1414d8df0_1 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
        }
        sub_1414d8df0(local_48, v11);
        if ((int32_t)a1->f0x38_32 >= 2) {
            v12 = (struct s_141504b50_32 *)a1->f0x30_64;
            v13 = a1->f0x3c_32 - 1;
            if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
                v14 = NULL;
            } else {
                v14 = (struct s_1414d8df0_1 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
            }
            sub_1414d8df0(local_28, v14);
        }
        v15 = (struct s_141504b50_32 *)a1->f0x30_64;
        v16 = (void *)v4->f0x20_64;
        shadow_0 = 0;
        VTCALL(v16, 10)((void *)v4 + 32, (void *)v15 + 232, *(uint64_u *)(*(uint64_u *)(v15->f0xe8_64 + 40) + 24) + 1344, local_48, &shadow_0) /* likely */;
        v17 = (struct s_141504b50_33 *)v15->f0xe8_64;
        v18 = (void *)v4->f0x20_64;
        shadow_0 = 0;
        VTCALL(v18, 10)((void *)v4 + 32, (void *)v15 + 232, *(uint64_u *)(v17->f0x28_64 + 24) + 1352, local_28, &shadow_0) /* likely */;
        v19 = (uint64_t)&local_8;
        v20 = 2;
        do {
            v19 = v19 - 32;
            if (*(uint8_t *)v19 >= 5) {
                sub_1414e77a0(v19);
            }
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    if (v4 != NULL) {
        v21 = v4->f0x18_32;
        if ((v21 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v21 - 1;
            sub_14151f780(v4); return;
        }
    }
    return;
}
