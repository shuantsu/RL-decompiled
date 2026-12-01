/* sub_140cd7c10 @ 0x140cd7c10
 * 787 bytes, 34 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd7c41 sub_140cd0f90
 *   0x140cd7c4d sub_140cd0f90
 *   0x140cd7c82 sub_1405778a0
 *   0x140cd7ca4 (indirect)
 *   0x140cd7cc3 (indirect)
 *   0x140cd7cf6 sub_1405778a0
 *   0x140cd7d18 (indirect)
 *   0x140cd7d37 (indirect)
 *   0x140cd7d7d sub_140c6b360
 *   0x140cd7dfc sub_14043a740
 *   0x140cd7e51 (indirect)
 *   0x140cd7e76 (indirect)
 *   0x140cd7e96 (indirect)
 *   0x140cd7eb0 (indirect)
 *   0x140cd7ed0 sub_140c6b360
 *   0x140cd7ee3 sub_140c51d10
 *   0x140cd7ef5 (indirect)
 *   0x140cd7f05 __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i8@rax sub_140cd7c10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6abf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140cd7c10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140cd7c10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7c10_2) == 24, "");

struct s_140cd7c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4400];
    uint64_t f0x1130_64; /* pointer */
    uint64_t f0x1138_64; /* struct s_140cd7c10_32 * */
    uint64_t f0x1140_64;
    uint64_t f0x1148_64;
    uint64_t f0x1150_64; /* struct s_140cd7c10_33 * */
    uint64_t f0x1158_64;
    uint64_t f0x1160_64;
    uint64_t f0x1168_64; /* struct s_140cd7c10_34 * */
    uint64_t f0x1170_64;
    uint8_t _pad_0x1178[80];
    uint64_t f0x11c8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7c10_0) == 4560, "");

struct s_140cd7c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7c10_32) == 288, "");

struct s_140cd7c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7c10_33) == 288, "");

struct s_140cd7c10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7c10_34) == 288, "");

struct s_140cd7c10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd7c10_35) == 28, "");

// 0x140cd7c10 sub_140cd7c10 (787 bytes)
// likely: the result (heuristic)
int8_t sub_140cd7c10(struct s_140cd7c10_0 *a1, uint32_t a2, struct s_140cd7c10_2 *a3)
{
    uint64_t v1, v2, v4, v5, v9, v10, v15, v22, v23, v24;
    struct s_140cd7c10_32 *v3;
    void *v6, *v7, *v11, *v12, *v14, *v19, *v20, *v21, *v25, *v26, *v27;
    struct s_140cd7c10_33 *v8;
    struct s_140cd7c10_34 *v13;
    int64_t v16, v18;
    struct s_140cd7c10_35 *v17;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint16_t local_38;
    uint16_t local_36;

    v1 = sub_140cd0f90(a2, 0);
    v2 = sub_140cd0f90(a2, 0);
    v3 = *(ptr_u *)(a1->f0x1130_64 + ((int64_t)(int32_t)v1 << 3) + 7512);
    a1->f0x1138_64 = (uint64_t)v3;
    a1->f0x1140_64 = v3->f0x118_64;
    if ((v3->f0x20_8 & 1) == 0) {
        sub_1405778a0(v3);
    }
    v4 = v3->f0x58_64;
    v5 = a1->f0x1148_64;
    if (v4 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 210)(v6, v4) /* likely */;
    }
    a1->f0x1148_64 = v4;
    if (v5 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 236)(v7, v5) /* likely */;
    }
    v8 = *(ptr_u *)(a1->f0x1130_64 + ((int64_t)(int32_t)v2 << 3) + 1720);
    a1->f0x1150_64 = (uint64_t)v8;
    a1->f0x1158_64 = v8->f0x118_64;
    if ((v8->f0x20_8 & 1) == 0) {
        sub_1405778a0(v8);
    }
    v9 = v8->f0x60_64;
    v10 = a1->f0x1160_64;
    if (v9 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 207)(v11, v9) /* likely */;
    }
    a1->f0x1160_64 = v9;
    if (v10 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 233)(v12, v10) /* likely */;
    }
    v13 = (struct s_140cd7c10_34 *)a3->f0x10_64;
    a1->f0x1168_64 = (uint64_t)v13;
    local_40 = (uint64_t)v13;
    local_38 = v1;
    local_36 = v2;
    v14 = (void *)a1->f0x11c8_64;
    if (v14 != NULL) {
        v15 = sub_140c6b360(local_58, &local_40);
        v16 = *(uint64_u *)(v14 + 8) & v15;
        v17 = v14 + (((v16 << 2) + 2 + v16) << 3);
        if (v17->f0x0_64 != -2 && v17->f0x8_64 == (uint64_t)v16) {
            v18 = v16;
            for (;;) {
                if (v17->f0x8_64 == (uint64_t)v16 && v17->f0x10_64 == (uint64_t)v13 && v17->f0x18_16 == (uint16_t)v1 && v17->f0x1a_16 == (uint16_t)v2) {
                    if (v18 < 0) break;
                    v19 = v14 + ((v18 * 5 + 4) << 3);
                    if (v19 == NULL) break;
                    if ((uint64_t)a1 != 0xffffffffffffee90) {
                        sub_14043a740((void *)a1 + 4464, v19 + 16);
                    }
                    v20 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v20, 96)(v20, a1->f0x1170_64) /* likely */;
                    return 1;
                }
                v18 = v17->f0x0_64;
                if (v18 == -1) break;
                v17 = v14 + (((v18 << 2) + 2 + v18) << 3);
            }
        }
    }
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 22)(v21, &local_50, v13->f0x118_64, (void *)v13 + 288, a1->f0x1148_64, a1->f0x1160_64, (uint32_t)v1 + 24) /* likely */;
    v22 = local_50;
    v23 = a1->f0x1170_64;
    if (v22 == 0) {
        v24 = v22;
    } else {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 204)(v25, v22) /* likely */;
        v24 = local_50;
    }
    a1->f0x1170_64 = v22;
    if (v23 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 230)(v26, v23) /* likely */;
        v24 = local_50;
    }
    if (v24 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 230)(v27, v24) /* likely */;
    }
    local_50 = (uint64_t)&local_40;
    local_48 = (uint64_t)&a1->f0x1170_64;
    sub_140c51d10((void *)a1 + 4552, (void *)a1 + 4552, &local_50, sub_140c6b360(local_58, &local_40));
    v20 = *(ptr_u *)&g_1424f43b0;
    VCALL(v20, 96)(v20, a1->f0x1170_64) /* likely */;
    return 1;
}
