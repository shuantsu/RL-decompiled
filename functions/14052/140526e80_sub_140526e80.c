/* sub_140526e80 @ 0x140526e80
 * 1000 bytes, 26 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4760, unwind sub_1419c4780
 * calls:
 *   0x140526eb3 sub_140a8fd30
 *   0x140526ecf (indirect)
 *   0x140526ed9 sub_140498d70
 *   0x140526f4f sub_140498d70
 *   0x140526fe3 class_141bff430::class_141bff430
 *   0x140526ff7 sub_140550b60
 *   0x14052700e (indirect)
 *   0x140527013 sub_14054abe0
 *   0x140527020 atexit
 *   0x14052704c sub_14057d9c0
 *   0x14052709f sub_1405778a0
 *   0x1405270ed (indirect)
 *   0x1405270ff sub_140a8fd90
 *   0x140527107 sub_14041a910
 *   0x140527118 sub_1405778a0
 *   0x14052716e (indirect)
 *   0x140527183 (indirect)
 *   0x1405271ef sub_140a74970
 *   0x140527224 sub_140a8fd30
 *   0x140527248 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bed30 g_1422bed30 addr
 *   0x1422bef30 g_1422bef30 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f62d0 g_1424f62d0 read|write|arg 8
 *   0x1424f6318 g_1424f6318 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140526e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140526870_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140526e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526e80_1) == 144, "");

struct s_140526e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526e80_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140526e80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526e80_33) == 76, "");

struct s_140526e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526e80_34) == 292, "");

struct s_140526e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526e80_35) == 56, "");

// 0x140526e80 sub_140526e80 (1000 bytes)
// likely: that there is no result (heuristic)
void sub_140526e80(void *a1, struct s_140526e80_1 *a2)
{
    uint64_t v1, v6, v15, v25, v26, v35;
    void *v2, *v5, *v8, *v14, *v17, *v24, *v27, *v28, *v36;
    struct s_140526e80_32 *v3;
    int32_t v4, v9, v13, v18;
    uint32_t v7, v10, v16, v19, v21, v23, v29, v30;
    struct s_14057d9c0_2 *v11;
    struct s_140526e80_33 *v12;
    struct s_140526e80_34 *v20;
    uint16_t v22;
    uint128_t v31, v32, v33, v34;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = sub_140a8fd30(&g_142505eb0, 58);
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, *(uint64_u *)v1, 0) /* likely */;
    v3 = (struct s_140526e80_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v4 = v3->f0x48_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v3->f0x40_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v3 + 56 : 0) | v6) + (((uint64_t)((int64_t)v4 - 1) & 0x422bed30) << 2));
        if (v7 == -1) {
            v5 = NULL;
        } else {
            v8 = (void *)v3->f0x0_64;
            v9 = v7;
            for (;;) {
                v5 = v8 + (int64_t)v9 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422bed30) break;
                v10 = *(uint32_u *)(v5 + 16);
                if (v10 == -1) {
                    v5 = NULL;
                    break;
                }
                v9 = v10;
            }
        }
    }
    v11 = *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
    v12 = (struct s_140526e80_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v13 = v12->f0x48_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v15 = v12->f0x40_64;
        v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)v12 + 56 : 0) | v15) + (((uint64_t)((int64_t)v13 - 1) & 0x422bef30) << 2));
        if (v16 == -1) {
            v14 = NULL;
        } else {
            v17 = (void *)v12->f0x0_64;
            v18 = v16;
            for (;;) {
                v14 = v17 + (int64_t)v18 * 24;
                if (*(uint64_u *)v14 == (uint64_t)&g_1422bef30) break;
                v19 = *(uint32_u *)(v14 + 16);
                if (v19 == -1) {
                    v14 = NULL;
                    break;
                }
                v18 = v19;
            }
        }
    }
    v20 = *(ptr_u *)(v14 == NULL ? 0 : (uint64_t)v14 + 8);
    v21 = *(uint32_u *)&g_1424f6318;
    if (((uint8_t)v21 & 1) == 0) {
        *(uint32_u *)&g_1424f6318 = v21 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f62d0);
        *(ptr_u *)&g_1424f62d0 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f62d0);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f62d0 + 48))(&g_1424f62d0) /* likely */;
        }
        atexit(sub_141a09340);
    }
    sub_14057d9c0(&g_1424f62d0, *(uint64_u *)&g_1422f6950, v11, v20, 32, 0, 0);
    local_58 = as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec);
    local_54 = as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0);
    local_50 = as_u32(1.0f / *(float_u *)a1);
    local_4c = 0;
    if ((v20->f0x20_8 & 1) == 0) {
        sub_1405778a0(v20);
    }
    v22 = v20->f0x122_16;
    v23 = v22 > 15 ? 16 : (uint32_t)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 134)(v24, v20->f0x60_64, v20->f0x11e_16, v20->f0x120_16, v23, &local_58, 0xffffffff) /* likely */;
    }
    v25 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 57);
    v26 = sub_14041a910();
    if ((v20->f0x20_8 & 1) == 0) {
        sub_1405778a0(v20);
    }
    if (v20->f0x11a_16 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 107)(v27, v20->f0x60_64, v20->f0x118_16, v20->f0x11c_16, v26, v25, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v28 = *(ptr_u *)&g_1424f43b0;
    VCALL(v28, 156)(v28, 3) /* likely */;
    v29 = *(uint32_u *)&g_142505ff0;
    v30 = *(uint32_u *)&g_142505fec;
    v31 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v32 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v33 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v34 = v_sitof32x4((uint128_t)a2->f0x80_32);
    sub_140a74970(v34, v33, v32, v31, (uint32_t)v34, (uint32_t)v33, (uint32_t)v32, (uint32_t)v31, v30, v29, v30, v29, 0);
    local_48 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_38 = 0xffffffff;
    local_30 = 0;
    v35 = sub_140a8fd30(&g_142505eb0, 58);
    v36 = *(ptr_u *)&g_1424f43b0;
    VCALL(v36, 63)(v36, *(uint64_u *)v35, 0, &local_48) /* likely */;
    return;
}
