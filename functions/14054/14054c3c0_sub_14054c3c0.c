/* sub_14054c3c0 @ 0x14054c3c0
 * 816 bytes, 19 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054c413 sub_140498d70
 *   0x14054c4a1 sub_140498d70
 *   0x14054c53f sub_14057d9c0
 *   0x14054c54d sub_1405778a0
 *   0x14054c5c4 (indirect)
 *   0x14054c5ee sub_14057d9c0
 *   0x14054c6a9 (indirect)
 *   0x14054c6c2 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1422c2840 g_1422c2840 addr
 *   0x1422c2940 g_1422c2940 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6fc0 g_1424f6fc0 arg
 *   0x1424f7010 g_1424f7010 arg
 * interface:
 *   signature: void sub_14054c3c0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054c3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c3c0_32) == 64, "");

struct s_14054c3c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c3c0_33) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14054c3c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c3c0_34) == 76, "");

struct s_14054c3c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c3c0_35) == 286, "");

// 0x14054c3c0 sub_14054c3c0 (816 bytes)
// likely: that there is no result (heuristic)
void sub_14054c3c0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_14054c3c0_32 *v1;
    struct s_14054c3c0_33 *v2;
    int32_t v3, v8, v12, v17;
    void *v4, *v7, *v13, *v16, *v21, *v25;
    uint64_t v5, v14, v20;
    uint32_t v6, v9, v15, v18, v22, v23, v24, v26;
    struct s_14057d9c0_2 *v10;
    struct s_14054c3c0_34 *v11;
    struct s_14054c3c0_35 *v19;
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

    v1 = (struct s_14054c3c0_32 *)a9;
    v2 = (struct s_14054c3c0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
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
    if (v1 == NULL) {
        sub_14057d9c0(&g_1424f7010, *(uint64_u *)&g_1422c2830, v10, 0, 16, 0, 0);
    } else {
        v11 = (struct s_14054c3c0_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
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
        if ((v19->f0x20_8 & 1) == 0) {
            sub_1405778a0(v19);
        }
        v20 = v19->f0x60_64;
        if (v19->f0x11a_16 != 0) {
            v1->f0x38_64 = *(uint64_u *)&g_1423d18b8;
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 107)(v21, v20, v19->f0x118_16, v19->f0x11c_16, v1->f0x30_64, v1->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    v22 = a5;
    v23 = a7;
    v24 = a6;
    v25 = *(ptr_u *)&g_1424f43b0;
    local_98 = v22;
    local_88 = v22;
    v26 = a8;
    local_7c = v26;
    local_5c = v26;
    local_94 = as_u32(a2);
    local_90 = v23;
    local_8c = as_u32(a4);
    local_84 = v24;
    local_80 = v23;
    local_78 = as_u32(a1);
    local_74 = as_u32(a2);
    local_70 = as_u32(a3);
    local_6c = as_u32(a4);
    local_68 = as_u32(a1);
    local_64 = v24;
    local_60 = as_u32(a3);
    VCALL(v25, 169)(v25, 1, 2, &local_98, 16) /* likely */;
    return;
}
