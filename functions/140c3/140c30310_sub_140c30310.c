/* sub_140c30310 @ 0x140c30310
 * 580 bytes, 18 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c303bf sub_140c195e0
 *   0x140c303f1 (indirect)
 *   0x140c3040b ordinal_15 (import)
 *   0x140c30432 sub_140398300
 *   0x140c30453 sub_1403c4d50
 *   0x140c304a0 sub_140396550
 *   0x140c304b7 sub_140324820
 *   0x140c304d0 sub_140324820
 *   0x140c304e9 sub_140324820
 *   0x140c30514 (indirect)
 *   0x140c30524 sub_140c0ff20
 *   0x140c30534 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d7f4a0 u"EMeshBeaconBandwidthTestType"
 *   0x141d7f4e0 u"Beacon (%s) host (%s) requesting (%s) bandwidth test with bu..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b158 g_14250b158 read 8
 * interface:
 *   signature: void sub_140c30310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140c30310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30310_0) == 120, "");

struct s_140c30310_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30310_1) == 28, "");

struct s_140c30310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30310_32) == 12, "");

struct s_140c30310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30310_33) == 8, "");

struct s_140c30310_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30310_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c30310 sub_140c30310 (580 bytes)
// likely: that there is no result (heuristic)
void sub_140c30310(struct s_140c30310_0 *a1, struct s_140c30310_1 *a2)
{
    int64_t v1, v2, v3, v5;
    uint8_t v4, v11, v12, v13, v14;
    uint32_t v6, v15;
    uint64_t v7, v16, v18, v20, v21, v22;
    struct s_140c30310_32 *v8;
    void *v9;
    struct s_140c30310_33 *v10;
    struct s_140c30310_34 *v17;
    uint128_t v19;
    uint8_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (int32_t)a2->f0x8_32;
    v2 = a2->f0x10_64;
    v3 = v2 + 1;
    if (v3 > v1) {
        a2->f0x18_32 = 1;
        v3 = v2;
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(v2 + a2->f0x0_64);
        a2->f0x10_64 = v3;
    }
    v5 = v3 + 4;
    if (v5 > v1) {
        a2->f0x18_32 = 1;
        v6 = 0;
    } else {
        v7 = a2->f0x0_64 + v3;
        v6 = ((((*(uint8_t *)(v7 + 1) | ((uint32_t)*(uint8_t *)v7 << 8)) << 8) | *(uint8_t *)(v7 + 2)) << 8) | *(uint8_t *)(v7 + 3);
        a2->f0x10_64 = v5;
    }
    v8 = (struct s_140c30310_32 *)sub_140c195e0(&local_68, v4, u"EMeshBeaconBandwidthTestType");
    if (v8->f0x8_32 == 0) {
        local_90 = (uint64_t)&g_141a682c0;
    } else {
        local_90 = v8->f0x0_64;
    }
    v9 = (void *)a1->f0x70_64;
    v10 = (struct s_140c30310_33 *)VCALL(v9, 17)(v9, local_58) /* likely */;
    v11 = v10->f0x4_8;
    v12 = v10->f0x5_8;
    v13 = v10->f0x6_8;
    v14 = v10->f0x7_8;
    v15 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v10->f0x2_16) /* likely */;
    sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v11, v12, v13, v14, v15) /* likely */;
    v16 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    v17 = (struct s_140c30310_34 *)sub_1403c4d50((void *)a1 + 132, &local_78);
    if (v17->f0x8_32 == 0) {
        v18 = (uint64_t)&g_141a682c0;
    } else {
        v18 = v17->f0x0_64;
    }
    v19 = v_sitof32x4((uint128_t)v6);
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) host (%s) requesting (%s) bandwidth test with buffer size (%.3f KB).", v18, v16, local_90, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v19, as_u32(as_f32((uint32_t)v19) * 0.0009765625f), 0, 32))) /* likely */;
    local_70 = 0;
    v20 = local_78;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v21 = local_88;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_88 = 0;
    }
    local_60 = 0;
    v22 = local_68;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    local_98 = v4;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b158, (void *)a1 + 400, &local_98, 0) /* likely */;
    sub_140c0ff20(a1, v4, v6);
    return;
}
