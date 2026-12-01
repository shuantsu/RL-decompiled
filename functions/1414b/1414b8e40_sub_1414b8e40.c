/* sub_1414b8e40 @ 0x1414b8e40
 * registered (likely) as "offset" in the table at 0x142017d40 (15 entries)
 * 761 bytes, 27 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b8e70 (indirect)
 *   0x1414b8f01 sub_1414d8df0
 *   0x1414b8f55 sub_1414d8df0
 *   0x1414b8f9f sub_1414fd310
 *   0x1414b8fb1 sub_141532de0
 *   0x1414b8fc2 sub_141532de0
 *   0x1414b8fda sub_1414d8df0
 *   0x1414b8feb sub_1414e77a0
 *   0x1414b8ffd sub_141532de0
 *   0x1414b900e sub_141532de0
 *   0x1414b9026 sub_1414d8df0
 *   0x1414b903f sub_1414e77a0
 *   0x1414b9061 sub_141522640
 *   0x1414b9078 sub_141522640
 *   0x1414b908f sub_141522640
 *   0x1414b90a6 sub_141522640
 *   0x1414b90cf sub_1414e77a0
 *   0x1414b90f4 sub_1414e77a0
 *   0x1414b9105 sub_1414e77a0
 *   0x1414b911e sub_14150d4a0
 *   0x1414b912a __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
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
 * interface:
 *   signature: void sub_1414b8e40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b8e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b8e40_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8e40_0) == 64, "");

struct s_1414b8e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8e40_32) == 52, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414b8e40 sub_1414b8e40 (761 bytes)
// likely: that there is no result (heuristic)
void sub_1414b8e40(struct s_1414b8e40_0 *a1)
{
    void *v1, *v9, *v10, *v19, *v20;
    uint8_t v2;
    struct s_1414b8e40_32 *v3, *v6, *v13, *v16;
    uint32_t v4, v7;
    struct s_1414d8df0_1 *v5;
    struct s_1414d8df0_1 *v8;
    uint64_t v11, v12, v21, v22;
    uint128_t v14, v15, v17, v18;
    uint8_t local_138[32];
    uint8_t local_118;
    uint64_t local_110;
    uint8_t local_f8;
    uint8_t local_d8;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = 0;
            local_d8 = 0;
            local_f8 = 0;
            if ((int32_t)a1->f0x38_32 >= 1) {
                v3 = (struct s_1414b8e40_32 *)a1->f0x30_64;
                v4 = a1->f0x3c_32;
                if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_1414d8df0_1 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
                }
                sub_1414d8df0(&local_d8, v5);
                if ((int32_t)a1->f0x38_32 >= 2) {
                    v6 = (struct s_1414b8e40_32 *)a1->f0x30_64;
                    v7 = a1->f0x3c_32 - 1;
                    if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
                        v8 = NULL;
                    } else {
                        v8 = (struct s_1414d8df0_1 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
                    }
                    sub_1414d8df0(&local_f8, v8);
                    v2 = local_f8;
                }
            }
            v9 = (void *)a1->f0x10_64;
            v10 = (void *)(v9 == NULL ? 0 : (uint64_t)v9 - 32);
            v11 = (uint64_t)local_b8;
            v12 = 4;
            do {
                *(uint8_t *)v11 = 0;
                v11 = v11 + 32;
                v12 = v12 - 1;
            } while (v12 != 0);
            sub_1414fd310(v10, a1->f0x30_64 + 232, local_b8) /* likely */;
            v13 = (struct s_1414b8e40_32 *)a1->f0x30_64;
            local_118 = 3;
            sub_141532de0(local_b8, v13, /*out xmm0*/ &v14);
            sub_141532de0(&local_d8, a1->f0x30_64, /*out xmm0*/ &v15);
            local_110 = as_u64(as_f64((uint64_t)v14) + as_f64((uint64_t)v15));
            sub_1414d8df0(local_b8, &local_118);
            if (local_118 >= 5) {
                sub_1414e77a0(&local_118);
            }
            v16 = (struct s_1414b8e40_32 *)a1->f0x30_64;
            local_118 = 3;
            sub_141532de0(local_98, v16, /*out xmm0*/ &v17);
            sub_141532de0(&local_f8, a1->f0x30_64, /*out xmm0*/ &v18);
            local_110 = as_u64(as_f64((uint64_t)v17) + as_f64((uint64_t)v18));
            sub_1414d8df0(local_98, &local_118);
            if (local_118 >= 5) {
                sub_1414e77a0(&local_118);
            }
            v19 = (void *)(a1->f0x30_64 + 232);
            v20 = v10 + 32;
            sub_141522640(v20, v19, &g_142018a2c, local_b8) /* likely */;
            sub_141522640(v20, v19, &g_142018a48, local_98) /* likely */;
            sub_141522640(v20, v19, "width", local_78) /* likely */;
            sub_141522640(v20, v19, "height", local_58) /* likely */;
            v21 = (uint64_t)&local_38;
            v22 = 4;
            do {
                v21 = v21 - 32;
                if (*(uint8_t *)v21 >= 5) {
                    sub_1414e77a0(v21);
                }
                v22 = v22 - 1;
            } while (v22 != 0);
            if (v2 >= 5) {
                sub_1414e77a0(&local_f8);
            }
            if (local_d8 < 5) {
                __security_check_cookie(local_38 ^ (uint64_t)local_138) /* likely */;
                return;
            }
            sub_1414e77a0(&local_d8);
            __security_check_cookie(local_38 ^ (uint64_t)local_138) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_38 ^ (uint64_t)local_138) /* likely */;
    return;
}
