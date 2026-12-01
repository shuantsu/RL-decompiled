/* sub_140527270 @ 0x140527270
 * 894 bytes, 22 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c47a0, unwind sub_1419c47c0
 * calls:
 *   0x1405272a3 sub_140a8fd30
 *   0x1405272bf (indirect)
 *   0x1405272c9 sub_140498d70
 *   0x14052733f sub_140498d70
 *   0x1405273d3 class_141bff430::class_141bff430
 *   0x1405273e7 sub_140550b60
 *   0x1405273fe (indirect)
 *   0x140527403 sub_14054abe0
 *   0x140527410 atexit
 *   0x14052743c sub_14057d9c0
 *   0x14052748f sub_1405778a0
 *   0x1405274dd (indirect)
 *   0x1405274f8 sub_140a9d7d0
 *   0x14052750c (indirect)
 *   0x140527578 sub_140a74970
 *   0x1405275aa sub_140a8fd30
 *   0x1405275ce (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bed30 g_1422bed30 addr
 *   0x1422bee30 g_1422bee30 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6280 g_1424f6280 read|write|arg 8
 *   0x1424f62c8 g_1424f62c8 read|write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140527270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140526870_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140527270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527270_1) == 144, "");

struct s_140527270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527270_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140527270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527270_33) == 76, "");

struct s_140527270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[224];
    uint16_t f0x148_16;
    uint16_t f0x14a_16;
    uint16_t f0x14c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527270_34) == 334, "");

struct s_140527270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527270_35) == 56, "");

// 0x140527270 sub_140527270 (894 bytes)
// likely: that there is no result (heuristic)
void sub_140527270(void *a1, struct s_140527270_1 *a2)
{
    uint64_t v1, v6, v15, v32;
    void *v2, *v5, *v8, *v14, *v17, *v24, *v25, *v33;
    struct s_140527270_32 *v3;
    int32_t v4, v9, v13, v18;
    uint32_t v7, v10, v16, v19, v21, v23, v26, v27;
    struct s_14057d9c0_2 *v11;
    struct s_140527270_33 *v12;
    struct s_140527270_34 *v20;
    uint16_t v22;
    uint128_t v28, v29, v30, v31;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = sub_140a8fd30(&g_142505eb0, 57);
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, *(uint64_u *)v1, 0) /* likely */;
    v3 = (struct s_140527270_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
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
    v12 = (struct s_140527270_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v13 = v12->f0x48_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v15 = v12->f0x40_64;
        v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)v12 + 56 : 0) | v15) + (((uint64_t)((int64_t)v13 - 1) & 0x422bee30) << 2));
        if (v16 == -1) {
            v14 = NULL;
        } else {
            v17 = (void *)v12->f0x0_64;
            v18 = v16;
            for (;;) {
                v14 = v17 + (int64_t)v18 * 24;
                if (*(uint64_u *)v14 == (uint64_t)&g_1422bee30) break;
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
    v21 = *(uint32_u *)&g_1424f62c8;
    if (((uint8_t)v21 & 1) == 0) {
        *(uint32_u *)&g_1424f62c8 = v21 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f6280);
        *(ptr_u *)&g_1424f6280 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f6280);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f6280 + 48))(&g_1424f6280) /* likely */;
        }
        atexit(sub_141a09400);
    }
    sub_14057d9c0(&g_1424f6280, *(uint64_u *)&g_1422f6950, v11, v20, 32, 0, 0);
    *(float_u *)local_48 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    *(float_u *)&local_48[4] = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    *(float_u *)&local_48[8] = 1.0f / *(float_u *)a1;
    *(uint32_u *)&local_48[12] = 0;
    if ((v20->f0x20_8 & 1) == 0) {
        sub_1405778a0(v20);
    }
    v22 = v20->f0x14c_16;
    v23 = v22 > 15 ? 16 : (uint32_t)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 134)(v24, v20->f0x60_64, v20->f0x148_16, v20->f0x14a_16, v23, local_48, 0xffffffff) /* likely */;
    }
    sub_140a9d7d0((void *)v20 + 280, a2, v20, 0, 0);
    v25 = *(ptr_u *)&g_1424f43b0;
    VCALL(v25, 156)(v25, 1) /* likely */;
    v26 = *(uint32_u *)&g_142505ff0;
    v27 = *(uint32_u *)&g_142505fec;
    v28 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v29 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v30 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v31 = v_sitof32x4((uint128_t)a2->f0x80_32);
    sub_140a74970(v31, v30, v29, v28, (uint32_t)v31, (uint32_t)v30, (uint32_t)v29, (uint32_t)v28, v27, v26, v27, v26, 0);
    *(uint64_u *)local_48 = 0xffffffff00000000;
    *(uint64_u *)&local_48[8] = 0xffffffffffffffff;
    local_38 = 0xffffffff;
    local_30 = 0;
    v32 = sub_140a8fd30(&g_142505eb0, 57);
    v33 = *(ptr_u *)&g_1424f43b0;
    VCALL(v33, 63)(v33, *(uint64_u *)v32, 1, local_48) /* likely */;
    return;
}
