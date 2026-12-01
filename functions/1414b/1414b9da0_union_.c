/* union @ 0x1414b9da0
 * name: union (registration table, likely); C name union_
 * registered (likely) as "union" in the table at 0x142017d40 (15 entries)
 * 1077 bytes, 42 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b9dd0 (indirect)
 *   0x1414b9e1d (indirect)
 *   0x1414b9e2c class_14201a758::class_14201a758 (9)
 *   0x1414b9e48 sub_141522040
 *   0x1414b9e6f NaN
 *   0x1414b9e78 NaN
 *   0x1414b9e80 NaN
 *   0x1414b9e88 NaN
 *   0x1414b9ee6 sub_141533150
 *   0x1414b9f2b sub_1414fd480
 *   0x1414b9f3b sub_1414f37a0
 *   0x1414b9f48 sub_141532de0
 *   0x1414b9f59 sub_141532de0
 *   0x1414b9f69 sub_141532de0
 *   0x1414b9f79 sub_141532de0
 *   0x1414b9fa4 sub_1415349b0
 *   0x1414b9fae sub_1415349b0
 *   0x1414ba038 sub_141532de0
 *   0x1414ba06c NaN
 *   0x1414ba07f sub_141532de0
 *   0x1414ba09f NaN
 *   0x1414ba0bf sub_1414e77a0
 *   0x1414ba0d5 sub_14152c090
 *   0x1414ba115 sub_141522640
 *   0x1414ba12f sub_141522640
 *   0x1414ba149 sub_141522640
 *   0x1414ba163 sub_141522640
 *   0x1414ba199 sub_14151f780
 *   0x1414ba1ad __security_check_cookie
 *   0x1414ba1ce sub_14150d4a0
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x14201904c "width"
 *   0x142019074 "height"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x142530750 g_142530750 arg
 *   0x142530770 g_142530770 arg
 *   0x142530790 g_142530790 arg
 *   0x1425307b0 g_1425307b0 arg
 * interface:
 *   signature: void union_(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b9da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b9da0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9da0_0) == 64, "");

struct s_1414b9da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b9da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9da0_32) == 240, "");

struct s_1414b9da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9da0_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414b9da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9da0_34) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f37a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414b9da0 union_ (1077 bytes)
// likely: that there is no result (heuristic)
void union_(struct s_1414b9da0_0 *a1)
{
    void *v1, *v2, *v3, *v6, *v7;
    struct class_14201a758 *v4;
    struct s_1414b9da0_34 *v5;
    uint128_t v8, v9, v10, v11, v19, v20, v21, v22, v31, v33, v34, v36;
    struct s_1414b9da0_32 *v12;
    uint32_t v13, v14, v39;
    struct s_141533150_0 *v15;
    struct s_1414f37a0_1 *v16;
    uint64_t v17, v18, v32, v35, v37, v38;
    double v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_168[32];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
            v4 = (struct class_14201a758 *)VCALL(v3, 10)(v3, 104, 0) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_1414b9da0_34 *)class_14201a758__ctor_9(v4, a1->f0x30_64);
            }
            sub_141522040(a1->f0x8_64, v5);
            if ((int32_t)a1->f0x38_32 < 1) {
                v6 = (void *)(a1->f0x30_64 + 232);
                v7 = (void *)v5 + 32;
                sub_141522640(v7, v6, &g_142018a2c, &g_142530750) /* likely */;
                sub_141522640(v7, v6, &g_142018a48, &g_142530770) /* likely */;
                sub_141522640(v7, v6, "width", &g_142530790) /* likely */;
                sub_141522640(v7, v6, "height", &g_1425307b0) /* likely */;
            } else {
                NaN(/*out xmm0*/ &v8);
                NaN(/*out xmm0*/ &v9);
                NaN(/*out xmm0*/ &v10);
                NaN(/*out xmm0*/ &v11);
                v12 = (struct s_1414b9da0_32 *)a1->f0x30_64;
                v13 = a1->f0x3c_32;
                local_140 = v11;
                local_138 = v10;
                v14 = (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5);
                local_130 = v9;
                local_128 = v8;
                if (v13 > v14) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_141533150_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
                }
                v16 = (struct s_1414f37a0_1 *)sub_141533150(v15, v12);
                if (v16 != NULL) {
                    *(uint128_u *)local_100 = 0;
                    *(uint128_u *)local_f0 = 0;
                    v17 = (uint64_t)local_d8;
                    v18 = 4;
                    do {
                        *(uint8_t *)v17 = 0;
                        v17 = v17 + 32;
                        v18 = v18 - 1;
                    } while (v18 != 0);
                    sub_1414fd480(v2 == NULL ? 0 : (uint64_t)v2 - 32, a1->f0x30_64, local_100);
                    sub_1414f37a0(a1->f0x30_64, v16, local_d8) /* likely */;
                    sub_141532de0(local_78, a1->f0x30_64, /*out xmm0*/ &v19);
                    sub_141532de0(local_98, a1->f0x30_64, /*out xmm0*/ &v20);
                    sub_141532de0(local_b8, a1->f0x30_64, /*out xmm0*/ &v21);
                    sub_141532de0(local_d8, a1->f0x30_64, /*out xmm0*/ &v22);
                    local_118 = v21;
                    local_120 = v22;
                    local_110 = as_u64(as_f64((uint64_t)v20) + as_f64((uint64_t)v22));
                    local_108 = as_u64(as_f64((uint64_t)v21) + as_f64((uint64_t)v19));
                    sub_1415349b0(local_100);
                    sub_1415349b0(&local_120);
                    v23 = as_f64(local_120);
                    v24 = as_f64((uint64_t)*(uint128_u *)local_100);
                    if (!(v24 > v23)) {
                        local_140 = as_u64(v24);
                    } else {
                        local_140 = as_u64(v23);
                    }
                    v25 = as_f64(local_110);
                    v26 = as_f64((uint64_t)*(uint128_u *)local_f0);
                    if (!(v26 > v25)) {
                        local_130 = as_u64(v25);
                    } else {
                        local_130 = as_u64(v26);
                    }
                    v27 = *(double_u *)&local_100[8];
                    v28 = as_f64(local_118);
                    if (!(v27 > v28)) {
                        local_138 = as_u64(v27);
                    } else {
                        local_138 = as_u64(v28);
                    }
                    v29 = *(double_u *)&local_f0[8];
                    v30 = as_f64(local_108);
                    if (!(v29 > v30)) {
                        local_128 = as_u64(v30);
                    } else {
                        local_128 = as_u64(v29);
                    }
                    sub_141532de0(local_d8, a1->f0x30_64, /*out xmm0*/ &v31);
                    local_148 = v31;
                    v32 = local_148;
                    if ((v32 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v32 & 0xfffffffffffff) != 0) {
                        NaN(/*out xmm0*/ &v33);
                        local_140 = v33;
                    }
                    sub_141532de0(local_b8, a1->f0x30_64, /*out xmm0*/ &v34);
                    local_148 = v34;
                    v35 = local_148;
                    if ((v35 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v35 & 0xfffffffffffff) != 0) {
                        NaN(/*out xmm0*/ &v36);
                        local_138 = v36;
                    }
                    v37 = (uint64_t)&local_58;
                    v38 = 4;
                    do {
                        v37 = v37 - 32;
                        if (*(uint8_t *)v37 >= 5) {
                            sub_1414e77a0(v37);
                        }
                        v38 = v38 - 1;
                    } while (v38 != 0);
                }
                sub_14152c090(v5, a1->f0x30_64, &local_140);
            }
            if (v5 != NULL) {
                v39 = v5->f0x18_32;
                if ((v39 & 0x3ffffff) != 0) {
                    v5->f0x18_32 = v39 - 1;
                    sub_14151f780(v5);
                }
            }
            __security_check_cookie(local_58 ^ (uint64_t)local_168) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_58 ^ (uint64_t)local_168) /* likely */;
    return;
}
