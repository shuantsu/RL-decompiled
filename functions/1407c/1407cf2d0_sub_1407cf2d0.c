/* sub_1407cf2d0 @ 0x1407cf2d0
 * 853 bytes, 31 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cf32d sub_140324c10
 *   0x1407cf352 (indirect)
 *   0x1407cf399 (indirect)
 *   0x1407cf3f4 (indirect)
 *   0x1407cf411 sub_1407cf630
 *   0x1407cf449 sub_140398300
 *   0x1407cf46f sub_1407d3190
 *   0x1407cf47f sub_1407d3150
 *   0x1407cf4a4 (indirect)
 *   0x1407cf4c2 (indirect)
 *   0x1407cf50a sqrt (import)
 *   0x1407cf524 (indirect)
 *   0x1407cf56d sub_140398300
 *   0x1407cf588 sub_140324820
 *   0x1407cf5a7 sub_140324820
 *   0x1407cf5cd sub_140324c10
 *   0x1407cf5ed memcpy (import)
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141c9f498 u"! Edge pending delete"
 *   0x141c9f4c8 u"! Edge not fully loaded!"
 *   0x141c9f500 u"(%s) -- (Len:%.2f EffecLen:%.2f Poly0Height:%.2f Poly1Height..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1407cf2d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407cf2d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_1) == 16, "");

struct s_1407cf2d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_1407cf2d0_32 * */
            uint8_t f0x10_8;
            uint8_t _pad_0x11[23];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[32];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[53];
            uint16_t f0x82_16;
            uint16_t f0x84_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_0) == 134, "");

struct s_1407cf2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_32) == 248, "");

struct s_1407cf2d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_33) == 12, "");

struct s_1407cf2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_34) == 164, "");

struct s_1407cf2d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_35) == 164, "");

struct s_1407cf2d0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_36) == 12, "");

struct s_1407cf2d0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_37) == 12, "");

struct s_1407cf2d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf2d0_38) == 12, "");

// 0x1407cf2d0 sub_1407cf2d0 (853 bytes)
// likely: the result (heuristic)
struct s_1407cf2d0_1 *sub_1407cf2d0(struct s_1407cf2d0_0 *a1, struct s_1407cf2d0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v11, v12, v13;
    uint64_t v3, v6, v9, v24, v25, v26, v27, v29, v30;
    struct s_1407cf2d0_32 *v7;
    struct s_1407cf2d0_33 *v8;
    uint8_t v10;
    struct s_1407cf2d0_36 *v14;
    struct s_1407cf2d0_37 *v15;
    float v16, v17, v18, v19, v20;
    uint128_t v21, v22;
    struct s_1407cf2d0_38 *v23;
    int32_t v28, v31;
    uint8_t local_b4[12];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((a1->f0x10_8 & 4) == 0) {
        if ((uint32_t)VCALL(a1, 26)(a1, 0) /* likely */ != 0) {
            v1 = a1->f0x10_32;
            v2 = v1 & 8;
            if (((uint8_t)v1 & 4) != 0) {
                if (v2 == 0) goto L_b27;
                v3 = VCALL(a1, 12)(a1) /* likely */;
            } else if (v2 != 0) {
                v3 = VCALL(a1, 12)(a1) /* likely */;
            } else {
                v3 = (uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240);
            }
            if (v3 != 0) {
                v4 = a1->f0x10_32;
                v5 = v4 & 8;
                if (((uint8_t)v4 & 4) != 0) {
                    if (v5 == 0) goto L_b27;
                    v6 = VCALL(a1, 13)(a1) /* likely */;
                } else if (v5 != 0) {
                    v6 = VCALL(a1, 13)(a1) /* likely */;
                } else {
                    v7 = (struct s_1407cf2d0_32 *)a1->f0x8_64;
                    v6 = (uint64_t)a1->f0x84_16 * 176 + v7->f0xf0_64;
                    if (*(uint64_u *)v6 == 0) {
                        *(ptr_u *)v6 = v7;
                        *(uint16_u *)(v6 + 8) = a1->f0x84_16;
                    }
                }
                if (v6 != 0) {
                    v8 = (struct s_1407cf2d0_33 *)sub_1407cf630(a1, local_b4, 1);
                    sub_140398300(&local_90, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)v8->f0x0_32), (uint64_t)v_fconvert32to64x2((uint64_t)v8->f0x4_32), (uint64_t)v_fconvert32to64x2((uint64_t)v8->f0x8_32)) /* likely */;
                    v9 = *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0;
                    v10 = a1->f0x4c_8;
                    v11 = *(uint32_u *)(sub_1407d3190(a1) + 160);
                    v12 = *(uint32_u *)(sub_1407d3150(a1) + 160);
                    v13 = a1->f0x28_32;
                    v14 = (struct s_1407cf2d0_36 *)VCALL(a1, 11)(a1, local_a8, 0, 0) /* likely */;
                    v15 = (struct s_1407cf2d0_37 *)VCALL(a1, 11)(a1, local_9c, 1, 0) /* likely */;
                    v16 = v14->f0x8_f32 - v15->f0x8_f32;
                    v17 = v14->f0x4_f32 - v15->f0x4_f32;
                    v18 = v14->f0x0_f32 - v15->f0x0_f32;
                    v19 = v16 * v16;
                    v20 = v18 * v18 + v17 * v17 + v19;
                    v21 = v_fconvert32to64x2((uint64_t)as_u32(v20));
                    if (0.0 > as_f64((uint64_t)v21)) {
                        sqrt(v21, v20, v19, /*out xmm0*/ &v22) /* likely */;
                    } else {
                        v22 = v_fsqrt64x2(v21);
                    }
                    v23 = (struct s_1407cf2d0_38 *)VCALL(a1, 3)(a1, &local_80) /* likely */;
                    if (v23->f0x8_32 == 0) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = v23->f0x0_64;
                    }
                    sub_140398300(a2, u"(%s) -- (Len:%.2f EffecLen:%.2f Poly0Height:%.2f Poly1Height:%2.f EdgeGroupID:%i) Ctr:%s", v24, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v22))), (uint64_t)v_fconvert32to64x2((uint64_t)v13), (uint64_t)v_fconvert32to64x2((uint64_t)v12), (uint64_t)v_fconvert32to64x2((uint64_t)v11), v10, v9) /* likely */;
                    local_78 = 0;
                    v25 = local_80;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                        local_80 = 0;
                    }
                    *(uint64_u *)local_88 = 0;
                    v26 = local_90;
                    if (v26 != 0) {
                        sub_140324820(v26) /* likely */;
                    }
                    return a2;
                }
            }
        }
    L_b27:
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 25;
        a2->f0xc_32 = 25;
        v27 = sub_140324c10(0, 50, 8) /* likely */;
        a2->f0x0_64 = v27;
        v28 = a2->f0x8_32;
        if (v28 == 0) {
            return a2;
        }
        v29 = v28;
        v30 = (uint64_t)u"! Edge not fully loaded!";
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 22;
        a2->f0xc_32 = 22;
        v27 = sub_140324c10(0, 44, 8) /* likely */;
        a2->f0x0_64 = v27;
        v31 = a2->f0x8_32;
        if (v31 == 0) {
            return a2;
        }
        v29 = v31;
        v30 = (uint64_t)u"! Edge pending delete";
    }
    memcpy(v27, v30, v29 << 1) /* likely */;
    return a2;
}
