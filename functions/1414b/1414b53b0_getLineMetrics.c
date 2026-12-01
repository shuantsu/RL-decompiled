/* getLineMetrics @ 0x1414b53b0
 * name: getLineMetrics (registration table, likely)
 * registered (likely) as "getLineMetrics" in the table at 0x142017f40 (14 entries)
 * 806 bytes, 31 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b53de (indirect)
 *   0x1414b5404 (indirect)
 *   0x1414b5468 sub_141532de0
 *   0x1414b5484 sub_141491fd0
 *   0x1414b54af (indirect)
 *   0x1414b54be class_14201a758::class_14201a758 (7)
 *   0x1414b5500 sub_141522640
 *   0x1414b550f sub_1414e77a0
 *   0x1414b5546 sub_141522640
 *   0x1414b5555 sub_1414e77a0
 *   0x1414b558c sub_141522640
 *   0x1414b559b sub_1414e77a0
 *   0x1414b55d2 sub_141522640
 *   0x1414b55e1 sub_1414e77a0
 *   0x1414b5616 sub_141522640
 *   0x1414b5625 sub_1414e77a0
 *   0x1414b565a sub_141522640
 *   0x1414b566e sub_1414e77a0
 *   0x1414b567a sub_141522040
 *   0x1414b5696 sub_14151f780
 *   0x1414b56a4 sub_1414e77a0
 *   0x1414b56c3 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x142021a98 "ascent"
 *   0x142021aa0 "descent"
 *   0x142021aa8 "leading"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void getLineMetrics(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b53b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b53b0_37 * */
    uint64_t f0x10_64; /* struct s_1414b53b0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b53b0_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b53b0_0) == 64, "");

struct s_1414b53b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b53b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b53b0_32) == 32, "");

struct s_1414b53b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141491fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b53b0_33) == 232, "");

struct s_1414b53b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b53b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b53b0_34) == 240, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141491fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b53b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b53b0_35) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414b53b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b53b0_36) == 28, "");

struct s_1414b53b0_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b53b0_37) == 1, "");

// 0x1414b53b0 getLineMetrics (806 bytes)
// likely: that there is no result (heuristic)
void getLineMetrics(struct s_1414b53b0_0 *a1)
{
    struct s_1414b53b0_32 *v1, *v2;
    struct s_1414b53b0_33 *v3;
    struct s_1414b53b0_34 *v4, *v13, *v16, *v18, *v20;
    uint32_t v5, v25;
    struct s_141532de0_0 *v6;
    uint128_t v7, v21, v23;
    int32_t v8;
    void *v9, *v14, *v22, *v24;
    struct class_14201a758 *v10;
    struct s_1414b53b0_36 *v11;
    int64_t v12, v15, v17, v19;
    struct s_1414b53b0_37 *v26;
    uint8_t local_58;
    uint64_t local_50;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1414b53b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b53b0_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b53b0_33 *)v2->f0x18_64;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414b53b0_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = f64_to_i32_trunc(as_f64((uint64_t)v7));
    if (v8 >= 0) {
        if ((uint8_t)sub_141491fd0(v3->f0xe0_64, (uint32_t)v8, &local_38) != 0) {
            v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
            v10 = (struct class_14201a758 *)VCALL(v9, 10)(v9, 104, 0) /* likely */;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct s_1414b53b0_36 *)class_14201a758__ctor_7(v10, a1->f0x30_64);
            }
            v12 = local_30;
            v13 = (struct s_1414b53b0_34 *)a1->f0x30_64;
            v14 = (void *)v11 + 32;
            local_58 = 3;
            local_50 = as_u64((double)v12 * 0.05);
            sub_141522640(v14, (void *)v13 + 232, "ascent", &local_58) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
            v15 = local_2c;
            v16 = (struct s_1414b53b0_34 *)a1->f0x30_64;
            local_58 = 3;
            local_50 = as_u64((double)v15 * 0.05);
            sub_141522640(v14, (void *)v16 + 232, "descent", &local_58) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
            v17 = local_38;
            v18 = (struct s_1414b53b0_34 *)a1->f0x30_64;
            local_58 = 3;
            local_50 = as_u64((double)v17 * 0.05);
            sub_141522640(v14, (void *)v18 + 232, "width", &local_58) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
            v19 = local_34;
            v20 = (struct s_1414b53b0_34 *)a1->f0x30_64;
            local_58 = 3;
            local_50 = as_u64((double)v19 * 0.05);
            sub_141522640(v14, (void *)v20 + 232, "height", &local_58) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
            v21 = v_sitof32to64x2((uint64_t)local_24);
            v22 = (void *)(a1->f0x30_64 + 232);
            local_58 = 3;
            local_50 = as_u64(as_f64((uint64_t)v21) * 0.05);
            sub_141522640(v14, v22, "leading", &local_58) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
            v23 = v_sitof32to64x2((uint64_t)local_28);
            v24 = (void *)(a1->f0x30_64 + 232);
            local_58 = 3;
            local_50 = as_u64(as_f64((uint64_t)v23) * 0.05);
            sub_141522640(v14, v24, &g_142018a2c, &local_58) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
            sub_141522040(a1->f0x8_64, v11);
            if (v11 == NULL) {
                return;
            }
            v25 = v11->f0x18_32;
            if ((v25 & 0x3ffffff) == 0) {
                return;
            }
            v11->f0x18_32 = v25 - 1;
            sub_14151f780(v11);
            return;
        }
    }
    v26 = (struct s_1414b53b0_37 *)a1->f0x8_64;
    sub_1414e77a0(v26);
    v26->f0x0_8 = 0;
    return;
}
