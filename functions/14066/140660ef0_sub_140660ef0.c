/* sub_140660ef0 @ 0x140660ef0
 * 963 bytes, 47 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140660f2d sub_140851860
 *   0x140660feb (indirect)
 *   0x140661068 sub_140852160
 *   0x140661077 sub_140660ef0
 *   0x1406611a5 sub_1403a9c70
 *   0x1406611b8 (indirect)
 *   0x1406611f9 (indirect)
 *   0x14066124d sub_140852160
 *   0x14066125c sub_140660ef0
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb6c0 g_1424fb6c0 write|addr|indexed 8,16
 *   0x1424fb6d0 g_1424fb6d0 write 16
 *   0x1424fb6e0 g_1424fb6e0 addr
 *   0x1424fc818 g_1424fc818 read 8
 * interface:
 *   signature: i64@rax sub_140660ef0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140660ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140660ef0_32 * */
    uint8_t _pad_0x288[24];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[172];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
    uint64_t f0x360_64;
    uint64_t f0x368_64;
    uint8_t _pad_0x370[64];
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[36];
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660ef0_0) == 1000, "");

struct s_140660ef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660ef0_32) == 8, "");

struct s_140660ef0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140660ef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660ef0_16) == 40, "");

struct s_140660ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660ef0_33) == 156, "");

struct s_140660ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660ef0_34) == 92, "");

struct s_140660ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660ef0_35) == 156, "");

// 0x140660ef0 sub_140660ef0 (963 bytes)
// likely: the result (heuristic)
uint64_t sub_140660ef0(struct s_140660ef0_0 *a1, uint32_t a2)
{
    struct s_140660ef0_16 *v1;
    uint64_t v2, v4, v5, v11, v23, v25, v26;
    void *v3, *v7, *v20, *v24;
    int32_t v6, v8, v19;
    int64_t v9, v18;
    struct s_140660ef0_32 *v10, *v14, *v29, *v31;
    struct s_140660ef0_33 *v12;
    uint32_t v13, v15, v17, v28, v30, v33;
    uint128_t v16, v32;
    struct s_140660ef0_34 *v21, *v22;
    struct s_140660ef0_35 *v27;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if (a1->f0x3b8_32 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)a1->f0x3b0_64;
    if ((uint32_t)sub_140851860(a1->f0x280_64) == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x3e0_64;
    if (a2 == 0) {
        v3 = (void *)a1 + 848;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)v3;
            if (v5 == v2) break;
            if (v5 == 0) {
                *(uint64_u *)((void *)a1 + (v4 << 3) + 848) = v2;
                break;
            }
            v6 = (uint32_t)v4 + 1;
            if (v6 >= 4) break;
            v3 = v3 + 8;
            v4 = (uint32_t)v6;
        }
    } else {
        *(uint128_u *)g_1424fb6c0 = 0;
        *(uint128_u *)&g_1424fb6d0 = 0;
        if (v2 != a1->f0x350_64) {
            a1->f0x350_64 = v2;
            a1->f0x358_64 = 0;
            a1->f0x360_64 = 0;
            a1->f0x368_64 = 0;
        } else if (a1->f0x358_64 != 0) {
            v7 = (void *)a1 + 856;
            v8 = 1;
            v9 = 1;
            while (*(uint64_u *)v7 != 0) {
                v8 = v8 + 1;
                v9 = v9 + 1;
                if (v9 >= 4) break;
                v7 = v7 + 8;
            }
            v10 = (struct s_140660ef0_32 *)a1->f0x280_64;
            v11 = (uint64_t)a1 + ((int64_t)v8 << 3) + 840;
            v12 = *(ptr_u *)v11;
            if ((uint32_t)VCALL(v10, 224)(v10, v12, 0, 0) /* likely */ != 0) {
                *(uint64_u *)v11 = 0;
                a1->f0x2a0_32 = a1->f0x2a0_32 & 0xfffffbff;
                return (uint64_t)v12;
            }
            v13 = a1->f0x2a0_32;
            v14 = (struct s_140660ef0_32 *)a1->f0x280_64;
            a1->f0x2a0_32 = v13 & 0xfffffbff;
            v15 = v12->f0x98_32;
            local_48 = v12->f0x90_64;
            local_40 = v15;
            sub_140852160(v14, v12, &local_48, 0, 0, 0, 0x989680, 0, 200, /*out xmm0*/ &v16);
            if (!(as_f32((uint32_t)v16) > 0.0f)) {
                v17 = a1->f0x2a0_32;
                a1->f0x2a0_32 = ((v17 ^ v13) & 0x400) ^ v17;
            } else {
                v1 = (struct s_140660ef0_16 *)sub_140660ef0(a1, 0) /* likely */;
            }
        }
    }
    v18 = (uint64_t)g_1424fb6c0;
    v19 = 0;
    for (;;) {
        v20 = *(ptr_u *)v18;
        if (v20 != NULL) {
            if (v20 == v1) break;
            goto continue_140661106;
        }
        *(ptr_u *)(g_1424fb6c0 + ((int64_t)v19 << 3)) = v1;
    L_14066111d:
        if (v1 == NULL) break;
        v21 = (struct s_140660ef0_34 *)v1->f0x20_64;
        if (v21 != NULL && !((v21->f0x58_32 >> 23) & 1)) break;
        if ((a1->f0x2a0_32 & 0x100) == 0 || a1->f0x368_64 != 0) break;
        v22 = (struct s_140660ef0_34 *)v1->f0x20_64;
        v23 = a1->f0x280_64;
        local_30 = 0;
        if (v22 == NULL || (v22->f0x58_32 >> 23) & 1) {
            v24 = (void *)v1->f0x0_64;
            v25 = *(uint64_u *)&g_1424fc818;
            local_38 = v23;
            v26 = *(uint64_u *)(v24 + 536);
            ((fn_t)v26)(v1, sub_1403a9c70(v1, v25, 0), &local_38, 0) /* likely */;
            v27 = (struct s_140660ef0_35 *)local_30;
        } else {
            v27 = NULL;
        }
        if (v27 == NULL || (void *)v27 == v1) {
            return (uint64_t)v1;
        }
        v28 = a1->f0x2a0_32;
        v29 = (struct s_140660ef0_32 *)a1->f0x280_64;
        a1->f0x2a0_32 = v28 & 0xfffffbff;
        if ((uint32_t)VCALL(v29, 224)(v29, v27, 0, 0) /* likely */ != 0) {
            v1 = (struct s_140660ef0_16 *)v27;
            break;
        }
        v30 = v27->f0x98_32;
        v31 = (struct s_140660ef0_32 *)a1->f0x280_64;
        local_48 = v27->f0x90_64;
        local_40 = v30;
        sub_140852160(v31, v27, &local_48, 0, 0, 0, 0x989680, 0, 200, /*out xmm0*/ &v32);
        if (!(as_f32((uint32_t)v32) > 0.0f)) {
            v33 = a1->f0x2a0_32;
            a1->f0x2a0_32 = ((v33 ^ v28) & 0x400) ^ v33;
        } else {
            v1 = (struct s_140660ef0_16 *)sub_140660ef0(a1, 0) /* likely */;
        }
        return (uint64_t)v1;
    continue_140661106:
        v18 = v18 + 8;
        if (v18 >= (int64_t)&g_1424fb6e0) goto L_14066111d;
        v19 = v19 + 1;
    }
    return (uint64_t)v1;
}
