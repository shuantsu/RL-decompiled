/* sub_1405d3f10 @ 0x1405d3f10
 * 507 bytes, 28 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d3f6f sub_1405d8020
 *   0x1405d3fb3 sub_1405f6ba0
 *   0x1405d4026 (indirect)
 *   0x1405d4040 fmodf (import)
 *   0x1405d4060 (indirect)
 *   0x1405d4081 fmodf (import)
 *   0x1405d40c4 (indirect)
 *   0x1405d40db (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1405d3f10(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d3f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[144];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[3];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[4];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64; /* struct s_1405d3f10_32 * */
    uint8_t _pad_0x158[4];
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d3f10_0) == 360, "");

struct s_1405d3f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d3f10_32) == 160, "");

// 0x1405d3f10 sub_1405d3f10 (507 bytes)
// likely: that there is no result (heuristic)
void sub_1405d3f10(struct s_1405d3f10_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    struct s_1405d3f10_32 *v1;
    float v2, v3, v5, v7, v10;
    uint128_t v4, v8, v9;
    void *v6, *v11;

    v1 = (struct s_1405d3f10_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        return;
    }
    if (!f32_unordered(as_f32((uint32_t)a2), 0.0f) && !f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
        return;
    }
    if (!f32_unordered(as_f32((uint32_t)a3), 0.0f) && !f32_lessgreater(as_f32((uint32_t)a3), 0.0f)) {
        return;
    }
    if ((int32_t)v1->f0x9c_32 >= 2) {
        sub_1405d8020(a1);
    }
    if ((int8_t)a1->f0x13c_8 >= 0 && a4 != 0) {
        if (a1->f0x160_64 == 0 || (a1->f0x90_8 & 1) == 0) {
            if (!(a1->f0xa8_f32 >= a1->f0x15c_f32)) goto L_b13;
        }
        sub_1405f6ba0(a1, a2);
        if (a1->f0x150_64 == 0) {
            return;
        }
    }
L_b13:
    v2 = as_f32((uint32_t)a2) + a1->f0x140_f32;
    v3 = a1->f0x148_f32;
    a1->f0x140_f32 = v2;
    if (v3 > 0.0f) {
        v4 = (uint128_t)as_u32(v3);
    } else {
        v4 = *(uint32_u *)(a1->f0x150_64 + 152);
    }
    if (!(v2 > as_f32((uint32_t)v4))) {
        if (!(0.0f > v2)) {
            return;
        }
        if ((a1->f0x13c_8 & 2) != 0) {
            v5 = as_f32((uint32_t)fmodf(insert128(a2, as_u32(v2), 0, 32), v4) /* likely */);
            a1->f0x140_f32 = v5;
            if (!(0.0f > v5)) {
                return;
            }
            a1->f0x140_f32 = v5 + as_f32((uint32_t)v4);
            return;
        }
        v6 = (void *)a1->f0x0_64;
        a1->f0x140_32 = 0;
        v7 = v2 / as_f32(as_u32(as_f32((uint32_t)a2) / as_f32((uint32_t)a3)) & 0x7fffffff);
        VTCALL(v6, 84)(a1) /* likely */;
        v8 = insert128(a2, as_u32(v7), 0, 32);
        v9 = insert128(a2, as_u32(v7 + as_f32((uint32_t)a3)), 0, 32);
    } else {
        v10 = (v2 - as_f32((uint32_t)v4)) / (as_f32((uint32_t)a2) / as_f32((uint32_t)a3));
        v8 = insert128(a2, as_u32(v10), 0, 32);
        v9 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v10), 0, 32);
        VCALL(a1, 120)(a1, v9, v8) /* likely */;
        if ((a1->f0x13c_8 & 2) != 0) {
            a1->f0x140_32 = (uint32_t)fmodf(a1->f0x140_32, v4) /* likely */;
            return;
        }
        v11 = (void *)a1->f0x0_64;
        a1->f0x140_32 = v4;
        VTCALL(v11, 84)(a1) /* likely */;
    }
    VCALL(a1, 121)(a1, v9, v8) /* likely */;
    return;
}
