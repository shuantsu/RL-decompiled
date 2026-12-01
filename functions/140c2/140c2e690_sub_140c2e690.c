/* sub_140c2e690 @ 0x140c2e690
 * 772 bytes, 29 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2e748 sub_140c195e0
 *   0x140c2e775 (indirect)
 *   0x140c2e790 ordinal_15 (import)
 *   0x140c2e7b6 sub_140398300
 *   0x140c2e7de sub_1403c4d50
 *   0x140c2e818 sub_140396550
 *   0x140c2e82e sub_140324820
 *   0x140c2e844 sub_140324820
 *   0x140c2e85a sub_140324820
 *   0x140c2e884 sub_140396550
 *   0x140c2e898 sub_140c10650
 *   0x140c2e8b4 (indirect)
 *   0x140c2e8cf ordinal_15 (import)
 *   0x140c2e8f5 sub_140398300
 *   0x140c2e90f sub_1403c4d50
 *   0x140c2e93e sub_140396550
 *   0x140c2e951 sub_140324820
 *   0x140c2e967 sub_140324820
 *   0x140c2e974 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d812e8 u"EMeshBeaconBandwidthTestType"
 *   0x141d81330 u"Beacon (%s) received bandwidth test start from client (%s) (..."
 *   0x141d81410 u"(UMeshBeaconHost.ProcessClientBeginBandwidthTest): Bandwidth..."
 *   0x141d814c0 u"Beacon (%s) can't start test for client (%s) (PlayerNetId=0x..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140c2e690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c2f450_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140c2e690_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_2) == 88, "");

struct s_140c2e690_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_1) == 28, "");

struct s_140c2e690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_32) == 12, "");

struct s_140c2e690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_33) == 8, "");

struct s_140c2e690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_34) == 273, "");

struct s_140c2e690_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c10650_1; /* likely: accessed elsewhere (types.h) */

struct s_140c2e690_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_36) == 88, "");

struct s_140c2e690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_37) == 8, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2e690_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e690_38) == 12, "");

// 0x140c2e690 sub_140c2e690 (772 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2e690(void *a1, struct s_140c2e690_1 *a2, struct s_140c2e690_2 *a3)
{
    int64_t v1, v2, v3, v6;
    uint8_t v4, v5, v13, v14, v15, v16, v30, v31, v32, v33;
    uint32_t v7, v17, v34;
    uint64_t v8, v10, v18, v22, v23, v24, v25, v27, v35, v37, v38, v39, v40;
    struct s_140c2e690_32 *v9;
    void *v11, *v20, *v28;
    struct s_140c2e690_33 *v12;
    struct s_140c2e690_34 *v19;
    struct s_140c2e690_35 *v21;
    struct s_140c2e690_36 *v26;
    struct s_140c2e690_37 *v29;
    struct s_140c2e690_38 *v36;
    uint8_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_70 = (uint64_t)a3;
    local_80 = (uint64_t)a1;
    local_a8 = 0;
    v1 = (int32_t)a2->f0x8_32;
    v2 = a2->f0x10_64;
    v3 = v2 + 1;
    if (v3 > v1) {
        a2->f0x18_32 = 1;
        v3 = v2;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v2 + a2->f0x0_64);
        local_a8 = v5;
        a2->f0x10_64 = v3;
        v4 = v5;
    }
    v6 = v3 + 4;
    if (v6 > v1) {
        a2->f0x18_32 = 1;
        v7 = 0;
    } else {
        v8 = v3 + a2->f0x0_64;
        v7 = ((((*(uint8_t *)(v8 + 1) | ((uint32_t)*(uint8_t *)v8 << 8)) << 8) | *(uint8_t *)(v8 + 2)) << 8) | *(uint8_t *)(v8 + 3);
        a2->f0x10_64 = v6;
    }
    v9 = (struct s_140c2e690_32 *)sub_140c195e0(&local_68, v4, u"EMeshBeaconBandwidthTestType");
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    local_78 = a3->f0x0_64;
    v11 = (void *)a3->f0x50_64;
    v12 = (struct s_140c2e690_33 *)VCALL(v11, 17)(v11, local_58) /* likely */;
    v13 = v12->f0x4_8;
    v14 = v12->f0x5_8;
    v15 = v12->f0x6_8;
    v16 = v12->f0x7_8;
    v17 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v12->f0x2_16) /* likely */;
    sub_140398300(&local_a0, u"%i.%i.%i.%i:%i", v13, v14, v15, v16, v17) /* likely */;
    v18 = *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0;
    v19 = (struct s_140c2e690_34 *)local_80;
    v20 = (void *)v19 + 132;
    local_80 = (uint64_t)v20;
    v21 = (struct s_140c2e690_35 *)sub_1403c4d50(v20, &local_90);
    if (v21->f0x8_32 == 0) {
        v22 = (uint64_t)&g_141a682c0;
    } else {
        v22 = v21->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) received bandwidth test start from client (%s) (PlayerNetId=0x%016I64X). Starting test Type=%s.", v22, v18, local_78, v10) /* likely */;
    local_88 = 0;
    v23 = local_90;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_90 = 0;
    }
    *(uint64_u *)local_98 = 0;
    v24 = local_a0;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_a0 = 0;
    }
    local_60 = 0;
    v25 = local_68;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    if ((v19->f0x110_8 & 1) == 0) {
        v26 = (struct s_140c2e690_36 *)local_70;
        v27 = v26->f0x0_64;
        v28 = (void *)v26->f0x50_64;
        v29 = (struct s_140c2e690_37 *)VCALL(v28, 17)(v28, local_58) /* likely */;
        v30 = v29->f0x4_8;
        v31 = v29->f0x5_8;
        v32 = v29->f0x6_8;
        v33 = v29->f0x7_8;
        v34 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v29->f0x2_16) /* likely */;
        sub_140398300(&local_a0, u"%i.%i.%i.%i:%i", v30, v31, v32, v33, v34) /* likely */;
        v35 = *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0;
        v36 = (struct s_140c2e690_38 *)sub_1403c4d50(local_80, &local_90);
        if (v36->f0x8_32 == 0) {
            v37 = (uint64_t)&g_141a682c0;
        } else {
            v37 = v36->f0x0_64;
        }
        v38 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) can't start test for client (%s) (PlayerNetId=0x%016I64X). Bandwidth testing has been disabled.", v37, v35, v27) /* likely */;
        local_88 = 0;
        v39 = local_90;
        if (v39 != 0) {
            v38 = sub_140324820(v39) /* likely */;
            local_90 = 0;
        }
        *(uint64_u *)local_98 = 0;
        v40 = local_a0;
        if (v40 != 0) {
            v38 = sub_140324820(v40) /* likely */;
        }
    } else if (local_a8 == 0) {
        v38 = sub_140c10650(v19, local_70, v7);
    } else {
        v38 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"(UMeshBeaconHost.ProcessClientBeginBandwidthTest): Bandwidth test type not implemented!") /* likely */;
    }
    return v38;
}
