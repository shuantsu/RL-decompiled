/* sub_1412f7ff0 @ 0x1412f7ff0
 * 719 bytes, 37 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f7ffb __chkstk
 *   0x1412f8047 sub_1412f8670
 *   0x1412f805c sub_14126f3c0
 *   0x1412f8064 sub_14126f0e0
 *   0x1412f808e sub_141215150
 *   0x1412f81cc sub_140085450
 *   0x1412f8267 sub_141214fd0
 *   0x1412f8279 sub_1412f7470
 *   0x1412f8293 sub_14126efa0
 *   0x1412f82ad __security_check_cookie
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412f7ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412f7ff0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7ff0_2) == 12, "");

struct s_1412f7470_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7ff0_1) == 12, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7ff0_32) == 12, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f7ff0 sub_1412f7ff0 (719 bytes)
// likely: the result (heuristic)
int32_t sub_1412f7ff0(struct s_1412f7470_0 *a1, struct s_1412f7ff0_1 *a2, struct s_1412f7ff0_2 *a3, void *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_1412f7ff0_32 *v2;
    uint32_t v3, v4, v8;
    int32_t v5, v7, v9, v10, v11, v12, v15, v16, v18, v23, v26, v30, v35, v36, v37;
    void *v6;
    uint64_t v13, v17, v19, v20, v21, v22, v24, v25, v27, v28, v29, v31, v32, v33, v34, v38;
    int64_t v14;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    __chkstk();
    v1 = (struct s_14126efa0_0 *)a5;
    local_88 = (uint64_t)a4;
    local_b0 = (uint64_t)a3;
    local_80 = (uint64_t)a1;
    local_90 = (uint64_t)v1;
    if ((void *)a2 != a3) {
        sub_14126f3c0(v1);
        v2 = (struct s_1412f7ff0_32 *)sub_14126f0e0(v1);
        if (v2 == NULL) {
            v3 = 0;
            sub_14126efa0(v1);
            return (uint64_t)v3;
        }
        v4 = a3->f0x8_32 + (a2->f0x8_32 + 4);
        if (sub_141215150(v2, v4) == 0) {
            v3 = 0;
            sub_14126efa0(v1);
            return (uint64_t)v3;
        }
        v2->f0x8_32 = v4;
        if ((int32_t)v4 < 1) {
            v5 = 0;
        } else if (v4 < 2) {
            v5 = 0;
        } else {
            v6 = (void *)v2->f0x0_64;
            if ((uint64_t)v6 > (uint64_t)v2 || (uint64_t)v6 + ((int64_t)(int32_t)(v4 - 1) << 3) < (uint64_t)v2) {
                v7 = v4 & 0x80000001;
                if (v7 > -1) {
                    v8 = v7;
                } else {
                    v8 = ((uint32_t)(v7 - 1) | 0xfffffffe) + 1;
                }
                v9 = v4 - v8;
                v10 = 0;
                do {
                    v11 = v10 + 2;
                    v10 = v11;
                } while (v10 < v9);
                v12 = v9 + 1;
                v13 = (uint64_t)((int64_t)((v12 - (v12 >> 31)) >> 1) << 4) >> 3;
                while (v13 != 0) {
                    *(uint64_u *)v6 = 0;
                    v13 = v13 - 1;
                    v6 = v6 + 8;
                }
                v5 = v11;
            } else {
                v5 = 0;
            }
            a3 = (struct s_1412f7ff0_2 *)local_b0;
        }
        if (v5 < (int32_t)v4) {
            v14 = v5;
            do {
                *(uint64_u *)(v2->f0x0_64 + (v14 << 3)) = 0;
                v14 = v14 + 1;
            } while (v14 < (int32_t)v4);
        }
        v15 = a3->f0x8_32;
        local_b8 = 0;
        if (v15 >= 1) {
            local_a0 = 16;
            v16 = 0;
            v17 = 16;
            v18 = v15;
            v19 = 0xfffffffffffffff0;
            v20 = 0xfffffffffffffff8;
            do {
                v21 = a3->f0x0_64 + v17;
                v22 = *(uint64_u *)(v21 - 16);
                local_98 = v22;
                if (v16 + 1 != v18) {
                    local_a8 = *(uint64_u *)(v21 - 8);
                } else {
                    local_a8 = 0;
                }
                v23 = a2->f0x8_32;
                if (v23 < 1) goto continue_b29;
                v24 = local_a8;
                v25 = 0;
                v26 = v23;
                do {
                    v27 = v17 + a2->f0x0_64;
                    v28 = *(uint64_u *)(v27 + v19);
                    if ((uint32_t)(v25 + 1) != (uint32_t)v26) {
                        v29 = *(uint64_u *)(v27 + v20);
                    } else {
                        v29 = 0;
                    }
                    sub_140085450(&local_78, v29, v28, v24, v22);
                    v30 = (uint32_t)v25 + 2;
                    v22 = local_98;
                    v31 = v2->f0x0_64 + v17 - 16;
                    *(uint64_u *)v31 = *(uint64_u *)v31 ^ local_78;
                    v32 = v2->f0x0_64 + v17 - 8;
                    *(uint64_u *)v32 = *(uint64_u *)v32 ^ local_70;
                    v33 = v2->f0x0_64 + v17;
                    *(uint64_u *)v33 = *(uint64_u *)v33 ^ local_68;
                    v34 = v2->f0x0_64 + v17 + 8;
                    *(uint64_u *)v34 = *(uint64_u *)v34 ^ local_60;
                    v35 = a2->f0x8_32;
                    v17 = v17 + 16;
                    v25 = (uint32_t)v30;
                    v26 = v35;
                } while (v30 < v26);
                v17 = local_a0;
                a3 = (struct s_1412f7ff0_2 *)local_b0;
            continue_b29:
                v17 = v17 + 16;
                v36 = a3->f0x8_32;
                v37 = local_b8 + 2;
                local_b8 = v37;
                local_a0 = v17;
                v16 = v37;
                v18 = v36;
                v19 = v19 - 16;
                v20 = v20 - 16;
            } while (v16 < v18);
            v1 = (struct s_14126efa0_0 *)local_90;
        }
        sub_141214fd0(v2);
        v3 = (uint32_t)sub_1412f7470(local_80, v2, local_88) != 0;
        sub_14126efa0(v1);
        v38 = v3;
    } else {
        v38 = sub_1412f8670(a1, a2, a4, v1);
    }
    return v38;
}
