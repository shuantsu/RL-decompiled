/* sub_140b49da0 @ 0x140b49da0
 * 801 bytes, 17 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49dda (indirect)
 *   0x140b49de6 sub_140498d70
 *   0x140b49e60 sub_140498d70
 *   0x140b49f00 sub_14057d9c0
 *   0x140b49f05 sub_14041a790
 *   0x140b49f1e (indirect)
 *   0x140b49f21 sub_140450250
 *   0x140b49f3a (indirect)
 *   0x140b49f3d sub_14041a690
 *   0x140b49f56 (indirect)
 *   0x140b49f87 (indirect)
 *   0x140b49f96 sub_140b559f0
 *   0x140b49ff6 sub_140a74970
 *   0x140b4a038 (indirect)
 *   0x140b4a078 (indirect)
 *   0x140b4a098 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c20b8 g_1422c20b8 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1422fc550 g_1422fc550 read 4
 *   0x1422fc910 g_1422fc910 addr
 *   0x1422fcc10 g_1422fcc10 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142509600 g_142509600 arg
 * interface:
 *   signature: void sub_140b49da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b49da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[120];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49da0_0) == 176, "");

struct s_140b49da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49da0_1) == 8, "");

struct s_140b49da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49da0_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140b49da0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49da0_33) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140b49da0 sub_140b49da0 (801 bytes)
// likely: that there is no result (heuristic)
void sub_140b49da0(struct s_140b49da0_0 *a1, struct s_140b49da0_1 *a2)
{
    void *v1, *v4, *v7, *v13, *v16, *v21, *v23, *v25, *v27, *v32, *v33, *v35;
    struct s_140b49da0_32 *v2;
    int32_t v3, v8, v12, v17;
    uint64_t v5, v14, v20, v22, v24, v34;
    uint32_t v6, v9, v15, v18, v26, v28;
    struct s_14057d9c0_2 *v10;
    struct s_140b49da0_33 *v11;
    struct s_14057d9c0_3 *v19;
    bool v29;
    uint128_t v30, v31;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 153)(v1, a1->f0xa8_64, 0) /* likely */;
    v2 = (struct s_140b49da0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v2->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 56 : 0) | v5) + (((uint64_t)((int64_t)v3 - 1) & 0x422fc910) << 2));
        if (v6 == -1) {
            v4 = NULL;
        } else {
            v7 = (void *)v2->f0x0_64;
            v8 = v6;
            for (;;) {
                v4 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422fc910) break;
                v9 = *(uint32_u *)(v4 + 16);
                if (v9 == -1) {
                    v4 = NULL;
                    break;
                }
                v8 = v9;
            }
        }
    }
    v10 = *(ptr_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
    v11 = (struct s_140b49da0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v12 = v11->f0x48_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = v11->f0x40_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v11 + 56 : 0) | v14) + (((uint64_t)((int64_t)v12 - 1) & 0x422fcc10) << 2));
        if (v15 == -1) {
            v13 = NULL;
        } else {
            v16 = (void *)v11->f0x0_64;
            v17 = v15;
            for (;;) {
                v13 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v13 == (uint64_t)&g_1422fcc10) break;
                v18 = *(uint32_u *)(v13 + 16);
                if (v18 == -1) {
                    v13 = NULL;
                    break;
                }
                v17 = v18;
            }
        }
    }
    v19 = *(ptr_u *)(v13 == NULL ? 0 : (uint64_t)v13 + 8);
    sub_14057d9c0(&g_142509600, *(uint64_u *)&g_1422f6950, v10, v19, 32, 0, 0);
    v20 = sub_14041a790();
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 91)(v21, v20) /* likely */;
    v22 = sub_140450250();
    v23 = *(ptr_u *)&g_1424f43b0;
    VCALL(v23, 149)(v23, v22) /* likely */;
    v24 = sub_14041a690();
    v25 = *(ptr_u *)&g_1424f43b0;
    VCALL(v25, 151)(v25, v24) /* likely */;
    v26 = a1->f0x2c_32;
    v27 = *(ptr_u *)&g_1424f43b0;
    VCALL(v27, 93)(v27, 0, 0, 0.0, v26, v26, 0x3f800000) /* likely */;
    sub_140b559f0(v19, a1, a2);
    v28 = a1->f0x2c_32;
    v29 = a2->f0x4_32 == 0;
    v30 = v_sitof32x4((uint128_t)v29);
    v31 = v_sitof32x4((uint128_t)(v28 - (uint32_t)((uint64_t)v29 << 1)));
    sub_140a74970(v30, v30, v31, v31, (uint32_t)v30, (uint32_t)v30, (uint32_t)v31, (uint32_t)v31, v28, v28, v28, v28, 0);
    if (*(int32_u *)&g_1422c20b8 >= 2) {
        v32 = *(ptr_u *)&g_1424f43b0;
        local_38 = u128(0x3f8000003f800000, 0x0);
        VCALL(v32, 176)(v32, 1, &local_38, 0, 0, 0, 0) /* likely */;
    }
    v33 = *(ptr_u *)&g_1424f43b0;
    v34 = a1->f0xa8_64;
    local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_28 = 0xffffffff;
    local_20 = 0;
    VCALL(v33, 63)(v33, v34, 0, &local_38) /* likely */;
    if (*(uint32_u *)&g_1422fc550 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 37)(v35, a1->f0xa8_64) /* likely */;
    }
    return;
}
