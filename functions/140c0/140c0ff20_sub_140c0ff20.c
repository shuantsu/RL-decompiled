/* sub_140c0ff20 @ 0x140c0ff20
 * 1281 bytes, 39 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0ffba sub_140324c10
 *   0x140c0ffd8 memset (import)
 *   0x140c10025 (indirect)
 *   0x140c10058 (indirect)
 *   0x140c10073 ordinal_15 (import)
 *   0x140c10099 sub_140398300
 *   0x140c100bd sub_1403c4d50
 *   0x140c10107 sub_140396550
 *   0x140c1011c sub_140324820
 *   0x140c10132 sub_140324820
 *   0x140c10155 (indirect)
 *   0x140c1016f (indirect)
 *   0x140c1018a ordinal_15 (import)
 *   0x140c101b0 sub_140398300
 *   0x140c101d4 sub_1403c4d50
 *   0x140c1020a sub_140396550
 *   0x140c1021f sub_140324820
 *   0x140c10235 sub_140324820
 *   0x140c1024c sub_140324820
 *   0x140c10262 (indirect)
 *   0x140c1027d ordinal_15 (import)
 *   0x140c102a3 sub_140398300
 *   0x140c102c7 sub_1403c4d50
 *   0x140c102f1 sub_140396550
 *   0x140c10306 sub_140324820
 *   0x140c1031c sub_140324820
 *   0x140c10332 (indirect)
 *   0x140c1034d ordinal_15 (import)
 *   0x140c10373 sub_140398300
 *   0x140c10397 sub_1403c4d50
 *   0x140c103c6 sub_140396550
 *   0x140c103db sub_140324820
 *   0x140c103f1 sub_140324820
 *   0x140c10401 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d7faf0 u"Beacon (%s) starting upstream bandwidth test to (%s) BytesSe..."
 *   0x141d7fbb0 u"Beacon (%s) failed upstream bandwidth test to (%s) BytesSent..."
 *   0x141d7fc40 u"Beacon (%s) upstream bandwidth test to (%s) failed. Upstream..."
 *   0x141d7fd00 u"Beacon (%s) upstream bandwidth test to (%s) failed. Buffer s..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c0ff20(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140c0ff20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[28];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[140];
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[2];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_0) == 316, "");

struct s_140c0ff20_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_32) == 6, "");

struct s_140c0ff20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_33) == 8, "");

struct s_140c0ff20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c0ff20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_35) == 8, "");

struct s_140c0ff20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_36) == 12, "");

struct s_140c0ff20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_37) == 8, "");

struct s_140c0ff20_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_38) == 12, "");

struct s_140c0ff20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_39) == 8, "");

struct s_140c0ff20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ff20_40) == 12, "");

// 0x140c0ff20 sub_140c0ff20 (1281 bytes)
// likely: the result (heuristic)
int32_t sub_140c0ff20(struct s_140c0ff20_0 *a1, uint8_t a2, int32_t a3)
{
    int32_t v1, v2;
    uint32_t v3, v10, v22, v30, v39, v52, v59;
    void *v4, *v16, *v29, *v31, *v33, *v46;
    struct s_140c0ff20_39 *v5;
    uint8_t v6, v7, v8, v9, v18, v19, v20, v21, v35, v36, v37, v38, v45, v48, v49, v50, v51;
    uint64_t v11, v13, v14, v15, v23, v25, v26, v27, v32, v40, v42, v43, v44, v53, v55, v57, v58;
    struct s_140c0ff20_40 *v12;
    struct s_140c0ff20_37 *v17;
    struct s_140c0ff20_38 *v24;
    struct s_140c0ff20_32 *v28;
    struct s_140c0ff20_35 *v34;
    struct s_140c0ff20_36 *v41;
    struct s_140c0ff20_33 *v47;
    struct s_140c0ff20_34 *v54;
    uint128_t v56;
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[8];
    uint8_t local_50[16];

    local_6c = 0;
    if (a2 == 0) {
        a1->f0x128_8 = 0;
        a1->f0x138_32 = 0;
        v1 = a1->f0x94_32;
        v2 = a1->f0x98_32;
        if (a3 < v2) {
            v3 = v2;
        } else {
            v3 = a3 < v1 ? a3 : v1;
        }
        if ((int32_t)v3 < 1) {
            v4 = (void *)a1->f0x70_64;
            v5 = (struct s_140c0ff20_39 *)VCALL(v4, 17)(v4, local_50) /* likely */;
            v6 = v5->f0x4_8;
            v7 = v5->f0x5_8;
            v8 = v5->f0x6_8;
            v9 = v5->f0x7_8;
            v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v5->f0x2_16) /* likely */;
            sub_140398300(&local_98, u"%i.%i.%i.%i:%i", v6, v7, v8, v9, v10) /* likely */;
            v11 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v12 = (struct s_140c0ff20_40 *)sub_1403c4d50((void *)a1 + 132, &local_80);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) upstream bandwidth test to (%s) failed. Buffer size is invalid TestBufferSize=%d.", v13, v11, a3) /* likely */;
            local_78 = 0;
            v14 = local_80;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_80 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v15 = local_98;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
        } else if (a1->f0x129_8 == 3) {
            v16 = (void *)a1->f0x70_64;
            v17 = (struct s_140c0ff20_37 *)VCALL(v16, 17)(v16, local_50) /* likely */;
            v18 = v17->f0x4_8;
            v19 = v17->f0x5_8;
            v20 = v17->f0x6_8;
            v21 = v17->f0x7_8;
            v22 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v17->f0x2_16) /* likely */;
            sub_140398300(&local_98, u"%i.%i.%i.%i:%i", v18, v19, v20, v21, v22) /* likely */;
            v23 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v24 = (struct s_140c0ff20_38 *)sub_1403c4d50((void *)a1 + 132, &local_80);
            if (v24->f0x8_32 == 0) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = v24->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) upstream bandwidth test to (%s) failed. Upstream test is already in progress.", v25, v23) /* likely */;
            local_78 = 0;
            v26 = local_80;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                local_80 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v27 = local_98;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
            }
        } else {
            local_68 = 0;
            *(uint64_u *)local_5c = 512;
            local_60 = 0;
            v28 = (struct s_140c0ff20_32 *)sub_140324c10(0, 512, 8) /* likely */;
            local_68 = (uint64_t)v28;
            local_60 = 512;
            memset(v28, 0, 512) /* likely */;
            v28->f0x0_16 = 2;
            v28->f0x2_8 = (uint8_t)(v3 >> 24);
            v28->f0x3_8 = (uint8_t)(v3 >> 16);
            v28->f0x4_8 = (uint8_t)(v3 >> 8);
            v28->f0x5_8 = v3;
            *(uint32_u *)&local_5c[4] = 6;
            local_70 = 0;
            v29 = (void *)a1->f0x70_64;
            v30 = (uint32_t)VCALL(v29, 13)(v29, v28, 6, &local_70) /* likely */;
            local_6c = v30;
            *(uint128_u *)&a1->f0x128_8 = 0;
            a1->f0x138_32 = 0;
            if (v30 == 0) {
                v31 = *(ptr_u *)&g_14250ade0;
                v32 = VCALL(v31, 18)(v31, 0xffffffff) /* likely */;
                local_88 = local_70;
                v33 = (void *)a1->f0x70_64;
                v34 = (struct s_140c0ff20_35 *)VCALL(v33, 17)(v33, local_50) /* likely */;
                v35 = v34->f0x4_8;
                v36 = v34->f0x5_8;
                v37 = v34->f0x6_8;
                v38 = v34->f0x7_8;
                v39 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v34->f0x2_16) /* likely */;
                sub_140398300(&local_98, u"%i.%i.%i.%i:%i", v35, v36, v37, v38, v39) /* likely */;
                v40 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                v41 = (struct s_140c0ff20_36 *)sub_1403c4d50((void *)a1 + 132, &local_80);
                if (v41->f0x8_32 == 0) {
                    v42 = (uint64_t)&g_141a682c0;
                } else {
                    v42 = v41->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed upstream bandwidth test to (%s) BytesSent=%d (%s)", v42, v40, local_88, v32) /* likely */;
                local_78 = 0;
                v43 = local_80;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                    local_80 = 0;
                }
                *(uint64_u *)local_90 = 0;
                v44 = local_98;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                }
                v45 = 7;
            } else {
                local_88 = local_70;
                v46 = (void *)a1->f0x70_64;
                v47 = (struct s_140c0ff20_33 *)VCALL(v46, 17)(v46, local_50) /* likely */;
                v48 = v47->f0x4_8;
                v49 = v47->f0x5_8;
                v50 = v47->f0x6_8;
                v51 = v47->f0x7_8;
                v52 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v47->f0x2_16) /* likely */;
                sub_140398300(&local_98, u"%i.%i.%i.%i:%i", v48, v49, v50, v51, v52) /* likely */;
                v53 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                v54 = (struct s_140c0ff20_34 *)sub_1403c4d50((void *)a1 + 132, &local_80);
                if (v54->f0x8_32 == 0) {
                    v55 = (uint64_t)&g_141a682c0;
                } else {
                    v55 = v54->f0x0_64;
                }
                v56 = v_sitof32x4((uint128_t)v3);
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) starting upstream bandwidth test to (%s) BytesSent=%d. Total BufferSize=%.3f KB", v55, v53, local_88, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v56, as_u32(as_f32((uint32_t)v56) * 0.0009765625f), 0, 32))) /* likely */;
                local_78 = 0;
                v57 = local_80;
                if (v57 != 0) {
                    sub_140324820(v57) /* likely */;
                    local_80 = 0;
                }
                *(uint64_u *)local_90 = 0;
                v58 = local_98;
                if (v58 != 0) {
                    sub_140324820(v58) /* likely */;
                }
                a1->f0x12c_32 = v3;
                v45 = 3;
            }
            a1->f0x129_8 = v45;
            if (v28 != NULL) {
                sub_140324820(v28) /* likely */;
            }
        }
        v59 = local_6c;
    } else {
        v59 = 0;
    }
    return v59;
}
