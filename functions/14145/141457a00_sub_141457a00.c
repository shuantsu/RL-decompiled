/* sub_141457a00 @ 0x141457a00
 * 964 bytes, 32 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141457a31 (indirect)
 *   0x141457a75 (indirect)
 *   0x141457a89 (indirect)
 *   0x141457a97 class_14200d568::class_14200d568 (2)
 *   0x141457ab8 (indirect)
 *   0x141457ad3 (indirect)
 *   0x141457af5 sub_141400780
 *   0x141457b0e (indirect)
 *   0x141457b45 (indirect)
 *   0x141457b86 (indirect)
 *   0x141457bb2 sub_1413d64e0
 *   0x141457bc1 (indirect)
 *   0x141457bd7 (indirect)
 *   0x141457c8a sub_1414571b0
 *   0x141457ccb sub_141456d00
 *   0x141457d55 sub_141456b20
 *   0x141457d62 sub_141457800
 *   0x141457d7d sub_14135f720
 *   0x141457db1 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141457a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457440_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141457a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[944];
    uint64_t f0x3f8_64; /* struct s_141457a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457a00_0) == 1024, "");

struct s_141457a00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457a00_2) == 32, "");

struct s_141457a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457a00_1) == 12, "");

struct class_14200d568; /* likely: a class, its layout is in types.h */

struct s_141457a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457a00_32) == 24, "");

struct s_141457a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457a00_33) == 16, "");

// 0x141457a00 sub_141457a00 (964 bytes)
// likely: that there is no result (heuristic)
void sub_141457a00(struct s_141457a00_0 *a1, struct s_141457a00_1 *a2, struct s_141457a00_2 *a3)
{
    void *v1, *v2, *v5, *v7, *v8, *v12, *v13, *v14;
    struct class_14200d568 *v3;
    struct class_14200d568 *v4;
    uint64_t v6, v15, v25, v28, v30;
    float v9, v16, v17, v18, v19, v21, v22, v23, v24;
    uint32_t v10, v11, v31;
    uint128_t v20;
    struct s_141457a00_33 *v26;
    struct s_141457a00_2 *v27;
    int64_t v29;
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_108;
    uint8_t local_f8[12];
    uint8_t local_ec[8];
    uint64_t local_e4;
    uint8_t local_dc[8];
    uint8_t local_d4[8];
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_78[24];

    v1 = (void *)a3->f0x18_64;
    if ((uint32_t)VCALL(v1, 18)(v1) /* likely */ == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (struct class_14200d568 *)VCALL(v2, 10)(v2, 72, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (void *)a3->f0x18_64;
        v6 = VCALL(v5, 18)(v5) /* likely */;
        v4 = (struct class_14200d568 *)class_14200d568__ctor_2(v3, (uint32_t)v6, 0);
    }
    *(uint128_u *)((void *)v4 + 16) = *(uint128_u *)&a1->f0x18_32;
    v7 = (void *)a3->f0x18_64;
    VCALL(v7, 12)(v7, v4) /* likely */;
    v8 = (void *)a3->f0x18_64;
    v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x18_32)) / 1536.0f;
    v10 = (uint32_t)VCALL(v8, 18)(v8) /* likely */;
    if (v10 == 0) {
        sub_14135f720(v4);
        return;
    }
    v11 = 0;
    do {
        if (*(uint64_u *)(sub_141400780(v4, v11) + 16) != 0) goto continue_b27;
        v12 = (void *)a3->f0x18_64;
        v13 = (void *)VCALL(v12, 14)(v12, v11) /* likely */;
        if (v13 == NULL) goto continue_b27;
        v14 = *(ptr_u *)v13;
        local_a8 = 0x3f800000;
        *(uint64_u *)local_128 = 0x7149f2ca7149f2ca;
        *(uint64_u *)&local_128[8] = 0xf149f2caf149f2ca;
        local_98 = 0x3f80000000000000;
        v15 = VTCALL(v14, 6)(v13, v14) /* likely */;
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)local_f8 = v15;
        *(uint64_u *)&local_f8[4] = 0;
        *(uint64_u *)local_ec = 0;
        local_e4 = 0;
        *(uint64_u *)local_dc = 0;
        *(uint64_u *)local_d4 = 0;
        local_cc = 0;
        *(uint8_t *)&local_c8[4] = 0;
        if ((uint32_t)VCALL(v13, 8)(v13, local_f8, local_78, &local_88) /* likely */ != 0) {
            do {
                if (local_88 == local_84) {
                    VCALL(v13, 10)(v13, local_f8) /* likely */;
                } else {
                    sub_1413d64e0(v13, &local_a8, local_f8, local_78, local_128);
                }
            } while ((uint32_t)VCALL(v13, 8)(v13, local_f8, local_78, &local_88) /* likely */ != 0);
        }
        v16 = *(float_u *)&local_128[8];
        v17 = *(float_u *)local_128;
        if (!(v16 - v17 > 0.0f)) goto continue_b27;
        v18 = *(float_u *)&local_128[12];
        v19 = *(float_u *)&local_128[4];
        if (!(v18 - v19 > 0.0f)) goto continue_b27;
        v20 = v_sitof32x4((uint128_t)a1->f0x1c_32);
        *(uint64_u *)local_c8 = 0;
        v21 = v16 * v9 + as_f32((uint32_t)v20);
        v22 = v17 * v9 - as_f32((uint32_t)v20);
        v23 = v19 * v9 - as_f32((uint32_t)v20);
        *(float_u *)&local_d4[4] = v21;
        v24 = v18 * v9 + as_f32((uint32_t)v20);
        *(float_u *)&local_dc[4] = v22;
        *(float_u *)local_d4 = v23;
        local_cc = as_u32(v24);
        if (!(v21 - v22 > 0.0f)) goto continue_b27;
        if (!(v24 - v23 > 0.0f)) goto continue_b27;
        *(ptr_u *)local_f8 = a3;
        *(uint32_u *)&local_f8[8] = v11;
        *(uint64_u *)local_ec = 0xffffffffffffffff;
        v25 = sub_1414571b0(v13);
        v26 = (struct s_141457a00_33 *)a1->f0x3f8_64;
        *(ptr_u *)local_128 = a3;
        *(ptr_u *)&local_128[8] = v13;
        local_118 = v25;
        if (v26 == NULL) {
            v27 = a3;
            v28 = 0;
        } else {
            v29 = sub_141456d00((void *)a1 + 1016, local_128, (((uint64_t)a3 >> 6) ^ (uint32_t)v25 ^ (uint64_t)a3) & v26->f0x8_64);
            if (v29 < 0) {
                v27 = *(ptr_u *)local_128;
                v28 = 0;
            } else {
                v28 = a1->f0x3f8_64 + 32 + v29 * 48;
                v27 = *(ptr_u *)local_128;
            }
        }
        v30 = v28 == 0 ? 0 : v28 + 24;
        if (v30 == 0) {
            local_108 = a2->f0x8_32;
            local_b8 = (uint64_t)local_128;
            local_b0 = (uint64_t)&local_108;
            sub_141456b20((void *)a1 + 1016, (void *)a1 + 1016, &local_b8, ((uint64_t)v27 >> 6) ^ local_118 ^ (uint64_t)v27);
        } else {
            *(uint32_u *)local_ec = *(uint32_u *)v30;
        }
        sub_141457800(a2, local_f8);
    continue_b27:
        v31 = v11 + 1;
        v11 = v31;
    } while (v11 < v10);
    sub_14135f720(v4);
    return;
}
