/* class_141d317c8::vf78 @ 0x140ac9d50
 * name: class_141d317c8::vf78 (vtable); C name class_141d317c8__vf78
 * 1072 bytes, 32 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac9d74 (indirect)
 *   0x140ac9d98 sub_140b27030
 *   0x140ac9eea sub_140ad3f50
 *   0x140aca03f (indirect)
 *   0x140aca063 (indirect)
 *   0x140aca08d (indirect)
 *   0x140aca0ab sub_140ad3f50
 *   0x140aca0cb sub_140ad3f50
 *   0x140aca0e8 sub_140ad3f50
 * tail calls:
 *   (through a pointer)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d317c8 (slot 78, overrides class_141d31470::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d317c8 vtable_141d317c8 [code]
 * interface:
 *   signature: void class_141d317c8__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d317c8; /* likely: a class, its layout is in types.h; fields used here: f0x71_8, f0x174_64 */

struct s_140ac9d50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9d50_1) == 296, "");

struct s_140ac9d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ac9d50_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9d50_32) == 20, "");

struct s_140ac9d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140ac9d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9d50_33) == 648, "");

struct s_140ac9d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9d50_34) == 312, "");

struct s_140ac9d50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[124];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9d50_35) == 208, "");

// 0x140ac9d50 class_141d317c8__vf78 (1072 bytes)
// likely: that there is no result (heuristic)
void class_141d317c8__vf78(struct class_141d317c8 *this, struct s_140ac9d50_1 *a2, int32_t a3)
{
    struct s_140ac9d50_32 *v1;
    struct s_140ac9d50_33 *v2, *v28;
    int32_t v3, v5, v31, v32, v35, v36;
    struct s_140ac9d50_35 *v4, *v15;
    void *v6, *v22, *v24, *v26, *v29, *v30, *v37;
    uint64_t v7, v19, v20, v23, v25, v27, v39;
    uint32_t v8, v9, v10, v12, v13, v17, v21, v33;
    uint8_t v11;
    float v14, v16, v18, v34;
    uint16_t v38;
    uint32_t local_68;

    v1 = (struct s_140ac9d50_32 *)VCALL(a2, 19)(a2, this) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ac9d50_33 *)v1->f0x0_64;
    if (v2 == NULL) {
        v2 = (struct s_140ac9d50_33 *)sub_140b27030(a2, this->f0x174_64);
        v1->f0x0_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
    }
    if (this->f0x71_8 != 1) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)*(uint64_u *)(v2->f0x280_64 + 304);
        v5 = v4->f0x8_32;
        if (v5 < 1) {
            v3 = 0;
        } else {
            v3 = 0;
            v6 = (void *)(v4->f0x0_64 + 8);
            v7 = (uint32_t)v5;
            do {
                v3 = v3 + *(uint32_u *)v6;
                v6 = v6 + 16;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
    }
    v8 = 1;
    v9 = 0;
    v10 = 0xffffffff;
    for (;;) {
        if (v8 == 0) break;
        v11 = this->f0x71_8;
        if (v11 != 0) {
            if (v11 != 1) continue;
            v12 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 8);
            if (v12 == 0 || v1->f0x10_32 == 0) {
                v8 = 0;
            }
            v13 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v13;
            v14 = as_f32((v13 & 0x7fffff) | 0x3f800000);
            v15 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304);
            v16 = (v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v14)))) * (as_f32((uint32_t)v_sitof32x4((uint128_t)v12)) - 1.0f);
            v17 = v13 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v17;
            v18 = as_f32((v17 & 0x7fffff) | 0x3f800000);
            v19 = (int64_t)(int32_t)f32_to_i32_nearest(v16 + v16 + 0.5f) >> 1 << 4;
            v20 = v19 + v15->f0x0_64;
            v21 = f32_to_i32_trunc((v18 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v18)))) * (float)(int64_t)(uint64_t)*(uint32_u *)(v20 + 8)) * 3 + *(uint32_u *)(v20 + 4);
            if (v21 == -1) {
                v10 = v21;
                continue;
            }
            v22 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 72);
            v23 = VCALL(v22, 14)(v22, v21, v19) /* likely */;
            v24 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 72);
            v25 = VCALL(v24, 14)(v24, v21 + 1) /* likely */;
            v26 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 72);
            v27 = VCALL(v26, 14)(v26, v21 + 2) /* likely */;
            v28 = (struct s_140ac9d50_33 *)v1->f0x0_64;
            v29 = (void *)v1 + 24;
            v30 = (void *)v1 + 8;
            local_68 = v27;
            if ((uint32_t)sub_140ad3f50(a2, v28, (uint32_t)v23, v30, v29) != 0) {
                if ((uint32_t)sub_140ad3f50(a2, v1->f0x0_64, (uint32_t)v25, v30, v29) != 0) {
                    if ((uint32_t)sub_140ad3f50(a2, v1->f0x0_64, (uint32_t)v27, v30, v29) != 0) {
                        v10 = v21;
                        break;
                    }
                }
            }
            v31 = v9 + 1;
            if (v31 <= v3) {
                v9 = v31;
                v10 = v21;
                continue;
            }
            v9 = v31;
            v10 = v21;
            v8 = 0;
        } else {
            v32 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1->f0x0_64 + 640) + 304) + 204);
            if (v32 == 0 || v1->f0x10_32 == 0) {
                v8 = 0;
            }
            v33 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v33;
            v34 = as_f32((v33 & 0x7fffff) | 0x3f800000);
            v35 = f32_to_i32_trunc((v34 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v34)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32)) - 1.0f);
            if (v35 == -1) {
                v10 = v35;
                continue;
            }
            if ((uint32_t)sub_140ad3f50(a2, v1->f0x0_64, (uint32_t)v35, (void *)v1 + 8, (void *)v1 + 24) != 0) {
                v10 = v35;
                break;
            }
            v36 = v9 + 1;
            if (v36 <= v32) {
                v9 = v36;
                v10 = v35;
                continue;
            }
            v9 = v36;
            v10 = v35;
            v8 = 0;
        }
    }
    v37 = (void *)a2->f0x58_64;
    v38 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1));
    v39 = v38 * a2->f0x120_32;
    if (v10 == -1) {
        *(uint32_u *)(v37 + v39 + 12) = 0x3f8ccccd;
        VCALL(a2, 33)(a2, v38, v37) /* likely */; return;
    }
    *(uint32_u *)(v37 + v39 + a3) = v10;
    return;
}
