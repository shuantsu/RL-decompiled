/* normalize @ 0x1414ad340
 * name: normalize (registration table, likely)
 * registered (likely) as "normalize" in the table at 0x142017ad0 (3 entries)
 * 537 bytes, 12 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ad35c (indirect)
 *   0x1414ad3e0 sub_1414d64f0
 *   0x1414ad3f1 sub_1414fd200
 *   0x1414ad3ff sub_141532de0
 *   0x1414ad426 sqrt (import)
 *   0x1414ad452 sub_14152bf30
 *   0x1414ad476 sub_1414e77a0
 *   0x1414ad4d8 (indirect)
 *   0x1414ad51d (indirect)
 * tail calls:
 *   sub_14150d4a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019908 "Point"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1425307d0 g_1425307d0 arg
 *   0x1425307f0 g_1425307f0 arg
 * interface:
 *   signature: void normalize(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ad340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ad340_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad340_0) == 64, "");

struct s_1414ad340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414ad340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad340_32) == 240, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ad340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ad340_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad340_33) == 48, "");

struct s_1414ad340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad340_34) == 32, "");

// 0x1414ad340 normalize (537 bytes)
// likely: that there is no result (heuristic)
void normalize(struct s_1414ad340_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8;
    struct s_1414ad340_33 *v7;
    struct s_1414ad340_32 *v9, *v17;
    uint32_t v10;
    struct s_1414d64f0_1 *v11;
    uint128_t v12, v16;
    double v13, v14, v15, v18;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 16) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = v3 + 32;
        v5 = *(ptr_u *)v4;
        shadow_0 = 0;
        v6 = (void *)(a1->f0x30_64 + 232);
        VTCALL(v5, 10)(v4, v6, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v6 + 40) + 24) + 1344, &g_1425307d0, &shadow_0) /* likely */;
        v7 = *(ptr_u *)v6;
        v8 = *(ptr_u *)v4;
        shadow_0 = 0;
        VTCALL(v8, 10)(v4, v6, *(uint64_u *)(v7->f0x28_64 + 24) + 1352, &g_1425307f0, &shadow_0) /* likely */;
        return;
    }
    v9 = (struct s_1414ad340_32 *)a1->f0x30_64;
    v10 = a1->f0x3c_32;
    if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
        v11 = NULL;
    } else {
        v11 = (struct s_1414d64f0_1 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
    }
    sub_1414d64f0(&local_58, v11);
    sub_1414fd200(v3, a1->f0x30_64, &local_68);
    sub_141532de0(&local_58, a1->f0x30_64, /*out xmm0*/ &v12);
    v13 = as_f64(local_60);
    v14 = as_f64(local_68);
    v15 = v14 * v14;
    v16 = sqrt(v13 * v13 + v15, v15) /* likely */;
    v17 = (struct s_1414ad340_32 *)a1->f0x30_64;
    v18 = as_f64((uint64_t)v12) / as_f64((uint64_t)v16);
    local_68 = as_u64(v14 * v18);
    local_60 = as_u64(v13 * v18);
    sub_14152bf30(v3, v17, &local_68);
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    return;
}
