/* sub_1414e3030 @ 0x1414e3030
 * 521 bytes, 10 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e30b2 (indirect)
 *   0x1414e30c2 (indirect)
 *   0x1414e30cc sub_1413cb900
 *   0x1414e31c5 (indirect)
 *   0x1414e320c sub_14135f700
 *   0x1414e3223 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1414e3030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e3030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e3030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3030_0) == 40, "");

struct s_1414e3030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64; /* struct s_1414e3030_33 * */
    uint8_t _pad_0x40[40];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3030_32) == 106, "");

struct s_1414e3030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3030_33) == 108, "");

struct s_1414e3030_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3030_34) == 32, "");

struct s_1414e3030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3030_35) == 107, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e3030 sub_1414e3030 (521 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1414e3030(struct s_1414e3030_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1414e3030_32 *v1, *v7;
    struct s_1414e3030_33 *v2, *v3;
    uint32_t v4;
    uint16_t v5;
    uint128_t v6;
    struct s_1414e3030_34 *v8;
    uint64_t v9, v10, v11;
    struct s_1414e3030_35 *v12;
    void *v13;
    struct s_14135f700_0 *v14;
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint16_t local_68;
    uint32_t local_66;

    local_d8 = a4;
    v1 = (struct s_1414e3030_32 *)a1->f0x20_64;
    v2 = (struct s_1414e3030_33 *)v1->f0x38_64;
    v3 = ((uint8_t)(v2->f0x6a_16 >> 10) & 1) != 0 ? v2 : NULL;
    if (v3 == NULL) {
        return NULL;
    }
    if (a3 > 0x7efffffd) {
        return NULL;
    }
    v4 = v1->f0x28_32;
    v5 = v1->f0x68_16;
    v6 = VCALL(v1, 17)(v1, v2) /* likely */;
    v7 = (struct s_1414e3030_32 *)a1->f0x20_64;
    v8 = (struct s_1414e3030_34 *)VCALL(v7, 2)(v7) /* likely */;
    v9 = sub_1413cb900(a1->f0x20_64);
    local_c8 = *(uint128_u *)v9;
    v10 = a1->f0x20_64;
    local_b8 = *(uint128_u *)(v9 + 16);
    local_a8 = v8->f0x0_32;
    local_a4 = v8->f0x4_32;
    local_a0 = v8->f0x8_32;
    local_9c = v8->f0xc_32;
    v11 = local_d8;
    local_98 = v8->f0x10_32;
    local_94 = v8->f0x14_32;
    local_90 = v8->f0x18_32;
    local_8c = v8->f0x1c_32;
    local_80 = v6;
    local_88 = 0;
    local_66 = 0x100000c;
    local_7c = a3;
    local_78 = v4;
    local_68 = v5;
    local_70 = 0;
    v12 = (struct s_1414e3030_35 *)VCALL(v3, 122)(v3, &local_c8, a2, 0, v11, 0xffffffff, 1, 0, v10) /* likely */;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = v12->f0x6a_8 >> 7 != 0 ? (void *)v12 : NULL;
    }
    v14 = (struct s_14135f700_0 *)local_88;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    return v13;
}
