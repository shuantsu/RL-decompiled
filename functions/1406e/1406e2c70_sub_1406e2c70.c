/* sub_1406e2c70 @ 0x1406e2c70
 * 1148 bytes, 35 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e2cf0 sub_1406dd340
 *   0x1406e2d51 memmove (import)
 *   0x1406e2d6e sub_1402d7bd0
 *   0x1406e2d9e sub_140324c10
 *   0x1406e2dc4 sub_1406dd340
 *   0x1406e2e57 sub_1406dd340
 *   0x1406e2e92 sub_14094ce20
 *   0x1406e2eab sub_14094ce20
 *   0x1406e2edf sub_14094ce20
 *   0x1406e2f7d sub_1406ef0a0
 *   0x1406e2f9f sub_140893f50
 *   0x1406e2fbf sub_140894e10
 *   0x1406e2fde (indirect)
 *   0x1406e2ffc (indirect)
 *   0x1406e3009 sub_1405c9d70
 *   0x1406e302e sub_1405c9d20
 *   0x1406e3038 sub_1405cb2f0
 *   0x1406e3049 sub_1405ca510
 *   0x1406e305a (indirect)
 *   0x1406e307d (indirect)
 *   0x1406e3091 sub_1405c8ff0
 *   0x1406e30a3 sub_14094ce20
 * structure: 21 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3ed4 g_1422c3ed4 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1406e2c70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406dd340_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1406e2c70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2c70_3) == 12, "");

struct s_1406e2c70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2c70_2) == 12, "");

struct s_1406e2c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[20];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[4];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2c70_0) == 672, "");

struct s_1406e2c70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[616];
            uint64_t f0x270_64; /* pointer */
            uint8_t _pad_0x278[128];
            uint64_t f0x2f8_64; /* struct s_1406e2c70_33 * */
            uint8_t f0x300_8;
            uint8_t _pad_0x301[3];
            union { uint32_t f0x304_32; float f0x304_f32; };
            uint8_t _pad_0x308[24];
            uint32_t f0x320_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[768];
            uint32_t f0x300_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2c70_32) == 804, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1406e2c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* struct s_1406e2c70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2c70_33) == 640, "");

struct s_1406e2c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    union { uint32_t f0x250_32; float f0x250_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2c70_34) == 596, "");

// 0x1406e2c70 sub_1406e2c70 (1148 bytes)
// likely: the result (heuristic)
uint64_t sub_1406e2c70(struct s_1406e2c70_0 *a1, void *a2, struct s_1406e2c70_2 *a3, struct s_1406e2c70_3 *a4)
{
    float v1, v9, v11, v14, v17, v19;
    int32_t v2, v12, v21;
    uint64_t v3, v4, v5, v6, v10;
    struct s_1406e2c70_32 *v7, *v8, *v13;
    uint128_t v15;
    struct s_1406e2c70_33 *v16;
    struct s_1406e2c70_34 *v18;
    bool v20;
    uint32_t v22, v23;
    void *v24, *v25, *v26;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x268_32)) * *(float_u *)&g_1422c3ed4;
    v2 = (int32_t)f32_to_i32_nearest(v1 + v1 - 0.5f) >> 1;
    if (v2 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x288_32 < v2) {
        sub_1406dd340(a1);
    }
    if ((int32_t)a1->f0x298_32 >= 1) {
        v3 = *(int32_u *)(a1->f0x290_64 + ((int64_t)(int32_t)a1->f0x298_32 << 2) - 4);
        a1->f0x298_32 = a1->f0x298_32 - 1;
        v4 = sub_1402d7bd0(a1->f0x298_32, a1->f0x29c_32, 4);
        if ((uint32_t)v4 != a1->f0x29c_32) {
            a1->f0x29c_32 = v4;
            v5 = a1->f0x290_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a1->f0x290_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
            }
        }
        v6 = v3 << 3;
        v7 = *(ptr_u *)(a1->f0x280_64 + v6);
        if (v7 != NULL) goto L_b29;
        sub_1406dd340(a1);
        v7 = *(ptr_u *)(a1->f0x280_64 + v6);
        if (v7 != NULL) goto L_b29;
    }
    if ((int32_t)a1->f0x288_32 < 1) {
        v8 = NULL;
    } else {
        v9 = 0.0f;
        v10 = 0;
        v7 = NULL;
        v11 = 0.0f;
        v12 = 0;
        v8 = NULL;
        do {
            v13 = *(ptr_u *)(v10 + a1->f0x280_64);
            if (v13 == NULL) {
                sub_1406dd340(a1);
                v13 = *(ptr_u *)(v10 + a1->f0x280_64);
                if (v13 == NULL) goto continue_b25;
            }
            if (v13 == a2) goto continue_b25;
            v14 = v13->f0x304_f32;
            if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v14))) + 0.2 > (double)as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98))) goto continue_b25;
            v15 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
            v16 = (struct s_1406e2c70_33 *)v13->f0x2f8_64;
            v17 = as_f32((uint32_t)v15) - v14;
            if (v16 != NULL) {
                v18 = (struct s_1406e2c70_34 *)v16->f0x278_64;
                if (v18 != NULL) {
                    v19 = v18->f0x250_f32;
                    if (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v19 > 1.0f) {
                        v20 = !(v17 > v9);
                        if (!v20) {
                            v9 = v17;
                        }
                        v7 = v20 ? v7 : v13;
                        goto continue_b25;
                    }
                }
            }
            if (v17 > v11) {
                v11 = v17;
                v8 = v13;
            }
        continue_b25:
            v21 = v12 + 1;
            v10 = v10 + 8;
            v12 = v21;
        } while (v12 < (int32_t)a1->f0x288_32);
        if (v7 != NULL) {
            a3 = (struct s_1406e2c70_2 *)shadow_2;
            a4 = (struct s_1406e2c70_3 *)shadow_3;
            goto L_b29;
        }
    }
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v7 = v8;
    a3 = (struct s_1406e2c70_2 *)shadow_2;
    a4 = (struct s_1406e2c70_3 *)shadow_3;
L_b29:
    if ((v7->f0x300_8 & 1) == 0) {
        sub_1406ef0a0(v7, 0);
    }
    v22 = a3->f0x8_32;
    *(uint64_u *)local_c8 = a3->f0x0_64;
    local_c0 = v22;
    sub_140893f50(v7, local_c8);
    v23 = a4->f0x8_32;
    *(uint64_u *)local_c8 = a4->f0x0_64;
    local_c0 = v23;
    sub_140894e10(v7, local_c8) /* likely */;
    v24 = (void *)v7->f0x270_64;
    shadow_0 = 0;
    VCALL(v24, 118)(v24, a3, 0) /* likely */;
    v25 = (void *)v7->f0x270_64;
    shadow_0 = 0;
    VCALL(v25, 119)(v25, a4, 0) /* likely */;
    sub_1405c9d70(v7, 1.0f);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_c8[4] = 0x3f800000;
    local_c0 = 0x3f800000;
    sub_1405c9d20(v7, local_c8);
    sub_1405cb2f0(v7, 0);
    v7->f0x300_32 = v7->f0x300_32 & 0xfffffffe;
    sub_1405ca510(v7, 0);
    v26 = (void *)v7->f0x270_64;
    VCALL(v26, 155)(v26, 0) /* likely */;
    VCALL(v7, 120)(v7, 9, 0, local_c8, 0, 0x3f800000) /* likely */;
    sub_1405c8ff0(v7, 1, 0, 0);
    v7->f0x320_32 = 0;
    v7->f0x304_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    return (uint64_t)v7;
}
