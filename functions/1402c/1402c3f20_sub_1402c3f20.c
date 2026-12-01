/* sub_1402c3f20 @ 0x1402c3f20
 * 807 bytes, 19 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1402c5eb0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402c3f20(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c3f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1402c3f20_32 * */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c3f20_0) == 104, "");

struct s_1402c3f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[228];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[500];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c3f20_32) == 924, "");

// 0x1402c3f20 sub_1402c3f20 (807 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c3f20(struct s_1402c3f20_0 *a1, uint128_t a2)
{
    uint64_t v1, v3;
    int32_t v2, v6, v7, v10, v32;
    float v4, v5, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31;
    void *v8, *v9;
    struct s_1402c3f20_32 *v12;

    if ((int32_t)a1->f0x54_32 < 1) {
        return sub_1402c5eb0(a1, a2, a1) /* likely */;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x60_64 + v1;
        if (*(uint8_t *)(v3 + 64) != 0) {
            v4 = *(float_u *)(v3 + 216);
            v5 = ((*(float_u *)(v3 + 164) - *(float_u *)(v3 + 80)) * *(float_u *)(v3 + 176) * *(float_u *)(v3 + 212) + 0.0f - v4 * *(float_u *)((0.0f > v4 ? (uint64_t)180 : 184) + v3)) * *(float_u *)(v3 + 200);
            *(float_u *)(v3 + 220) = v5;
            if (!(0.0f > v5)) goto continue_b5;
        }
        *(uint32_u *)(v3 + 220) = 0;
    continue_b5:
        v6 = a1->f0x54_32;
        v7 = v2 + 1;
        v1 = v1 + 240;
        v2 = v7;
    } while (v2 < v6);
    if (v6 < 1) {
        return sub_1402c5eb0(a1, a2, a1) /* likely */;
    }
    v8 = (void *)a1->f0x60_64;
    v9 = v8 + 24;
    v10 = 0;
    do {
        v11 = *(float_u *)(v9 + 196);
        if (!f32_unordered(v11, 0.0f) && !f32_lessgreater(v11, 0.0f)) goto continue_b14;
        v12 = (struct s_1402c3f20_32 *)a1->f0x40_64;
        v13 = v12->f0x180_f32;
        v14 = *(float_u *)(v9 - 8) - v12->f0x40_f32;
        v15 = *(float_u *)(v9 - 4) - v12->f0x44_f32;
        v16 = *(float_u *)v9 - v12->f0x48_f32;
        v17 = v11 * as_f32((uint32_t)a2) + *(float_u *)(v9 + 208);
        v18 = v17 * *(float_u *)v8;
        v19 = v17 * *(float_u *)(v9 - 20);
        v20 = v17 * *(float_u *)(v9 - 16);
        if (!f32_unordered(v13, 0.0f) && !f32_lessgreater(v13, 0.0f)) goto continue_b14;
        v21 = v20 * v12->f0x198_f32 * v13 + v12->f0x168_f32;
        v22 = v18 * v12->f0x190_f32 * v13 + v12->f0x160_f32;
        v12->f0x164_f32 = v19 * v12->f0x194_f32 * v13 + v12->f0x164_f32;
        v12->f0x168_f32 = v21;
        v12->f0x160_f32 = v22;
        if ((uint64_t)v12 != 0xfffffffffffffc70) {
            v23 = v20 * v12->f0x198_f32;
            v24 = v19 * v12->f0x194_f32;
            v25 = v18 * v12->f0x190_f32;
            v26 = v25 * v16 - v23 * v14;
            v27 = v23 * v15 - v24 * v16;
            v28 = v24 * v14 - v25 * v15;
            v29 = (v26 * v12->f0x134_f32 + v27 * v12->f0x130_f32 + v28 * v12->f0x138_f32) * v12->f0x390_f32;
            v30 = (v26 * v12->f0x154_f32 + v27 * v12->f0x150_f32 + v28 * v12->f0x158_f32) * v12->f0x398_f32 + v12->f0x178_f32;
            v12->f0x174_f32 = (v26 * v12->f0x144_f32 + v27 * v12->f0x140_f32 + v28 * v12->f0x148_f32) * v12->f0x394_f32 + v12->f0x174_f32;
            v31 = v29 + v12->f0x170_f32;
            v12->f0x178_f32 = v30;
            v12->f0x170_f32 = v31;
        }
    continue_b14:
        v32 = v10 + 1;
        v9 = v9 + 240;
        v8 = v8 + 240;
        v10 = v32;
    } while (v10 < (int32_t)a1->f0x54_32);
    return sub_1402c5eb0(a1, a2, a1) /* likely */;
}
