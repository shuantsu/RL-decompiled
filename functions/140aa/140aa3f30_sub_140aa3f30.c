/* sub_140aa3f30 @ 0x140aa3f30
 * 629 bytes, 29 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa4063 sub_140934440
 *   0x140aa4170 sub_1402d7bd0
 *   0x140aa4186 sub_140a82000
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e0c g_1422c3e0c read 4
 * interface:
 *   signature: void sub_140aa3f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa3f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3f30_1) == 52, "");

struct s_140aa3f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140aa3f30_32 * */
    uint8_t _pad_0x78[1184];
    uint64_t f0x518_64;
    uint8_t _pad_0x520[40];
    uint64_t f0x548_64; /* pointer */
    uint32_t f0x550_32;
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3f30_0) == 1368, "");

struct s_140aa3f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[972];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[368];
    union { uint32_t f0x540_32; float f0x540_f32; };
    uint8_t _pad_0x544[172];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[8];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[152];
    uint64_t f0x6a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3f30_32) == 1704, "");

struct s_140aa3f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3f30_33) == 344, "");

struct s_140aa3f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[71];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[15];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[12];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3f30_34) == 344, "");

// 0x140aa3f30 sub_140aa3f30 (629 bytes)
// likely: that there is no result (heuristic)
void sub_140aa3f30(struct s_140aa3f30_0 *a1, struct s_140aa3f30_1 *a2)
{
    int32_t v1, v5, v8, v10, v14, v15, v21, v25, v27, v29, v30, v31, v32;
    struct s_140aa3f30_32 *v2;
    uint64_t v3, v4, v7, v11, v12, v13, v19, v26, v28, v33;
    uint32_t v6, v9, v22;
    uint128_t v16;
    float v17, v18, v20, v24;
    struct s_140aa3f30_34 *v23;

    if ((int32_t)a2->f0x28_32 >= 1) {
        v1 = a2->f0x30_32;
        v2 = (struct s_140aa3f30_32 *)a1->f0x70_64;
        v3 = v2->f0x5f0_64;
        if (!((*(uint32_u *)(((v3 == 0 ? (uint64_t)v2 + 1504 : 0) | v3) + ((int64_t)(v1 / 32) << 2)) >> ((uint32_t)v1 & 0x1f)) & 1) || (*(uint8_t *)(v2->f0x600_64 + ((int64_t)v1 << 2)) & 1) != 0) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            do {
                v7 = v2->f0x6a0_64;
                v8 = *(uint32_u *)(*(uint64_u *)(a2->f0x20_64 + v4) + 340);
                v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
                if (v8 > -1) {
                    v10 = v8;
                } else {
                    v10 = v8 + 31;
                }
                v11 = (int64_t)(v10 >> 5) << 2;
                if ((*(uint32_u *)(((v7 == 0 ? (uint64_t)v2 + 1680 : 0) | v7) + v11) & v9) != 0) {
                    v12 = a1->f0x518_64;
                    v13 = ((v12 == 0 ? (uint64_t)a1 + 1288 : 0) | v12) + v11;
                    *(uint32_u *)v13 = *(uint32_u *)v13 | v9;
                    v2 = (struct s_140aa3f30_32 *)a1->f0x70_64;
                    v6 = 1;
                }
                v14 = a2->f0x28_32;
                v15 = v5 + 1;
                v4 = v4 + 8;
                v5 = v15;
            } while (v5 < v14);
            if (v6 != 0) {
                return;
            }
            if (!(v2->f0x3cc_f32 > 0.0f)) {
                v16 = 0;
            } else {
                v16 = sub_140934440((void *)a2 + 92, (void *)v2 + 960);
            }
            v17 = v2->f0x540_f32;
            v18 = as_f32((uint32_t)v16) * (v17 * v17);
            if (v14 >= 1) {
                v19 = 0;
                v20 = *(float_u *)&g_1422c3e0c;
                v21 = 0;
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v19 + a2->f0x20_64);
                    if (v23->f0x130_8 != 0) {
                        v24 = v20 * v20;
                    } else {
                        v24 = 1.0f;
                    }
                    if ((v23->f0xe8_8 & 8) == 0) goto continue_b23;
                    if (!(v18 >= v24 * v23->f0x140_f32)) goto continue_b23;
                    if (!(v20 * v20 * v23->f0x144_f32 > v18)) goto continue_b23;
                    v25 = v23->f0x154_32;
                    v26 = a1->f0x518_64;
                    if (v25 > -1) {
                        v27 = v25;
                    } else {
                        v27 = v25 + 31;
                    }
                    v28 = ((v26 == 0 ? (uint64_t)a1 + 1288 : 0) | v26) + ((int64_t)(v27 >> 5) << 2);
                    *(uint32_u *)v28 = *(uint32_u *)v28 | shl32(1, (uint8_t)((uint32_t)v25 & 0x1f));
                    v20 = *(float_u *)&g_1422c3e0c;
                    v22 = 1;
                continue_b23:
                    v29 = v21 + 1;
                    v19 = v19 + 8;
                    v21 = v29;
                } while (v21 < (int32_t)a2->f0x28_32);
                if (v22 != 0) {
                    return;
                }
            }
        }
    }
    v30 = a1->f0x550_32;
    v31 = a1->f0x554_32;
    v32 = v30 + 1;
    a1->f0x550_32 = v32;
    if (v32 > v31) {
        v33 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v31, 8);
        a1->f0x554_32 = v33;
        sub_140a82000((void *)a1 + 1352, (uint32_t)v30, (uint32_t)v33, 8);
    }
    *(ptr_u *)(a1->f0x548_64 + ((int64_t)v30 << 3)) = a2;
    return;
}
