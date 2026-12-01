/* class_141f1fb70::vf7 @ 0x141062260
 * name: class_141f1fb70::vf7 (vtable); C name class_141f1fb70__vf7
 * 671 bytes, 29 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410622b2 sub_1410220c0
 *   0x1410622ce sub_141022320
 *   0x1410622eb sub_140fb09f0
 *   0x141062325 sub_140f9a400
 *   0x14106234c sub_1410223e0
 *   0x1410623a7 sub_141027620
 *   0x1410623c6 sub_14102a990
 *   0x1410623f8 sub_14102bb00
 *   0x1410624a0 (indirect)
 *   0x1410624bd (indirect)
 *   0x1410624c4 sub_140fb0d00
 *   0x1410624db sub_140f9a400
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f1fb70 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1fb70 vtable_141f1fb70 [code]
 * interface:
 *   signature: i32@rax class_141f1fb70__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fb70; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x36_8 */

struct s_141062260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410223e0_0 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64; /* pointer */
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062260_1) == 72, "");

struct s_141062260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062260_32) == 40, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_1410223e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141062260 class_141f1fb70__vf7 (671 bytes)
// likely: the result (heuristic)
int32_t class_141f1fb70__vf7(struct class_141f1fb70 *this, struct s_141062260_1 *a2)
{
    void *v1, *v12;
    uint8_t v2, v17, v18;
    uint64_t v3, v5, v6, v9, v15, v16, v20, v21;
    uint32_t v4, v8, v10, v13, v19, v22, v23;
    struct s_141062260_32 *v7;
    struct s_140f9a400_0 *v11;
    struct s_1410223e0_0 *v14;
    struct s_140f9a400_0 *v24;
    uint32_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint32_t local_298;
    uint8_t local_290;
    uint8_t local_28b;
    uint8_t local_278[576];
    uint8_t local_38;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (*(uint8_t *)(v1 + v4) != 59) goto continue_1410622a2;
            v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v3 << 2);
            if (v5 == 0) break;
            if (!f32_lessgreater(0.0f, *(float_u *)v5)) {
                return 1;
            }
            v6 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
            *(uint64_u *)&g_142517c48 = v6;
            if (!(as_f64((uint64_t)v_sitof32to64x2(v6 >> 33)) * 4.656612875245797e-8 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v5)))) break;
            return 1;
        continue_1410622a2:
            v3 = v4;
        } while (v4 < v2);
    }
    v7 = (struct s_141062260_32 *)sub_1410220c0(this);
    if (v7 == NULL) {
        v8 = 15;
    } else {
        v9 = sub_141022320(this);
        v10 = (uint32_t)this->f0x36_8 & 0x1f;
        shadow_2 = v9;
        shadow_2_4 = v10;
        sub_140fb09f0(&local_328);
        v11 = (struct s_140f9a400_0 *)local_308;
        v12 = (void *)a2->f0x1c_64;
        local_2f4 = a2->f0x30_32;
        local_300 = a2->f0x24_64;
        local_2f8 = a2->f0x2c_32;
        local_328 = 0;
        local_320 = (uint64_t)&v7->f0x10_64;
        if (v11 != NULL) {
            sub_140f9a400(v11);
        }
        if (v12 != NULL) {
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        }
        v13 = a2->f0x14_32;
        v14 = (struct s_1410223e0_0 *)a2->f0x8_64;
        local_38 = local_38 | 2;
        local_2a4 = v13;
        local_308 = (uint64_t)v12;
        local_2a8 = 0;
        v15 = sub_1410223e0(v14);
        v16 = a2->f0x40_64;
        v17 = (local_38 & 0xfb) | ((uint8_t)v15 << 2);
        local_318 = v16;
        local_38 = v17;
        local_310 = (uint64_t)&shadow_2;
        v18 = local_290;
        local_2a0 = 0;
        local_298 = 0;
        if (v18 != 0 && v18 == 144 && local_28b != 0) {
            v19 = local_2f4;
            shadow_0 = v17 & 1;
            v20 = sub_141027620(&local_328);
            v21 = sub_14102a990(v7, &local_290, (uint32_t)v20, &shadow_0, v16, v19);
            if ((uint32_t)v21 != 1) {
                v8 = v21;
                goto L_b22;
            }
            local_38 = (shadow_0 & (uint8_t)v21) | (local_38 & 0xfe);
        }
        v22 = (uint32_t)sub_14102bb00(v7, &local_328);
        if (v22 != 3) {
            if (v22 != 1) {
                v8 = v22;
            } else {
                v8 = (uint32_t)VCALL(v7, 77)(v7, &local_328) /* likely */;
            }
        } else {
            v8 = 1;
        }
    L_b22:
        v23 = v7->f0x24_32;
        v7->f0x24_32 = v23 - 1;
        if (v23 == 1) {
            VCALL(&v7->f0x10_64, 3)((void *)v7 + 16) /* likely */;
        }
        sub_140fb0d00(local_278);
        v24 = (struct s_140f9a400_0 *)local_308;
        if (v24 != NULL) {
            sub_140f9a400(v24);
        }
    }
    return v8;
}
