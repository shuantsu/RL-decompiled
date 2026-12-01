/* sub_141339bb0 @ 0x141339bb0
 * 642 bytes, 19 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141339bca __chkstk
 *   0x141339c06 sub_14133bbf0
 *   0x141339c6f sub_1412667d0
 *   0x141339c83 sub_14122f1d0
 *   0x141339c9f (indirect)
 *   0x141339ca7 sub_1411e8d00
 *   0x141339ce1 sub_1411e88f0
 *   0x141339d05 (indirect)
 *   0x141339d11 sub_1411e2750
 *   0x141339d3c sub_141215320
 *   0x141339d71 sub_141215590
 *   0x141339da4 sub_1412153d0
 *   0x141339dc7 sub_141215300
 *   0x141339dee (indirect)
 *   0x141339df7 sub_1411e2750
 *   0x141339e05 (indirect)
 *   0x141339e12 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f85f90 "data-type"
 *   0x141f85ff8 "reference"
 *   0x141f8cb14 "type"
 * interface:
 *   signature: i64@rax sub_141339bb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141339bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x8_64; /* struct s_141339bb0_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339bb0_0) == 20, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_141339bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339bb0_32) == 48, "");

struct s_141339bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339bb0_33) == 40, "");

struct s_141339bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339bb0_34) == 40, "");

struct s_141339bb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339bb0_35) == 40, "");

struct s_141339bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339bb0_36) == 40, "");

// 0x141339bb0 sub_141339bb0 (642 bytes)
// likely: the result (heuristic)
uint64_t sub_141339bb0(struct s_141339bb0_0 *a1, uint64_t a2, uint32_t a3, fn_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14122f1d0_0 *v1;
    uint64_t v2, v3, v7, v8, v11, v12, v18;
    struct s_141176570_0 *v4;
    uint32_t v5, v9, v10;
    struct s_141339bb0_32 *v6, *v14;
    struct s_141339bb0_33 *v13;
    struct s_141339bb0_34 *v15;
    struct s_141339bb0_35 *v16;
    struct s_141339bb0_36 *v17;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint64_t local_50;

    __chkstk();
    v1 = (struct s_14122f1d0_0 *)a1->f0x0_64;
    v2 = a6;
    v3 = a7;
    local_128 = a5;
    v4 = (struct s_141176570_0 *)sub_14133bbf0(v1, a2);
    local_138 = 0;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    a1->f0x10_32 = a3;
    if (a3 == 0 || ((uint8_t)a3 & 1) != 0) {
        if (*(uint64_u *)(a1->f0x8_64 + 24) != 0) {
            local_120 = 0;
            local_118 = 0;
            local_110 = 0;
            local_108 = 0;
            local_100 = 0;
            local_f8 = 0;
            if ((uint32_t)sub_1412667d0(&local_120, v2, v3) == 0) {
                v5 = 0;
                goto L_b17;
            }
            v6 = (struct s_141339bb0_32 *)a1->f0x8_64;
            v7 = sub_14122f1d0(a1->f0x0_64);
            local_138 = ((fn_t)v6->f0x18_64)(v4, sub_1412667a0, &local_120, v7, 0) /* likely */;
            v8 = sub_1411e8d00();
            if ((int32_t)v8 > -1) {
                v9 = (uint8_t)(v8 >> 23);
            } else {
                v9 = 2;
            }
            v10 = ((int32_t)v8 < 0 ? (uint32_t)0x7fffffff : 0x7fffff) & (uint32_t)v8;
            if (v9 == 9 && (v10 == 104 || v10 == 101)) {
                sub_1411e88f0();
                v5 = 0;
                goto L_b17;
            }
            v11 = local_138;
            if (v11 != 0) {
                v12 = *(uint64_u *)(a1->f0x8_64 + 32);
                if (v12 != 0) {
                    ((fn_t)v12)(v11, a1) /* likely */;
                }
            }
        }
    }
    sub_1411e2750(v4);
    if (local_138 == 0) {
        v4 = NULL;
        v5 = 1;
    } else {
        local_130 = 2;
        v13 = (struct s_141339bb0_33 *)sub_141215320(&local_120, "type", &local_130);
        v14 = (struct s_141339bb0_32 *)a1->f0x8_64;
        local_e8 = *(uint128_u *)v13;
        local_d8 = *(uint128_u *)((void *)v13 + 16);
        local_c8 = v13->f0x20_64;
        v15 = (struct s_141339bb0_34 *)sub_141215590(&local_120, "data-type", v14->f0x8_64, 0);
        local_c0 = *(uint128_u *)v15;
        local_b0 = *(uint128_u *)((void *)v15 + 16);
        local_a0 = v15->f0x20_64;
        v16 = (struct s_141339bb0_35 *)sub_1412153d0(&local_120, "reference", &local_138, 8);
        local_98 = *(uint128_u *)v16;
        local_88 = *(uint128_u *)((void *)v16 + 16);
        local_78 = v16->f0x20_64;
        v17 = (struct s_141339bb0_36 *)sub_141215300(&local_120);
        v18 = local_128;
        local_70 = *(uint128_u *)v17;
        local_60 = *(uint128_u *)((void *)v17 + 16);
        local_50 = v17->f0x20_64;
        v5 = (uint32_t)a4(&local_e8, v18, &local_138, 8) /* likely */;
        v4 = NULL;
    }
L_b17:
    sub_1411e2750(v4);
    ((fn_t)*(uint64_u *)(a1->f0x8_64 + 40))(local_138) /* likely */;
    return v5;
}
