/* sub_1414f9d60 @ 0x1414f9d60
 * 671 bytes, 39 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f9db9 sub_141536b40
 *   0x1414f9dec sub_1414e77a0
 *   0x1414f9e27 sub_141536b40
 *   0x1414f9e39 sub_1414e77a0
 *   0x1414f9e79 sub_141536b40
 *   0x1414f9e8b sub_1414e77a0
 *   0x1414f9ed7 sub_141536b40
 *   0x1414f9eec sub_141524260
 *   0x1414f9f19 sub_141536b40
 *   0x1414f9f29 sub_1414e77a0
 *   0x1414f9f45 strcmp (import)
 *   0x1414f9f52 sub_141536b40
 *   0x1414f9f87 sub_141536b40
 *   0x1414f9f92 sub_141524260
 *   0x1414f9fa5 strcmp (import)
 *   0x1414f9fb2 sub_141536b40
 *   0x1414f9fc2 sub_14152b730
 *   0x1414f9fde (indirect)
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142021304 "alpha"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 *   0x142021e6c "color"
 * vtable slots:
 *   slot 4 of 0x142020370 vtable_142020370 [code]
 * interface:
 *   signature: i64@rax sub_1414f9d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f9d60_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9d60_3) == 16, "");

struct s_1414f9d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9d60_32) == 32, "");

struct s_1414f9d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9d60_33) == 16, "");

struct s_1414f9d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9d60_34) == 32, "");

struct s_1414f9d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9d60_35) == 8, "");

struct s_1414f9d60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9d60_36) == 28, "");

// 0x1414f9d60 sub_1414f9d60 (671 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f9d60(void *a1, uint64_t a2, void *a3, struct s_1414f9d60_3 *a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v13, v14, v15, v22, v23;
    uint32_t v7, v12;
    uint8_t v10, v20;
    struct s_1414f9d60_33 *v16;
    float v17;
    uint128_t v18, v21;
    struct s_1414f9d60_32 *v19;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("alpha" + v2)) goto continue_1414f9db3;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v4) == *(uint8_t *)("blurX" + v4)) goto continue_1414f9e21;
            v5 = 0;
            do {
                if (*(uint8_t *)(v1 + v5) == *(uint8_t *)("blurY" + v5)) goto continue_1414f9e73;
                v6 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v6) != *(uint8_t *)("color" + v6)) break;
                    if (v6 == 5) {
                        v7 = *(uint32_u *)(sub_141536b40(a1 - 32) + 28) & 0xffffff;
                        sub_141524260(a4, v7, /*out rax*/ &v8);
                        return (v8 & 0xffffffffffffff00) | 1;
                    }
                    v6 = v6 + 1;
                }
                v9 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v9) == *(uint8_t *)("inner" + v9)) goto continue_1414f9f13;
                    if ((uint32_t)strcmp(v1, "knockout", a3, v3) /* likely */ == 0) {
                        v10 = *(uint32_u *)sub_141536b40(a1 - 32) >> 4;
                        break;
                    }
                    v11 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v1 + v11) != *(uint8_t *)("quality" + v11)) break;
                        if (v11 == 7) {
                            v12 = *(uint32_u *)(sub_141536b40(a1 - 32) + 4);
                            sub_141524260(a4, v12, /*out rax*/ &v13);
                            return (v13 & 0xffffffffffffff00) | 1;
                        }
                        v11 = v11 + 1;
                    }
                    if ((uint32_t)strcmp(v1, "strength") /* likely */ != 0) {
                        v14 = VCALL(a1, 11)(a1, a2 + 232, a3, a4) /* likely */;
                        return v14;
                    }
                    sub_14152b730(a4, v_fconvert32to64x2((uint64_t)*(uint32_u *)(sub_141536b40(a1 - 32) + 24)), /*out rax*/ &v15);
                    return (v15 & 0xffffffffffffff00) | 1;
                continue_1414f9f13:
                    if (v9 == 5) {
                        v10 = *(uint32_u *)sub_141536b40(a1 - 32) >> 5;
                        break;
                    }
                    v9 = v9 + 1;
                }
                v14 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
                a4->f0x0_8 = 2;
                a4->f0x8_8 = v10 & 1;
                return v14;
            continue_1414f9e73:
                v5 = v5 + 1;
            } while (v5 != 6);
            v16 = (struct s_1414f9d60_33 *)sub_141536b40(a1 - 32);
            v17 = v16->f0xc_f32;
            if (a4->f0x0_8 < 5) {
                v18 = (uint128_t)as_u32(v17);
                break;
            }
            v14 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
            a4->f0x0_8 = 3;
            a4->f0x8_64 = v_fconvert32to64x2((uint64_t)as_u32(v17 * 0.05f));
            return v14;
        continue_1414f9e21:
            if (v4 == 5) {
                v16 = (struct s_1414f9d60_33 *)sub_141536b40(a1 - 32);
                v18 = v16->f0x8_32;
                if (a4->f0x0_8 < 5) break;
                v16 = (struct s_1414f9d60_33 *)sub_1414e77a0(a4);
                break;
            }
            v4 = v4 + 1;
        }
        a4->f0x0_8 = 3;
        a4->f0x8_64 = v_fconvert32to64x2((uint64_t)insert128(v18, as_u32(as_f32((uint32_t)v18) * 0.05f), 0, 32));
        return ((uint64_t)v16 & 0xffffffffffffff00) | 1;
    continue_1414f9db3:
        if (v2 == 5) {
            v19 = (struct s_1414f9d60_32 *)sub_141536b40(a1 - 32);
            v20 = v19->f0x1f_8;
            if (v20 != 0) {
                v21 = v_sitof32x4((uint128_t)v20);
                v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) / 255.0f), 0, 32);
                v23 = v20;
            } else {
                v22 = 0;
                v23 = (uint64_t)v19 + 28;
            }
            if (a4->f0x0_8 >= 5) {
                v23 = sub_1414e77a0(a4);
            }
            a4->f0x8_64 = v_fconvert32to64x2(v22);
            a4->f0x0_8 = 3;
            return (v23 & 0xffffffffffffff00) | 1;
        }
        v2 = v3;
    }
}
