/* offsetPoint @ 0x1414b9140
 * name: offsetPoint (registration table, likely)
 * registered (likely) as "offsetPoint" in the table at 0x142017dd0 (7 entries)
 * 1210 bytes, 50 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b917b (indirect)
 *   0x1414b91f2 sub_141533150
 *   0x1414b9248 sub_1414fd310
 *   0x1414b9252 NaN
 *   0x1414b9266 sub_1414d8df0
 *   0x1414b9277 sub_1414e77a0
 *   0x1414b9281 NaN
 *   0x1414b9295 sub_1414d8df0
 *   0x1414b92a6 sub_1414e77a0
 *   0x1414b92c8 sub_141522640
 *   0x1414b92df sub_141522640
 *   0x1414b92f6 sub_141522640
 *   0x1414b930d sub_141522640
 *   0x1414b9361 (indirect)
 *   0x1414b938d (indirect)
 *   0x1414b9397 (indirect)
 *   0x1414b93d3 sub_1414fd310
 *   0x1414b93dd NaN
 *   0x1414b93f1 sub_1414d8df0
 *   0x1414b9402 sub_1414e77a0
 *   0x1414b940c NaN
 *   0x1414b9420 sub_1414d8df0
 *   0x1414b9431 sub_1414e77a0
 *   0x1414b9448 sub_14152c010
 *   0x1414b9460 sub_1414e77a0
 *   0x1414b947f sub_1414e77a0
 *   0x1414b94b8 __security_check_cookie
 *   0x1414b94e2 sub_1414fd310
 *   0x1414b94f5 sub_141532de0
 *   0x1414b9505 sub_141532de0
 *   0x1414b951d sub_1414d8df0
 *   0x1414b952e sub_1414e77a0
 *   0x1414b9541 sub_141532de0
 *   0x1414b9551 sub_141532de0
 *   0x1414b9569 sub_1414d8df0
 *   0x1414b9582 sub_1414e77a0
 *   0x1414b9599 sub_14152c010
 *   0x1414b95b1 sub_1414e77a0
 *   0x1414b95cf sub_1414e77a0
 *   0x1414b95f0 sub_14150d4a0
 * structure: 25 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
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
 *   signature: void offsetPoint(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b9140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b9140_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9140_0) == 64, "");

struct s_1414b9140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b9140_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9140_32) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b9140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9140_33) == 40, "");

struct s_1414b9140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b9140_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9140_34) == 48, "");

struct s_1414b9140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9140_35) == 32, "");

// 0x1414b9140 offsetPoint (1210 bytes)
// likely: that there is no result (heuristic)
void offsetPoint(struct s_1414b9140_0 *a1)
{
    void *v1, *v2, *v5, *v12, *v31, *v32;
    struct s_1414b9140_32 *v3, *v19, *v22;
    uint32_t v4;
    struct s_141533150_0 *v6;
    struct s_1414b9140_33 *v7;
    uint64_t v8, v9, v10, v11, v17, v18, v25, v26, v27, v28, v33, v34;
    uint8_t v13, v14;
    uint128_t v15, v16, v20, v21, v23, v24, v29, v30;
    uint8_t local_148[32];
    uint8_t local_128;
    uint64_t local_120;
    uint8_t local_108;
    uint8_t local_e8;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    if ((int32_t)a1->f0x38_32 < 1) {
        __security_check_cookie(local_48 ^ (uint64_t)local_148) /* likely */;
        return;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            v3 = (struct s_1414b9140_32 *)a1->f0x30_64;
            v4 = a1->f0x3c_32;
            v5 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
                v6 = NULL;
            } else {
                v6 = (struct s_141533150_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
            }
            v7 = (struct s_1414b9140_33 *)sub_141533150(v6, v3);
            v8 = (uint64_t)local_c8;
            v9 = 4;
            do {
                *(uint8_t *)v8 = 0;
                v8 = v8 + 32;
                v9 = v9 - 1;
            } while (v9 != 0);
            if (v7 != NULL) {
                v10 = (uint64_t)&local_108;
                v11 = 2;
                do {
                    *(uint8_t *)v10 = 0;
                    v10 = v10 + 32;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v12 = (void *)(a1->f0x30_64 + 232);
                VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, v12, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v12 + 40) + 24) + 1344, &local_108) /* likely */;
                VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, v12, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v12 + 40) + 24) + 1352, &local_e8) /* likely */;
                if ((uint32_t)VCALL(&v7->f0x20_64, 2)((void *)v7 + 32) /* likely */ != 16) {
                    v13 = local_108;
                    if (v13 != 0) {
                        if (v13 != 10) {
                            v14 = local_e8;
                            if (v14 != 0 && v14 != 10) goto L_1414b94c8;
                        }
                    }
                    sub_1414fd310(v5, a1->f0x30_64 + 232, local_c8) /* likely */;
                    local_128 = 3;
                    NaN(/*out xmm0*/ &v15);
                    local_120 = v15;
                    sub_1414d8df0(local_c8, &local_128);
                    if (local_128 >= 5) {
                        sub_1414e77a0(&local_128);
                    }
                    local_128 = 3;
                    NaN(/*out xmm0*/ &v16);
                    local_120 = v16;
                    sub_1414d8df0(local_a8, &local_128);
                    if (local_128 >= 5) {
                        sub_1414e77a0(&local_128);
                    }
                    sub_14152c010(v5, a1->f0x30_64 + 232, local_c8) /* likely */;
                    v17 = (uint64_t)local_c8;
                    v18 = 2;
                    for (;;) {
                        v17 = v17 - 32;
                        if (*(uint8_t *)v17 >= 5) {
                            sub_1414e77a0(v17);
                        }
                        if (v18 == 1) goto L_b28;
                        v18 = v18 - 1;
                    }
                }
            L_1414b94c8:
                sub_1414fd310(v5, a1->f0x30_64 + 232, local_c8) /* likely */;
                v19 = (struct s_1414b9140_32 *)a1->f0x30_64;
                local_128 = 3;
                sub_141532de0(&local_108, v19, /*out xmm0*/ &v20);
                sub_141532de0(local_c8, a1->f0x30_64, /*out xmm0*/ &v21);
                local_120 = as_u64(as_f64((uint64_t)v20) + as_f64((uint64_t)v21));
                sub_1414d8df0(local_c8, &local_128);
                if (local_128 >= 5) {
                    sub_1414e77a0(&local_128);
                }
                v22 = (struct s_1414b9140_32 *)a1->f0x30_64;
                local_128 = 3;
                sub_141532de0(&local_e8, v22, /*out xmm0*/ &v23);
                sub_141532de0(local_a8, a1->f0x30_64, /*out xmm0*/ &v24);
                local_120 = as_u64(as_f64((uint64_t)v23) + as_f64((uint64_t)v24));
                sub_1414d8df0(local_a8, &local_128);
                if (local_128 >= 5) {
                    sub_1414e77a0(&local_128);
                }
                sub_14152c010(v5, a1->f0x30_64 + 232, local_c8) /* likely */;
                v25 = (uint64_t)local_c8;
                v26 = 2;
                do {
                    v25 = v25 - 32;
                    if (*(uint8_t *)v25 >= 5) {
                        sub_1414e77a0(v25);
                    }
                    v26 = v26 - 1;
                } while (v26 != 0);
                v27 = (uint64_t)&local_48;
                v28 = 4;
                do {
                    v27 = v27 - 32;
                    if (*(uint8_t *)v27 >= 5) {
                        sub_1414e77a0(v27);
                    }
                    v28 = v28 - 1;
                } while (v28 != 0);
                __security_check_cookie(local_48 ^ (uint64_t)local_148) /* likely */;
                return;
            }
            sub_1414fd310(v5, a1->f0x30_64 + 232, local_c8) /* likely */;
            local_128 = 3;
            NaN(/*out xmm0*/ &v29);
            local_120 = v29;
            sub_1414d8df0(local_c8, &local_128);
            if (local_128 >= 5) {
                sub_1414e77a0(&local_128);
            }
            local_128 = 3;
            NaN(/*out xmm0*/ &v30);
            local_120 = v30;
            sub_1414d8df0(local_a8, &local_128);
            if (local_128 >= 5) {
                sub_1414e77a0(&local_128);
            }
            v31 = (void *)(a1->f0x30_64 + 232);
            v32 = v5 + 32;
            sub_141522640(v32, v31, &g_142018a2c, local_c8) /* likely */;
            sub_141522640(v32, v31, &g_142018a48, local_a8) /* likely */;
            sub_141522640(v32, v31, "width", local_88) /* likely */;
            sub_141522640(v32, v31, "height", local_68) /* likely */;
        L_b28:
            v33 = (uint64_t)&local_48;
            v34 = 4;
            for (;;) {
                v33 = v33 - 32;
                if (*(uint8_t *)v33 >= 5) {
                    sub_1414e77a0(v33);
                }
                if (v34 == 1) {
                    __security_check_cookie(local_48 ^ (uint64_t)local_148) /* likely */;
                    return;
                }
                v34 = v34 - 1;
            }
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    __security_check_cookie(local_48 ^ (uint64_t)local_148) /* likely */;
    return;
}
