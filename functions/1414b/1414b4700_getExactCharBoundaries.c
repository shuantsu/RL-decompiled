/* getExactCharBoundaries @ 0x1414b4700
 * name: getExactCharBoundaries (registration table, likely)
 * registered (likely) as "getExactCharBoundaries" in the table at 0x142017f40 (14 entries)
 * 454 bytes, 17 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b4728 (indirect)
 *   0x1414b474b (indirect)
 *   0x1414b47af sub_141533e10
 *   0x1414b47cb sub_141491990
 *   0x1414b47f1 (indirect)
 *   0x1414b4800 class_14201a758::class_14201a758 (9)
 *   0x1414b4868 sub_14152c090
 *   0x1414b4874 sub_141522040
 *   0x1414b4890 sub_14151f780
 *   0x1414b489e sub_1414e77a0
 *   0x1414b48bb __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void getExactCharBoundaries(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b4700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b4700_37 * */
    uint64_t f0x10_64; /* struct s_1414b4700_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b4700_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4700_0) == 64, "");

struct s_1414b4700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b4700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4700_32) == 32, "");

struct s_1414b4700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141491990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4700_33) == 232, "");

struct s_1414b4700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b4700_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4700_34) == 240, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141491990_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b4700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4700_35) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414b4700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4700_36) == 28, "");

struct s_1414b4700_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4700_37) == 1, "");

// 0x1414b4700 getExactCharBoundaries (454 bytes)
// likely: that there is no result (heuristic)
void getExactCharBoundaries(struct s_1414b4700_0 *a1)
{
    struct s_1414b4700_32 *v1, *v2;
    struct s_1414b4700_33 *v3;
    struct s_1414b4700_34 *v4, *v13;
    uint32_t v5, v16;
    struct s_141533e10_0 *v6;
    uint64_t v7;
    struct s_141491990_0 *v8;
    struct s_1414b4700_37 *v9;
    void *v10;
    struct class_14201a758 *v11;
    struct s_1414b4700_36 *v12;
    double v14;
    uint128_t v15;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_1414b4700_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b4700_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b4700_33 *)v2->f0x18_64;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414b4700_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = sub_141533e10(v6, v4);
    v8 = (struct s_141491990_0 *)v3->f0xe0_64;
    *(uint128_u *)local_28 = 0;
    if ((uint8_t)sub_141491990(v8, local_28, (uint32_t)v7) == 0) {
        v9 = (struct s_1414b4700_37 *)a1->f0x8_64;
        sub_1414e77a0(v9);
        v9->f0x0_8 = 1;
    } else {
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
        v11 = (struct class_14201a758 *)VCALL(v10, 10)(v10, 104, 0) /* likely */;
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct s_1414b4700_36 *)class_14201a758__ctor_9(v11, a1->f0x30_64);
        }
        v13 = (struct s_1414b4700_34 *)a1->f0x30_64;
        v14 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_28[8])) * 0.05;
        local_48 = as_u64(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)local_28)) * 0.05);
        v15 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_28[4]);
        local_38 = as_u64(v14);
        local_40 = as_u64(as_f64((uint64_t)v15) * 0.05);
        local_30 = as_u64(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_28[12])) * 0.05);
        sub_14152c090(v12, v13, &local_48);
        sub_141522040(a1->f0x8_64, v12);
        if (v12 != NULL) {
            v16 = v12->f0x18_32;
            if ((v16 & 0x3ffffff) != 0) {
                v12->f0x18_32 = v16 - 1;
                sub_14151f780(v12);
            }
        }
    }
    return;
}
