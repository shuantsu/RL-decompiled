/* sub_14054c000 @ 0x14054c000
 * 948 bytes, 29 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054c057 sub_140498d70
 *   0x14054c0cf sub_140498d70
 *   0x14054c16e sub_14057d9c0
 *   0x14054c1bd sub_140550340
 *   0x14054c1ca atexit
 *   0x14054c22c sub_140550340
 *   0x14054c239 atexit
 *   0x14054c25d sub_1405778a0
 *   0x14054c2b5 (indirect)
 *   0x14054c371 (indirect)
 *   0x14054c382 __security_check_cookie
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b858f8 g_141b858f8 stored
 *   0x141b874d0 g_141b874d0 stored
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2840 g_1422c2840 addr
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f3560 g_1424f3560 write|arg 8
 *   0x1424f3570 g_1424f3570 write 16
 *   0x1424f3580 g_1424f3580 read|write 1,4
 *   0x1424f3588 g_1424f3588 read|write 8
 *   0x1424f3590 g_1424f3590 read|write 4
 *   0x1424f3978 g_1424f3978 write|arg 8
 *   0x1424f3988 g_1424f3988 write 16
 *   0x1424f3998 g_1424f3998 read|write 1,4
 *   0x1424f39a0 g_1424f39a0 read|write 8
 *   0x1424f39a8 g_1424f39a8 read|write 4
 *   (2 more)
 * interface:
 *   signature: void sub_14054c000(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054c000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c000_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14054c000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c000_33) == 76, "");

struct s_14054c000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c000_34) == 286, "");

// 0x14054c000 sub_14054c000 (948 bytes)
// likely: that there is no result (heuristic)
void sub_14054c000(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    void *v1, *v4, *v7, *v13, *v16, *v24, *v29;
    struct s_14054c000_32 *v2;
    int32_t v3, v8, v12, v17;
    uint64_t v5, v14, v21, v23;
    uint32_t v6, v9, v15, v18, v20, v22, v25, v26, v27, v28;
    struct s_14057d9c0_2 *v10;
    struct s_14054c000_33 *v11;
    struct s_14054c000_34 *v19;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (void *)a9;
    v2 = (struct s_14054c000_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v3 = v2->f0x48_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v2->f0x40_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 56 : 0) | v5) + (((uint64_t)((int64_t)v3 - 1) & 0x422c2940) << 2));
        if (v6 == -1) {
            v4 = NULL;
        } else {
            v7 = (void *)v2->f0x0_64;
            v8 = v6;
            for (;;) {
                v4 = v7 + (int64_t)v8 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422c2940) break;
                v9 = *(uint32_u *)(v4 + 16);
                if (v9 == -1) {
                    v4 = NULL;
                    break;
                }
                v8 = v9;
            }
        }
    }
    v10 = *(ptr_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
    v11 = (struct s_14054c000_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v12 = v11->f0x48_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = v11->f0x40_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v11 + 56 : 0) | v14) + (((uint64_t)((int64_t)v12 - 1) & 0x422c2840) << 2));
        if (v15 == -1) {
            v13 = NULL;
        } else {
            v16 = (void *)v11->f0x0_64;
            v17 = v15;
            for (;;) {
                v13 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v13 == (uint64_t)&g_1422c2840) break;
                v18 = *(uint32_u *)(v13 + 16);
                if (v18 == -1) {
                    v13 = NULL;
                    break;
                }
                v17 = v18;
            }
        }
    }
    v19 = *(ptr_u *)(v13 == NULL ? 0 : (uint64_t)v13 + 8);
    sub_14057d9c0(&g_1424f6fc0, *(uint64_u *)&g_1422c2830, v10, v19, 16, 0, 0);
    if (a10 == 0) {
        v20 = *(uint32_u *)&g_1424f3590;
        if (((uint8_t)v20 & 1) == 0) {
            *(uint32_u *)&g_1424f3590 = v20 | 1;
            *(uint128_u *)&g_1424f3570 = 0;
            *(uint32_u *)&g_1424f3580 = *(uint32_u *)&g_1424f3580 & 0xfffffffe;
            *(ptr_u *)&g_1424f3560 = (void *)&g_141b858f8;
            *(uint64_u *)&g_1424f3588 = 0;
            sub_140550340(&g_1424f3560);
            atexit(sub_141a03f20);
        }
        if ((*(uint8_t *)&g_1424f3580 & 1) == 0) {
            for (;;) {
            }
        }
        v21 = *(uint64_u *)&g_1424f3588;
    } else {
        v22 = *(uint32_u *)&g_1424f39a8;
        if (((uint8_t)v22 & 1) == 0) {
            *(uint32_u *)&g_1424f39a8 = v22 | 1;
            *(uint128_u *)&g_1424f3988 = 0;
            *(uint32_u *)&g_1424f3998 = *(uint32_u *)&g_1424f3998 & 0xfffffffe;
            *(ptr_u *)&g_1424f3978 = (void *)&g_141b874d0;
            *(uint64_u *)&g_1424f39a0 = 0;
            sub_140550340(&g_1424f3978);
            atexit(sub_141a03e30);
        }
        if ((*(uint8_t *)&g_1424f3998 & 1) == 0) {
            for (;;) {
            }
        }
        v21 = *(uint64_u *)&g_1424f39a0;
    }
    v23 = *(uint64_u *)v1;
    if ((v19->f0x20_8 & 1) == 0) {
        sub_1405778a0(v19);
    }
    if (v19->f0x11a_16 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 107)(v24, v19->f0x60_64, v19->f0x118_16, v19->f0x11c_16, v21, v23, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v25 = a5;
    local_98 = v25;
    local_94 = as_u32(a2);
    v26 = a7;
    local_90 = v26;
    local_8c = as_u32(a4);
    local_88 = v25;
    v27 = a6;
    local_84 = v27;
    local_80 = v26;
    v28 = a8;
    local_7c = v28;
    local_78 = as_u32(a1);
    local_74 = as_u32(a2);
    local_70 = as_u32(a3);
    local_6c = as_u32(a4);
    local_68 = as_u32(a1);
    local_64 = v27;
    local_60 = as_u32(a3);
    local_5c = v28;
    v29 = *(ptr_u *)&g_1424f43b0;
    VCALL(v29, 169)(v29, 1, 2, &local_98, 16) /* likely */;
    return;
}
