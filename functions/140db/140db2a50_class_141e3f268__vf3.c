/* class_141e3f268::vf3 @ 0x140db2a50
 * name: class_141e3f268::vf3 (vtable); C name class_141e3f268__vf3
 * 533 bytes, 44 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db2a74 sub_14038f5c0
 *   0x140db2be7 sub_1402d2e70
 *   0x140db2c49 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f020 g_141e3f020 stored
 *   0x1422c4230 g_1422c4230 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf3(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db2a50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db2a50_2) == 32, "");

struct class_141e3f020; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x48_32 */

// 0x140db2a50 class_141e3f268__vf3 (533 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf3(uint64_t a1, void *a2, struct s_140db2a50_2 *a3)
{
    struct class_141e3f020 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    int32_t v10, v11;
    void *v21, *v22;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(ptr_u *)shadow_1 = a2;
    v1 = (struct class_141e3f020 *)sub_14038f5c0(80) /* likely */;
    *(ptr_u *)shadow_1 = v1;
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_141e3f020;
        v1->f0x10_64 = (uint64_t)&g_141b5d378;
    }
    *(uint128_u *)&v1->f0x18_32 = 0;
    *(uint128_u *)&v1->f0x28_32 = 0;
    *(uint128_u *)&v1->f0x38_32 = 0;
    v1->f0x48_32 = 0;
    v2 = a3->f0x4_32;
    if (v2 == 1) {
        v3 = 3;
    } else if (v2 == 2) {
        v3 = 2;
    } else if (v2 == 3) {
        v3 = 4;
    } else {
        v3 = 1;
    }
    v1->f0x1c_32 = v3;
    v4 = a3->f0x8_32;
    if (v4 == 1) {
        v5 = 3;
    } else if (v4 == 2) {
        v5 = 2;
    } else if (v4 == 3) {
        v5 = 4;
    } else {
        v5 = 1;
    }
    v1->f0x20_32 = v5;
    v6 = a3->f0xc_32;
    if (v6 == 1) {
        v7 = 3;
    } else if (v6 == 2) {
        v7 = 2;
    } else if (v6 == 3) {
        v7 = 4;
    } else {
        v7 = 1;
    }
    v1->f0x24_32 = v7;
    v8 = a3->f0x10_32;
    if (v8 == 100) {
        v9 = 0;
    } else {
        v9 = v_sitof32x4((uint128_t)v8);
    }
    v1->f0x28_32 = v9;
    v10 = a3->f0x14_32;
    v11 = v10 > 0 ? (uint32_t)v10 : *(uint32_u *)&g_1422c4230;
    if (v11 > 0) {
        v12 = v11 < 16 ? v11 : 16;
    } else {
        v12 = 1;
    }
    v1->f0x2c_32 = v12;
    v1->f0x48_32 = 0x7f7fffff;
    v13 = a3->f0x0_32;
    v14 = a3->f0x1c_32;
    if (v13 == 0) {
        v15 = (uint32_t)-(int32_t)(v14 != 0) & 0x80;
        v1->f0x18_32 = v15;
    } else if (v13 == 1) {
        v16 = v14 != 0 ? (uint32_t)148 : 20;
        v1->f0x18_32 = v16;
    } else if (v13 == 2) {
        v17 = v14 != 0 ? (uint32_t)149 : 21;
        v1->f0x18_32 = v17;
    } else if (v13 == 3 || v13 == 4) {
        v18 = v14 != 0 ? (uint32_t)213 : 85;
        v1->f0x18_32 = v18;
    }
    *(uint32_u *)shadow_1 = a3->f0x18_32;
    sub_1402d2e70(&local_30, shadow_1);
    v1->f0x34_32 = local_30;
    v1->f0x38_32 = local_2c;
    v1->f0x3c_32 = local_28;
    v1->f0x40_32 = local_24;
    v19 = a3->f0x1c_32;
    if (v19 == 0 || v19 != 1) {
        v20 = 1;
    } else {
        v20 = 2;
    }
    v1->f0x30_32 = v20;
    v21 = v1 == NULL ? NULL : (void *)v1 + 16;
    *(ptr_u *)a2 = v21;
    if (v21 != NULL) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 216)(v22, v21) /* likely */;
    }
    return a2;
}
