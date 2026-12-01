/* sub_1413cf620 @ 0x1413cf620
 * 1056 bytes, 32 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cf64a (indirect)
 *   0x1413cf660 sub_1413ce6e0
 *   0x1413cf680 sub_1413cc2a0
 *   0x1413cf69b sub_1413c7bc0
 *   0x1413cf70d sub_1413c7e10
 *   0x1413cf718 sub_1413c7cc0
 *   0x1413cf737 sub_14135f720
 *   0x1413cf749 (indirect)
 *   0x1413cf7d4 sub_1413c7bc0
 *   0x1413cf803 (indirect)
 *   0x1413cf8e4 sub_141386a70
 *   0x1413cf8fc sub_14135f720
 *   0x1413cf913 sub_1413e3730
 *   0x1413cf948 sub_1413e4540
 *   0x1413cf95e sub_1413e44c0
 *   0x1413cf974 sub_1413e44c0
 *   0x1413cf98a sub_1413e44c0
 *   0x1413cf99a sub_1413e4270
 *   0x1413cf9aa sub_1413e5520
 *   0x1413cf9eb (indirect)
 *   0x1413cf9f5 (indirect)
 *   0x1413cfa0b sub_1413c7bc0
 *   0x1413cfa30 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413cf620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cf620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1413cf620_36 * */
    uint8_t _pad_0x28[66];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct s_1413cf620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf620_0) == 136, "");

struct s_1413cf620_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf620_1) == 32, "");

struct s_1413c7bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cf620_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_1413cf620_33 * */
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[8];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf620_32) == 97, "");

struct s_1413cf620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7bc0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf620_33) == 40, "");

struct s_1413cf620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf620_34) == 11, "");

struct s_1413cf620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf620_35) == 12, "");

struct s_1413cf620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf620_36) == 24, "");

struct s_141386a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7bc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413cf620 sub_1413cf620 (1056 bytes)
// likely: the result (heuristic)
uint64_t sub_1413cf620(struct s_1413cf620_0 *a1, struct s_1413cf620_1 *a2)
{
    uint16_t v1;
    struct s_1413c7bc0_0 *v2;
    uint64_t v3, v5, v7, v12, v16, v21;
    struct s_1413cf620_32 *v4, *v9, *v10, *v14, *v22;
    void *v6, *v8, *v13, *v20, *v24;
    uint128_t v11, v18, v19;
    struct s_1413cf620_33 *v15, *v17, *v23;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    if (a1->f0x78_64 != 0) {
        if ((uint8_t)VCALL(a1, 79)(a1) /* likely */ == 0 && a1->f0x78_64 != 0) {
            sub_1413ce6e0(a1, 0) /* likely */;
        }
    }
    v1 = a1->f0x6a_16 >> 15;
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_1413c7bc0_0 *)sub_1413cc2a0(a1);
    if (a1->f0x80_64 == 0) {
        v3 = (uint64_t)v2;
    } else {
        sub_1413c7bc0(v2, 0);
        v4 = (struct s_1413cf620_32 *)a1->f0x80_64;
        if (v4->f0x60_8 != 0) {
            v3 = sub_1413c7cc0(v2, (void *)v4 + 48);
        } else {
            local_78 = v4->f0x30_32;
            local_74 = v4->f0x34_32;
            local_70 = v4->f0x38_32;
            local_6c = v4->f0x3c_32;
            local_68 = v4->f0x40_32;
            local_64 = v4->f0x44_32;
            local_60 = v4->f0x48_32;
            local_5c = v4->f0x4c_32;
            v3 = sub_1413c7e10(v2, &local_78);
        }
    }
    if (a2 != NULL) {
        v5 = (uint64_t)v2 & 0xfffffffffffff000;
        v6 = (void *)(v5 + 32);
        v7 = (uint64_t)(uint32_t)((int64_t)((uint64_t)v2 - v5 - 56) / 56) << 3;
        if (((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)v6 + v7 + 40) + 10) >> 4) & 1) != 0) {
            sub_1413c7bc0(v2, 0);
        }
        if (a1->f0x80_64 == 0) {
            v8 = *(ptr_u *)&g_14251f348;
            v9 = (struct s_1413cf620_32 *)VCALL(v8, 14)(v8, a1, 112, local_88, 322) /* likely */;
            if (v9 != NULL) {
                v9->f0x0_64 = 0;
                v9->f0x8_64 = 0;
                v9->f0x10_64 = 0;
                v9->f0x18_64 = 0;
                v9->f0x20_64 = 0;
                v9->f0x30_64 = 0;
                v9->f0x38_64 = 0;
                v9->f0x40_64 = 0;
                v9->f0x48_64 = 0;
                v9->f0x50_64 = 0;
                v9->f0x58_64 = 0;
                v9->f0x30_32 = 0x3f800000;
                v9->f0x44_32 = 0x3f800000;
                v9->f0x58_32 = 0x3f800000;
            }
            a1->f0x80_64 = (uint64_t)v9;
        }
        v10 = (struct s_1413cf620_32 *)a1->f0x80_64;
        v11 = *(uint128_u *)&a2->f0x8_64;
        v12 = a2->f0x18_64;
        v10->f0x0_64 = a2->f0x0_64;
        v10->f0x18_64 = v12;
        *(uint128_u *)&v10->f0x8_64 = v11;
        v13 = *(ptr_u *)(*(uint64_u *)v6 + v7 + 40);
        v14 = (struct s_1413cf620_32 *)a1->f0x80_64;
        *(uint128_u *)&v14->f0x30_32 = *(uint128_u *)(v13 + 16);
        *(uint128_u *)&v14->f0x40_32 = *(uint128_u *)(v13 + 32);
        *(uint128_u *)&v14->f0x50_64 = *(uint128_u *)(v13 + 48);
        *(uint8_t *)(a1->f0x80_64 + 96) = (uint8_t)(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v6 + v7 + 40) + 10) >> 9) & 1;
        v15 = (struct s_1413cf620_33 *)sub_141386a70(*(uint64_u *)(a1->f0x20_64 + 16));
        v16 = a1->f0x80_64 + 32;
        v17 = *(ptr_u *)v16;
        if (v17 != NULL) {
            sub_14135f720(v17);
        }
        *(ptr_u *)v16 = v15;
        sub_1413e3730(*(uint64_u *)(a1->f0x80_64 + 32), 0xffffffff);
        v18 = v_fconvert64to32x2((uint128_t)as_u64(a2->f0x18_f64 - a2->f0x8_f64));
        v19 = v_fconvert64to32x2((uint128_t)as_u64(a2->f0x10_f64 - a2->f0x0_f64));
        sub_1413e4540(*(uint64_u *)(a1->f0x80_64 + 32), 0.0, 0.0);
        sub_1413e44c0(*(uint64_u *)(a1->f0x80_64 + 32), v19, 0.0);
        sub_1413e44c0(*(uint64_u *)(a1->f0x80_64 + 32), v19, v18);
        sub_1413e44c0(*(uint64_u *)(a1->f0x80_64 + 32), 0.0, v18);
        sub_1413e4270(*(uint64_u *)(a1->f0x80_64 + 32));
        sub_1413e5520(*(uint64_u *)(a1->f0x80_64 + 32));
        v20 = (void *)a1->f0x0_64;
        v21 = *(uint64_u *)(*(uint64_u *)v6 + v7 + 40);
        if (*(uint8_t *)(a1->f0x80_64 + 96) != 0) {
            VTCALL(v20, 5)(a1, v21 + 16) /* likely */;
        } else {
            VTCALL(v20, 3)(a1, v21 + 16) /* likely */;
        }
        v3 = sub_1413c7bc0(v2, *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 32) + 32));
    } else {
        v22 = (struct s_1413cf620_32 *)a1->f0x80_64;
        if (v22 != NULL) {
            v23 = (struct s_1413cf620_33 *)v22->f0x20_64;
            if (v23 != NULL) {
                sub_14135f720(v23);
            }
            v24 = *(ptr_u *)&g_14251f348;
            v3 = VCALL(v24, 12)(v24, v22) /* likely */;
        }
        a1->f0x80_64 = 0;
    }
    return v3;
}
