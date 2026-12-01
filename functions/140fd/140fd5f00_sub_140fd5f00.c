/* sub_140fd5f00 @ 0x140fd5f00
 * 954 bytes, 28 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd5f2d sub_1410373b0
 *   0x140fd5f4e sub_140fd7e70
 *   0x140fd5fd1 sub_140fd7d60
 *   0x140fd6011 expf (import)
 *   0x140fd6229 sub_140fbbec0
 *   0x140fd623f sub_140fba8b0
 *   0x140fd626c sub_140fd91a0
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142518600 g_142518600 arg
 * interface:
 *   signature: void sub_140fd5f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd5f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64; /* struct s_140fba8b0_0 * */
    uint8_t _pad_0x78[220];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[3];
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5f00_0) == 368, "");

struct s_140fba8b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd5f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd5f00_32) == 20, "");

// 0x140fd5f00 sub_140fd5f00 (954 bytes)
// likely: that there is no result (heuristic)
void sub_140fd5f00(struct s_140fd5f00_0 *a1)
{
    struct s_140fba8b0_0 *v1;
    uint64_t v2, v4;
    float v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v24, v25, v28;
    uint128_t v11;
    uint32_t v16, v20, v26;
    struct s_140fd5f00_32 *v27;
    uint8_t local_68[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140fba8b0_0 *)a1->f0x70_64;
    v2 = sub_1410373b0((void *)a1 + 112);
    v3 = a1->f0x14_f32;
    v4 = sub_140fd7e70(v1, shadow_0, &shadow_1);
    v5 = *(float_u *)shadow_0;
    if ((uint8_t)v4 != 0) {
        a1->f0x168_f32 = v5;
        v6 = 1.0f - 1.0f / as_f32(shadow_1);
        a1->f0x16c_f32 = v6;
        v7 = v6;
    } else {
        v7 = a1->f0x16c_f32;
    }
    v8 = a1->f0x158_f32 - v3 - v5;
    if (!(v8 > 0.0f)) {
        v9 = v5;
    } else {
        v9 = v8 * v7 + v5;
    }
    if ((uint8_t)sub_140fd7d60(v1, &shadow_1, shadow_0) != 0) {
        v10 = as_f32(shadow_1);
        if (!(v10 > 0.0f)) {
            a1->f0x164_32 = 0;
        } else {
            v11 = v_sitof32x4((uint128_t)-(uint32_t)*(uint16_u *)&g_14238fe7c);
            v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * v10;
            a1->f0x164_32 = (uint32_t)expf(insert128(v11, as_u32(as_f32((uint32_t)v11) / v12), 0, 32), v12, v10) /* likely */;
        }
    }
    v13 = a1->f0x164_f32;
    if (*(uint8_t *)shadow_0 == 0) {
        v14 = v9 * 0.05f;
        if (!(v14 >= -37.0f) || v14 > 37.0f) {
            v15 = 0.0f;
        } else if (f32_lessgreater(v14, 0.0f)) {
            v16 = f32_to_i64_trunc(v14 * 27866352.0f + 1065353200.0f);
            shadow_1 = v16 & 0xff800000;
            *(uint32_u *)shadow_0 = (v16 & 0x7fffff) + 0x3f800000;
            v17 = *(float_u *)shadow_0;
            v15 = ((v17 * 0.32518977f + 0.020805772f) * v17 + 0.65304345f) * as_f32(shadow_1);
        } else {
            v15 = 1.0f;
        }
        v18 = a1->f0x15c_f32;
        if (v15 >= v18) {
            a1->f0x154_8 = a1->f0x154_8 & 0xfd;
            a1->f0x15c_f32 = v15;
            a1->f0x154_8 = a1->f0x154_8 | (uint8_t)(v15 > v18 ? (uint32_t)2 : 0);
            goto L_b23;
        }
        v19 = (1.0f - v13) * v15 + v18 * v13;
        *(float_u *)shadow_0 = v19;
        v20 = *(uint32_u *)shadow_0;
        a1->f0x15c_f32 = v19;
        v21 = as_f32((v20 & 0x7fffff) + 0x3f800000);
        v22 = v21 + 1.0f;
        v23 = ((v21 * v21 * v21 - 1.0f) * 1.1581186f / (v22 * v22 * v22) + ((float)(int64_t)(uint64_t)(uint8_t)(v20 >> 23) - 127.0f) * 0.30103f) * 20.0f;
    } else {
        v24 = a1->f0x15c_f32;
        if (v9 >= v24) {
            a1->f0x154_8 = a1->f0x154_8 & 0xfd;
            a1->f0x15c_f32 = v9;
            a1->f0x154_8 = a1->f0x154_8 | (uint8_t)(v9 > v24 ? (uint32_t)2 : 0);
            goto L_b23;
        }
        v25 = (1.0f - v13) * v9 + v24 * v13;
        a1->f0x15c_f32 = v25;
        v23 = v25;
    }
    if (!(v23 - v9 >= 0.5f)) {
        v9 = v23;
    } else {
        a1->f0x154_8 = a1->f0x154_8 | 2;
        v9 = v23;
    }
L_b23:
    shadow_1 = as_u32(v9);
    a1->f0x160_f32 = v9 + v3;
    v26 = (uint32_t)sub_140fbbec0(v1);
    if (v26 != 0) {
        sub_140fba8b0(v1, &shadow_1);
        *(uint32_u *)local_68 = v26;
        *(uint64_u *)&local_68[8] = v2;
        *(uint128_u *)local_68 = *(uint128_u *)local_68;
        v27 = (struct s_140fd5f00_32 *)sub_140fd91a0(&g_142518600, local_68, shadow_0);
        if (v27 != NULL) {
            v28 = as_f32(shadow_1);
            if (v28 > v27->f0x10_f32) {
                v27->f0x10_f32 = v28;
            }
        }
    }
    a1->f0x158_32 = 0xc5800000;
    return;
}
