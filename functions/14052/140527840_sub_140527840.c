/* sub_140527840 @ 0x140527840
 * 1016 bytes, 23 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c47e0, unwind sub_1419c4800
 * calls:
 *   0x140527870 sub_140a8fd30
 *   0x14052788f (indirect)
 *   0x1405278bd (indirect)
 *   0x1405278c3 sub_14041a690
 *   0x1405278df (indirect)
 *   0x1405278e2 sub_14041a790
 *   0x1405278fe (indirect)
 *   0x140527901 sub_140450250
 *   0x14052791d (indirect)
 *   0x140527926 sub_140498d70
 *   0x14052799f sub_140498d70
 *   0x140527a33 class_141bff430::class_141bff430
 *   0x140527a47 sub_140550b60
 *   0x140527a5e (indirect)
 *   0x140527a63 sub_14054abe0
 *   0x140527a70 atexit
 *   0x140527a9b sub_14057d9c0
 *   0x140527afe sub_1405778a0
 *   0x140527b4c (indirect)
 *   0x140527b58 sub_140529660
 *   0x140527bc4 sub_140a74970
 *   0x140527bf6 sub_140a8fd30
 *   0x140527c17 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422bf430 g_1422bf430 addr
 *   0x1422bf530 g_1422bf530 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f63c0 g_1424f63c0 read|write|arg 8
 *   0x1424f6408 g_1424f6408 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4,8
 * interface:
 *   signature: void sub_140527840(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140526870_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140527840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527840_1) == 144, "");

struct s_140527840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527840_32) == 76, "");

struct s_140527840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527840_33) == 286, "");

struct s_140527840_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527840_34) == 76, "");

struct s_140529660_0; /* likely: accessed elsewhere (types.h) */

struct s_140527840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527840_35) == 56, "");

// 0x140527840 sub_140527840 (1016 bytes)
// likely: that there is no result (heuristic)
void sub_140527840(uint64_t a1, struct s_140527840_1 *a2)
{
    uint64_t v1, v4, v6, v8, v13, v22, v40;
    void *v2, *v3, *v5, *v7, *v9, *v12, *v15, *v21, *v24, *v33, *v41;
    struct s_140527840_32 *v10;
    int32_t v11, v16, v20, v25;
    uint32_t v14, v17, v23, v26, v28, v32, v34, v39;
    struct s_140527840_33 *v18;
    struct s_140527840_34 *v19;
    struct s_140529660_0 *v27;
    float v29, v30;
    uint16_t v31;
    uint128_t v35, v36, v37, v38;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = sub_140a8fd30(&g_142505eb0, 71);
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, *(uint64_u *)v1, 0) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 176)(v3, 1, &g_1422b1540, 0, 0, 0, 0) /* likely */;
    v4 = sub_14041a690();
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 151)(v5, v4) /* likely */;
    v6 = sub_14041a790();
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 91)(v7, v6) /* likely */;
    v8 = sub_140450250();
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 149)(v9, v8) /* likely */;
    v10 = (struct s_140527840_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v11 = v10->f0x48_32;
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v13 = v10->f0x40_64;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v10 + 56 : 0) | v13) + (((uint64_t)((int64_t)v11 - 1) & 0x422bf430) << 2));
        if (v14 == -1) {
            v12 = NULL;
        } else {
            v15 = (void *)v10->f0x0_64;
            v16 = v14;
            for (;;) {
                v12 = v15 + (int64_t)v16 * 24;
                if (*(uint64_u *)v12 == (uint64_t)&g_1422bf430) break;
                v17 = *(uint32_u *)(v12 + 16);
                if (v17 == -1) {
                    v12 = NULL;
                    break;
                }
                v16 = v17;
            }
        }
    }
    v18 = *(ptr_u *)(v12 == NULL ? 0 : (uint64_t)v12 + 8);
    v19 = (struct s_140527840_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v20 = v19->f0x48_32;
    if (v20 == 0) {
        v21 = NULL;
    } else {
        v22 = v19->f0x40_64;
        v23 = *(uint32_u *)(((v22 == 0 ? (uint64_t)v19 + 56 : 0) | v22) + (((uint64_t)((int64_t)v20 - 1) & 0x422bf530) << 2));
        if (v23 == -1) {
            v21 = NULL;
        } else {
            v24 = (void *)v19->f0x0_64;
            v25 = v23;
            for (;;) {
                v21 = v24 + (int64_t)v25 * 24;
                if (*(uint64_u *)v21 == (uint64_t)&g_1422bf530) break;
                v26 = *(uint32_u *)(v21 + 16);
                if (v26 == -1) {
                    v21 = NULL;
                    break;
                }
                v25 = v26;
            }
        }
    }
    v27 = *(ptr_u *)(v21 == NULL ? 0 : (uint64_t)v21 + 8);
    v28 = *(uint32_u *)&g_1424f6408;
    if (((uint8_t)v28 & 1) == 0) {
        *(uint32_u *)&g_1424f6408 = v28 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f63c0);
        *(ptr_u *)&g_1424f63c0 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f63c0);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f63c0 + 48))(&g_1424f63c0) /* likely */;
        }
        atexit(sub_141a09370);
    }
    sub_14057d9c0(&g_1424f63c0, *(uint64_u *)&g_1422f6950, v18, v27, 32, 0, 0);
    if (v18->f0x11c_16 != 0) {
        v29 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
        *(float_u *)local_38 = 1.0f / v29;
        v30 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
        *(float_u *)&local_38[4] = 1.0f / v30;
        *(float_u *)&local_38[8] = v29;
        *(float_u *)&local_38[12] = v30;
        if ((v18->f0x20_8 & 1) == 0) {
            sub_1405778a0(v18);
        }
        v31 = v18->f0x11c_16;
        v32 = v31 > 15 ? 16 : (uint32_t)v31;
        if (v32 != 0) {
            v33 = *(ptr_u *)&g_1424f43b0;
            VCALL(v33, 131)(v33, v18->f0x58_64, v18->f0x118_16, v18->f0x11a_16, v32, local_38, 0xffffffff) /* likely */;
        }
    }
    sub_140529660(v27, a2) /* likely */;
    v34 = *(uint32_u *)&g_142505fec;
    v35 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v36 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v37 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v38 = v_sitof32x4((uint128_t)a2->f0x80_32);
    v39 = *(uint64_u *)&g_142505ff0;
    sub_140a74970(v38, v37, v36, v35, (uint32_t)v38, (uint32_t)v37, (uint32_t)v36, (uint32_t)v35, v34, v39, v34, v39, 0);
    *(uint64_u *)local_38 = 0xffffffff00000000;
    *(uint64_u *)&local_38[8] = 0xffffffffffffffff;
    local_28 = 0xffffffff;
    local_20 = 0;
    v40 = sub_140a8fd30(&g_142505eb0, 71);
    v41 = *(ptr_u *)&g_1424f43b0;
    VCALL(v41, 63)(v41, *(uint64_u *)v40, 0, local_38) /* likely */;
    return;
}
