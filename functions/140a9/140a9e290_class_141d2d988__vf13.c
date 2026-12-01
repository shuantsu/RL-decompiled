/* class_141d2d988::vf13 @ 0x140a9e290
 * name: class_141d2d988::vf13 (vtable); C name class_141d2d988__vf13
 * 878 bytes, 38 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9e2cb sub_14045b6f0
 *   0x140a9e3a9 (indirect)
 *   0x140a9e3d4 sub_1405778a0
 *   0x140a9e41d (indirect)
 *   0x140a9e446 cosf (import)
 *   0x140a9e474 sinf (import)
 *   0x140a9e550 sub_1405778a0
 *   0x140a9e5b5 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c2090 g_1422c2090 read 4
 *   0x1422c2094 g_1422c2094 read 4
 *   0x1422c3efc g_1422c3efc read 4
 *   0x1422c3f00 g_1422c3f00 read 4
 *   0x1422c3f08 g_1422c3f08 read 4
 *   0x1422c3f38 g_1422c3f38 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425086f8 g_1425086f8 read|write 4
 *   0x1425086fc g_1425086fc read|write 4
 *   0x142508700 g_142508700 read|write 4
 * class: class_141d2d988 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141d2d988 vtable_141d2d988 [code]
 * interface:
 *   signature: void class_141d2d988__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d988; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64, f0x1c2_16, f0x1c4_16, f0x1c6_16, f0x1c8_16, f0x1ca_16, f0x1cc_16 */

struct s_140a9e290_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a9e290_32 * */
    uint8_t _pad_0x8[1256];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[8];
    uint32_t f0x500_32;
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e290_3) == 1288, "");

struct s_140a8fdf0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a9e290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e290_32) == 337, "");

// 0x140a9e290 class_141d2d988__vf13 (878 bytes)
// likely: that there is no result (heuristic)
void class_141d2d988__vf13(struct class_141d2d988 *this, int32_t a2, struct s_140a8fdf0_2 *a3, struct s_140a9e290_3 *a4)
{
    uint8_t v1, v32;
    int32_t v2, v3, v4, v5, v6, v10, v11, v15, v16, v19, v38, v39;
    uint32_t v7, v8, v12, v13, v17, v18, v22, v24, v25, v27, v31, v37, v41;
    bool v9, v14;
    uint64_t v20;
    uint16_t v21;
    void *v23, *v30, *v40;
    float v26, v28, v29, v33, v34, v35, v36;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_14045b6f0((void *)this + 312, this, a3, a4, 0, 0);
    v1 = a4->f0x504_32;
    if ((v1 & 4) == 0) {
        if (a4->f0x500_32 != 0 || (v1 & 0x20) == 0 || *(uint8_t *)(a4->f0x0_64 + 336) != 3) {
            v2 = *(uint32_u *)&g_1422c3efc;
            if (v2 > 0) {
                v3 = *(uint32_u *)&g_1422c2090;
                v4 = v2 < v3 ? v2 : v3;
            } else {
                v4 = 1;
            }
            if (v2 < 1) {
                v5 = 1;
            } else {
                v6 = *(uint32_u *)&g_1422c208c;
                v7 = v6;
                v8 = v2;
                v9 = v2 < v6;
                v5 = v9 ? v8 : v7;
            }
        } else {
            v10 = *(uint32_u *)&g_1422c3f00;
            v11 = *(uint32_u *)&g_1422c2094;
            if (v10 > 0) {
                v4 = v10 < v11 ? v10 : v11;
            } else {
                v4 = 1;
            }
            if (v10 < 1) {
                v5 = 1;
            } else {
                v12 = v11;
                v13 = v10;
                v14 = v10 < v11;
                v5 = v14 ? v13 : v12;
            }
        }
    } else {
        v15 = *(uint32_u *)&g_1422c3efc;
        if (v15 > 0) {
            v16 = *(uint32_u *)&g_1422c2090;
            v17 = v15 < v16 ? v15 : v16;
        } else {
            v17 = 1;
        }
        if (v15 < 1) {
            v18 = 1;
        } else {
            v19 = *(uint32_u *)&g_1422c208c;
            v18 = v15 < v19 ? v15 : v19;
        }
        v5 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v18)) * *(float_u *)&g_1422c3f08);
        v4 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v17)) * *(float_u *)&g_1422c3f08);
    }
    this->vt->vf14_DumpTempAllocsToFile(this) /* likely */;
    v20 = a4->f0x4f0_64;
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v21 = this->f0x1cc_16;
    v22 = v21 > 3 ? 4 : (uint32_t)v21;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 134)(v23, this->f0x60_64, this->f0x1c8_16, this->f0x1ca_16, v22, ((v20 == 0 ? (uint64_t)a4 + 1256 : 0) | v20) + ((int64_t)a2 << 2), 0xffffffff) /* likely */;
    }
    v24 = *(uint32_u *)&g_1425086fc;
    if (((uint8_t)v24 & 1) != 0) {
        v25 = v24;
        v26 = *(float_u *)&g_1425086f8;
    } else {
        v27 = v24 | 1;
        *(uint32_u *)&g_1425086fc = v27;
        v26 = as_f32((uint32_t)cosf(0.7853982f) /* likely */);
        *(float_u *)&g_1425086f8 = v26;
        v25 = v27;
    }
    if (((uint8_t)v25 & 2) != 0) {
        v28 = *(float_u *)&g_142508700;
    } else {
        *(uint32_u *)&g_1425086fc = v25 | 2;
        v28 = as_f32((uint32_t)sinf(0.7853982f) /* likely */);
        *(float_u *)&g_142508700 = v28;
    }
    v29 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v5 >= v4 ? v5 : v4))) * (*(float_u *)&g_1422c3f38 * 0.5f);
    v30 = (void *)this + 280;
    v31 = 0;
    do {
        v32 = this->f0x20_8 & 1;
        v33 = *(float_u *)v30;
        v34 = *(float_u *)(v30 + 4);
        v35 = *(float_u *)(v30 + 12);
        v36 = *(float_u *)(v30 + 8);
        local_48 = as_u32((v34 * v28 + v33 * v26) * v29);
        local_44 = as_u32((v34 * v26 - v33 * v28) * v29);
        local_40 = as_u32((v36 * v26 + v35 * v28) * v29);
        local_3c = as_u32((v35 * v26 - v36 * v28) * v29);
        if (v32 == 0) {
            sub_1405778a0(this);
            v28 = *(float_u *)&g_142508700;
            v26 = *(float_u *)&g_1425086f8;
        }
        v37 = v31 >> 1 << 4;
        v38 = this->f0x1c6_16 - v37;
        v39 = v38 > 15 ? 16 : v38;
        if (v39 >= 1) {
            v40 = *(ptr_u *)&g_1424f43b0;
            VCALL(v40, 134)(v40, this->f0x60_64, this->f0x1c2_16, this->f0x1c4_16 + v37, v39, &local_48, 0xffffffff) /* likely */;
            v28 = *(float_u *)&g_142508700;
            v26 = *(float_u *)&g_1425086f8;
        }
        v41 = v31 + 2;
        v30 = v30 + 16;
        v31 = v41;
    } while (v31 < 4);
    return;
}
