/* interpolate @ 0x1414af2d0
 * name: interpolate (registration table, likely)
 * registered (likely) as "interpolate" in the table at 0x142017b50 (4 entries)
 * 737 bytes, 23 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414af303 (indirect)
 *   0x1414af314 class_14201a758::class_14201a758 (8)
 *   0x1414af37f sub_141533150
 *   0x1414af3cf sub_141533150
 *   0x1414af421 sub_1414d64f0
 *   0x1414af440 sub_1414f3690
 *   0x1414af451 sub_1414f3690
 *   0x1414af45f sub_141532de0
 *   0x1414af4a8 sub_14152bf30
 *   0x1414af4cc sub_1414e77a0
 *   0x1414af51f (indirect)
 *   0x1414af564 (indirect)
 *   0x1414af56f sub_141522040
 *   0x1414af5a3 sub_14151f780
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425307d0 g_1425307d0 arg
 *   0x1425307f0 g_1425307f0 arg
 * interface:
 *   signature: void interpolate(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414af2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414af2d0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af2d0_0) == 64, "");

struct s_1414af2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414af2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af2d0_32) == 240, "");

struct s_1414af2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414af2d0_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af2d0_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f3690_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414af2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af2d0_34) == 32, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414af2d0 interpolate (737 bytes)
// likely: that there is no result (heuristic)
void interpolate(struct s_1414af2d0_0 *a1)
{
    void *v1, *v20, *v22;
    struct class_14201a758 *v2;
    struct class_14201a758 *v3;
    uint8_t v4;
    struct s_1414af2d0_32 *v5, *v9, *v13, *v17, *v19;
    uint32_t v6, v10, v14, v23;
    struct s_141533150_0 *v7;
    struct s_1414f3690_1 *v8;
    struct s_141533150_0 *v11;
    struct s_1414f3690_1 *v12;
    struct s_1414d64f0_1 *v15;
    uint128_t v16;
    double v18;
    struct s_1414af2d0_33 *v21;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v2 = (struct class_14201a758 *)VCALL(v1, 10)(v1, 104, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201a758 *)class_14201a758__ctor_8(v2, a1->f0x30_64);
    }
    v4 = 0;
    if ((int32_t)a1->f0x38_32 >= 3) {
        v5 = (struct s_1414af2d0_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141533150_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        v8 = (struct s_1414f3690_1 *)sub_141533150(v7, v5);
        v9 = (struct s_1414af2d0_32 *)a1->f0x30_64;
        v10 = a1->f0x3c_32 - 1;
        if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
            v11 = NULL;
        } else {
            v11 = (struct s_141533150_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
        }
        v12 = (struct s_1414f3690_1 *)sub_141533150(v11, v9);
        v13 = (struct s_1414af2d0_32 *)a1->f0x30_64;
        v14 = a1->f0x3c_32 - 2;
        if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
            v15 = NULL;
        } else {
            v15 = (struct s_1414d64f0_1 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
        }
        sub_1414d64f0(&local_38, v15);
        if (v8 != NULL && v12 != NULL) {
            sub_1414f3690(a1->f0x30_64, v8, &local_68);
            sub_1414f3690(a1->f0x30_64, v12, &local_58);
            sub_141532de0(&local_38, a1->f0x30_64, /*out xmm0*/ &v16);
            v17 = (struct s_1414af2d0_32 *)a1->f0x30_64;
            v18 = (as_f64(local_60) - as_f64(local_50)) * as_f64((uint64_t)v16) + as_f64(local_50);
            local_48 = as_u64((as_f64(local_68) - as_f64(local_58)) * as_f64((uint64_t)v16) + as_f64(local_58));
            local_40 = as_u64(v18);
            sub_14152bf30(v3, v17, &local_48);
            v4 = 1;
        }
        if (local_38 >= 5) {
            sub_1414e77a0(&local_38);
        }
        if (v4 != 0) goto L_b17;
    }
    v19 = (struct s_1414af2d0_32 *)a1->f0x30_64;
    v20 = (void *)v3->f0x20_64;
    shadow_0 = 0;
    VTCALL(v20, 10)((void *)v3 + 32, (void *)v19 + 232, *(uint64_u *)(*(uint64_u *)(v19->f0xe8_64 + 40) + 24) + 1344, &g_1425307d0, &shadow_0) /* likely */;
    v21 = (struct s_1414af2d0_33 *)v19->f0xe8_64;
    v22 = (void *)v3->f0x20_64;
    shadow_0 = 0;
    VTCALL(v22, 10)((void *)v3 + 32, (void *)v19 + 232, *(uint64_u *)(v21->f0x28_64 + 24) + 1352, &g_1425307f0, &shadow_0) /* likely */;
L_b17:
    sub_141522040(a1->f0x8_64, v3);
    if (v3 != NULL) {
        v23 = v3->f0x18_32;
        if ((v23 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v23 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
