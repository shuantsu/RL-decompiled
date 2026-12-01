/* polar @ 0x1414af5c0
 * name: polar (registration table, likely)
 * registered (likely) as "polar" in the table at 0x142017b50 (4 entries)
 * 619 bytes, 20 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414af5ef (indirect)
 *   0x1414af600 class_14201a758::class_14201a758 (8)
 *   0x1414af66d sub_1414d64f0
 *   0x1414af6ba sub_1414d64f0
 *   0x1414af6c8 sub_141532de0
 *   0x1414af6d9 sub_141532de0
 *   0x1414af6e1 cos (import)
 *   0x1414af6f3 sin (import)
 *   0x1414af70e sub_14152bf30
 *   0x1414af72f sub_1414e77a0
 *   0x1414af744 sub_1414e77a0
 *   0x1414af79a (indirect)
 *   0x1414af7de (indirect)
 *   0x1414af7f1 sub_141522040
 *   0x1414af81d sub_14151f780
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425307d0 g_1425307d0 arg
 *   0x1425307f0 g_1425307f0 arg
 * interface:
 *   signature: void polar(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414af5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414af5c0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af5c0_0) == 64, "");

struct s_1414af5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414af5c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af5c0_32) == 240, "");

struct s_1414af5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414af5c0_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af5c0_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414af5c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af5c0_34) == 32, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414af5c0 polar (619 bytes)
// likely: that there is no result (heuristic)
void polar(struct s_1414af5c0_0 *a1)
{
    void *v1, *v4, *v5, *v7;
    struct class_14201a758 *v2;
    struct class_14201a758 *v3;
    struct s_1414af5c0_33 *v6;
    struct s_1414af5c0_32 *v8, *v11, *v16;
    uint32_t v9, v12, v17;
    struct s_1414d64f0_1 *v10;
    struct s_1414d64f0_1 *v13;
    uint128_t v14, v15;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v2 = (struct class_14201a758 *)VCALL(v1, 10)(v1, 104, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201a758 *)class_14201a758__ctor_8(v2, a1->f0x30_64);
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v4 = (void *)v3->f0x20_64;
        shadow_0 = 0;
        v5 = (void *)(a1->f0x30_64 + 232);
        VTCALL(v4, 10)((void *)v3 + 32, v5, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + 40) + 24) + 1344, &g_1425307d0, &shadow_0) /* likely */;
        v6 = *(ptr_u *)v5;
        v7 = (void *)v3->f0x20_64;
        shadow_0 = 0;
        VTCALL(v7, 10)((void *)v3 + 32, v5, *(uint64_u *)(v6->f0x28_64 + 24) + 1352, &g_1425307f0, &shadow_0) /* likely */;
    } else {
        v8 = (struct s_1414af5c0_32 *)a1->f0x30_64;
        v9 = a1->f0x3c_32;
        if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
            v10 = NULL;
        } else {
            v10 = (struct s_1414d64f0_1 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
        }
        sub_1414d64f0(&local_48, v10);
        v11 = (struct s_1414af5c0_32 *)a1->f0x30_64;
        v12 = a1->f0x3c_32 - 1;
        if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
            v13 = NULL;
        } else {
            v13 = (struct s_1414d64f0_1 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
        }
        sub_1414d64f0(&local_68, v13);
        sub_141532de0(&local_48, a1->f0x30_64, /*out xmm0*/ &v14);
        sub_141532de0(&local_68, a1->f0x30_64);
        local_78 = as_u64(as_f64((uint64_t)cos() /* likely */) * as_f64((uint64_t)v14));
        v15 = sin() /* likely */;
        v16 = (struct s_1414af5c0_32 *)a1->f0x30_64;
        local_70 = as_u64(as_f64((uint64_t)v15) * as_f64((uint64_t)v14));
        sub_14152bf30(v3, v16, &local_78);
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    sub_141522040(a1->f0x8_64, v3);
    if (v3 != NULL) {
        v17 = v3->f0x18_32;
        if ((v17 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v17 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
