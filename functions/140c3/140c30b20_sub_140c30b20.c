/* sub_140c30b20 @ 0x140c30b20
 * 1011 bytes, 26 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c30b45 __chkstk
 *   0x140c30b8d (indirect)
 *   0x140c30ba8 ordinal_15 (import)
 *   0x140c30bcf sub_140398300
 *   0x140c30bf6 sub_1403c4d50
 *   0x140c30c29 sub_140396550
 *   0x140c30c3e sub_140324820
 *   0x140c30c57 sub_140324820
 *   0x140c30c7b memset (import)
 *   0x140c30cb3 (indirect)
 *   0x140c30cf2 (indirect)
 *   0x140c30d0d ordinal_15 (import)
 *   0x140c30d34 sub_140398300
 *   0x140c30d5b sub_1403c4d50
 *   0x140c30d85 sub_140396550
 *   0x140c30d9a sub_140324820
 *   0x140c30db3 sub_140324820
 *   0x140c30dd0 (indirect)
 *   0x140c30dff (indirect)
 *   0x140c30e17 ordinal_15 (import)
 *   0x140c30e3e sub_140398300
 *   0x140c30e66 (indirect)
 *   0x140c30e7b sub_1403c4d50
 *   0x140c30eaa sub_140396550
 *   0x140c30ebf sub_140324820
 *   0x140c30ed8 sub_140324820
 *   0x140c30ee8 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d803c0 u"Beacon (%s) upstream bandwidth test to (%s) timed out sendin..."
 *   0x141d80520 u"Beacon (%s) completed sending data for bandwith test to (%s)..."
 *   0x141d80610 u"Beacon (%s) socket error (%s) detected trying to send packet..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c30b20(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c30b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[36];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[137];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[2];
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    union { uint32_t f0x138_32; float f0x138_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30b20_0) == 316, "");

struct s_140c30b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30b20_32) == 8, "");

struct s_140c30b20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30b20_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c30b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30b20_34) == 8, "");

struct s_140c30b20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30b20_35) == 12, "");

struct s_140c30b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30b20_36) == 8, "");

struct s_140c30b20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30b20_37) == 12, "");

// 0x140c30b20 sub_140c30b20 (1011 bytes)
// likely: that there is no result (heuristic)
void sub_140c30b20(struct s_140c30b20_0 *a1)
{
    float v1;
    int32_t v2;
    void *v3, *v4, *v6, *v14, *v21, *v33;
    uint32_t v5, v12, v20, v27, v39;
    struct s_140c30b20_36 *v7;
    uint8_t v8, v9, v10, v11, v23, v24, v25, v26, v35, v36, v37, v38;
    uint64_t v13, v15, v17, v18, v19, v28, v30, v31, v32, v40, v42, v43, v44;
    struct s_140c30b20_37 *v16;
    struct s_140c30b20_34 *v22;
    struct s_140c30b20_35 *v29;
    struct s_140c30b20_32 *v34;
    struct s_140c30b20_33 *v41;
    uint64_t local_2088;
    uint8_t local_2080[8];
    uint32_t local_2078;
    uint64_t local_2070;
    uint64_t local_2068;
    uint8_t local_2060[24];
    uint8_t local_2048[8192];

    __chkstk();
    v1 = a1->f0x138_f32;
    if (!(v1 >= a1->f0x9c_f32)) {
        memset(local_2048, 9, 8192) /* likely */;
        v2 = a1->f0x12c_32 - a1->f0x130_32;
        if (v2 < 1) {
            return;
        }
        local_2078 = 0;
        v3 = (void *)a1->f0x70_64;
        if ((uint32_t)VCALL(v3, 13)(v3, local_2048, (uint32_t)(v2 < 8193 ? v2 : 8192), &local_2078) /* likely */ == 0) {
            v4 = *(ptr_u *)&g_14250ade0;
            v5 = (uint32_t)VCALL(v4, 19)(v4) /* likely */;
            if (v5 == 0x2733) {
                return;
            }
            a1->f0x129_8 = 7;
            v6 = (void *)a1->f0x70_64;
            v7 = (struct s_140c30b20_36 *)VCALL(v6, 17)(v6, local_2060) /* likely */;
            v8 = v7->f0x4_8;
            v9 = v7->f0x5_8;
            v10 = v7->f0x6_8;
            v11 = v7->f0x7_8;
            v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v7->f0x2_16) /* likely */;
            sub_140398300(&local_2088, u"%i.%i.%i.%i:%i", v8, v9, v10, v11, v12) /* likely */;
            v13 = *(uint32_u *)local_2080 != 0 ? local_2088 : (uint64_t)&g_141a682c0;
            v14 = *(ptr_u *)&g_14250ade0;
            v15 = VCALL(v14, 18)(v14, v5) /* likely */;
            v16 = (struct s_140c30b20_37 *)sub_1403c4d50((void *)a1 + 132, &local_2070);
            if (v16->f0x8_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v16->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) socket error (%s) detected trying to send packet to (%s).", v17, v15, v13) /* likely */;
            local_2068 = 0;
            v18 = local_2070;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_2070 = 0;
            }
            *(uint64_u *)local_2080 = 0;
            v19 = local_2088;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
        } else {
            v20 = local_2078;
            a1->f0x130_32 = a1->f0x130_32 + v20;
            a1->f0x134_32 = v20;
            if ((int32_t)(a1->f0x12c_32 - a1->f0x130_32) > 0) {
                return;
            }
            v21 = (void *)a1->f0x70_64;
            v22 = (struct s_140c30b20_34 *)VCALL(v21, 17)(v21, local_2060) /* likely */;
            v23 = v22->f0x4_8;
            v24 = v22->f0x5_8;
            v25 = v22->f0x6_8;
            v26 = v22->f0x7_8;
            v27 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v22->f0x2_16) /* likely */;
            sub_140398300(&local_2088, u"%i.%i.%i.%i:%i", v23, v24, v25, v26, v27) /* likely */;
            v28 = *(uint32_u *)local_2080 != 0 ? local_2088 : (uint64_t)&g_141a682c0;
            v29 = (struct s_140c30b20_35 *)sub_1403c4d50((void *)a1 + 132, &local_2070);
            if (v29->f0x8_32 == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = v29->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) completed sending data for bandwith test to (%s).", v30, v28) /* likely */;
            local_2068 = 0;
            v31 = local_2070;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_2070 = 0;
            }
            *(uint64_u *)local_2080 = 0;
            v32 = local_2088;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            a1->f0x129_8 = 4;
        }
    } else {
        v33 = (void *)a1->f0x70_64;
        v34 = (struct s_140c30b20_32 *)VCALL(v33, 17)(v33, local_2060) /* likely */;
        v35 = v34->f0x4_8;
        v36 = v34->f0x5_8;
        v37 = v34->f0x6_8;
        v38 = v34->f0x7_8;
        v39 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v34->f0x2_16) /* likely */;
        sub_140398300(&local_2088, u"%i.%i.%i.%i:%i", v35, v36, v37, v38, v39) /* likely */;
        v40 = *(uint32_u *)local_2080 != 0 ? local_2088 : (uint64_t)&g_141a682c0;
        v41 = (struct s_140c30b20_33 *)sub_1403c4d50((void *)a1 + 132, &local_2070);
        if (v41->f0x8_32 == 0) {
            v42 = (uint64_t)&g_141a682c0;
        } else {
            v42 = v41->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) upstream bandwidth test to (%s) timed out sending data. CurrentBandwidthTest.ElapsedTestTime=%0.3f.", v42, v40, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1))) /* likely */;
        local_2068 = 0;
        v43 = local_2070;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
            local_2070 = 0;
        }
        *(uint64_u *)local_2080 = 0;
        v44 = local_2088;
        if (v44 != 0) {
            sub_140324820(v44) /* likely */;
        }
        a1->f0x129_8 = 5;
    }
    return;
}
