/* sub_140a53db0 @ 0x140a53db0
 * 893 bytes, 25 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a53de1 sub_140498d70
 *   0x140a53eb2 sub_140a8b540
 *   0x140a53f0e sub_140550340
 *   0x140a53f1b atexit
 *   0x140a53f3f (indirect)
 *   0x140a53f4b sub_140498d70
 *   0x140a53fe7 sub_14057d9c0
 *   0x140a5400c sub_140a684a0
 *   0x140a5402a sub_1405778a0
 *   0x140a5407c (indirect)
 *   0x140a540e7 sub_140a74970
 * tail calls:
 *   sub_140a8f0f0
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b87240 g_141b87240 stored
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f4760 g_1422f4760 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501ca0 g_142501ca0 arg
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: void sub_140a53db0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a53db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53db0_0) == 144, "");

struct s_140a53db0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53db0_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a53db0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53db0_33) == 76, "");

struct s_140a53db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[248];
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint16_t f0x164_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53db0_34) == 358, "");

struct s_140a684a0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a53db0 sub_140a53db0 (893 bytes)
// likely: that there is no result (heuristic)
void sub_140a53db0(struct s_140a53db0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140a53db0_32 *v1;
    int32_t v2, v7, v13, v18, v23, v33;
    void *v3, *v6, *v16, *v19, *v22, *v28;
    uint64_t v4, v20;
    uint32_t v5, v8, v10, v11, v12, v14, v15, v21, v24, v27;
    struct s_14057d9c0_2 *v9;
    struct s_140a53db0_33 *v17;
    struct s_140a53db0_34 *v25;
    uint16_t v26;
    float v29, v30, v31, v32;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140a53db0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v1->f0x40_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 56 : 0) | v4) + (((uint64_t)((int64_t)v2 - 1) & 0x422c2940) << 2));
        if (v5 == -1) {
            v3 = NULL;
        } else {
            v6 = (void *)v1->f0x0_64;
            v7 = v5;
            for (;;) {
                v3 = v6 + (int64_t)v7 * 24;
                if (*(uint64_u *)v3 == (uint64_t)&g_1422c2940) break;
                v8 = *(uint32_u *)(v3 + 16);
                if (v8 == -1) {
                    v3 = NULL;
                    break;
                }
                v7 = v8;
            }
        }
    }
    v9 = *(ptr_u *)(v3 == NULL ? 0 : (uint64_t)v3 + 8);
    v10 = *(uint32_u *)&g_142505ff4;
    local_50 = a1->f0x80_32 / v10;
    local_54 = a1->f0x84_32 / v10;
    local_58 = a1->f0x88_32 / v10;
    shadow_0 = a1->f0x8c_32 / v10;
    v11 = *(uint32_u *)&g_142505ff8;
    v12 = *(uint32_u *)&g_142505ffc;
    sub_140a8b540(&g_142505eb0, a4);
    v13 = a6;
    if (v13 < 1) {
        sub_140a8f0f0(&g_142505eb0, a4); return;
    }
    v14 = 0;
    for (;;) {
        v15 = *(uint32_u *)&g_1424f3820;
        if (((uint8_t)v15 & 1) == 0) {
            *(uint32_u *)&g_1424f3820 = v15 | 1;
            *(uint128_u *)&g_1424f3800 = 0;
            *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
            *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
            *(uint64_u *)&g_1424f3818 = 0;
            sub_140550340(&g_1424f37f0);
            atexit(sub_141a03d40);
        }
        if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
            for (;;) {
            }
        }
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 151)(v16, *(uint64_u *)&g_1424f3818) /* likely */;
        v17 = (struct s_140a53db0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v18 = v17->f0x48_32;
        if (v18 == 0) {
            v19 = NULL;
        } else {
            v20 = v17->f0x40_64;
            v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)v17 + 56 : 0) | v20) + (((uint64_t)((int64_t)v18 - 1) & 0x422f4760) << 2));
            if (v21 == -1) {
                v19 = NULL;
            } else {
                v22 = (void *)v17->f0x0_64;
                v23 = v21;
                for (;;) {
                    v19 = v22 + (int64_t)v23 * 24;
                    if (*(uint64_u *)v19 == (uint64_t)&g_1422f4760) break;
                    v24 = *(uint32_u *)(v19 + 16);
                    if (v24 == -1) {
                        v19 = NULL;
                        break;
                    }
                    v23 = v24;
                }
            }
        }
        v25 = *(ptr_u *)(v19 == NULL ? 0 : (uint64_t)v19 + 8);
        sub_14057d9c0(&g_142501ca0, *(uint64_u *)&g_1422f6950, v9, v25, 32, 0, 9);
        sub_140a684a0((void *)v25 + 280, v25, shadow_1, a1, shadow_2);
        a6 = v_sitof32x4((uint128_t)v14);
        if ((v25->f0x20_8 & 1) == 0) {
            sub_1405778a0(v25);
        }
        v26 = v25->f0x164_16;
        v27 = v26 > 3 ? 4 : (uint32_t)v26;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 134)(v28, v25->f0x60_64, v25->f0x160_16, v25->f0x162_16, v27, &a6, 0xffffffff) /* likely */;
        }
        v29 = (float)(int64_t)(uint64_t)shadow_0;
        v30 = (float)(int64_t)(uint64_t)local_58;
        v31 = (float)(int64_t)(uint64_t)local_54;
        v32 = (float)(int64_t)(uint64_t)local_50;
        sub_140a74970(v32, v31, v30, v29, v32, v31, v30, v29, v11, v12, v11, v12, 0);
        v33 = v14 + 1;
        if (v33 >= v13) break;
        v14 = v33;
    }
    sub_140a8f0f0(&g_142505eb0, a4); return;
}
