/* sub_1405f91d0 @ 0x1405f91d0
 * 1113 bytes, 69 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f9238 sub_1403ac8f0
 *   0x1405f925e sub_1403963c0
 *   0x1405f9273 sub_140324820
 *   0x1405f928c sub_1405e0cd0
 *   0x1405f92ba sub_1405dd280
 *   0x1405f92db sub_140601300
 *   0x1405f9316 sub_1403963c0
 *   0x1405f9350 (indirect)
 *   0x1405f93b0 (indirect)
 *   0x1405f93d9 sub_1403c4d50
 *   0x1405f9402 sub_1403963c0
 *   0x1405f9417 sub_140324820
 *   0x1405f94d2 (indirect)
 *   0x1405f94e5 sub_1405fd350
 *   0x1405f9531 sub_140601300
 *   0x1405f95dc sub_1403a7600
 *   0x1405f95f9 sub_1403a7600
 *   0x1405f9601 sub_1405e1a50
 *   0x1405f961c sub_1403963c0
 * structure: 41 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c2c420 u"UAnimNodeSlot::PlayCustomAnim, AnimName (%s) can't be played..."
 *   0x141c2c4e0 u"UAnimNodeSlot::PlayCustomAnim, CustomChildIndex %d is out of..."
 *   0x141c2c570 u"PlayCustomAnim %s, CustomChildIndex: %d, Animation Not Found..."
 *   0x141c2c5f0 u"UAnimNodeSlot::PlayCustomAnim, Child %d, is not hooked up to..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424fa1d8 g_1424fa1d8 read 8
 *   0x1424fa1e0 g_1424fa1e0 read 4
 * interface:
 *   signature: i64@rax sub_1405f91d0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405f91d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[128];
            uint64_t f0x88_64; /* pointer */
            uint8_t _pad_0x90[160];
            uint64_t f0x130_64; /* pointer */
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[12];
            uint8_t f0x148_8;
            uint8_t _pad_0x149[3];
            uint32_t f0x14c_32;
            uint32_t f0x150_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint32_t f0x148_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f91d0_0) == 340, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f91d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405f91d0_33 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[8];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64; /* struct s_1405f91d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f91d0_32) == 344, "");

struct s_1405f91d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f91d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f91d0_33) == 136, "");

struct s_1405f91d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f91d0_34) == 168, "");

struct s_1405f91d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f91d0_35) == 12, "");

struct s_1405f91d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f91d0_37 * */
    uint8_t _pad_0x58[228];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f91d0_36) == 320, "");

struct s_1405f91d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f91d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f91d0_37) == 136, "");

// 0x1405f91d0 sub_1405f91d0 (1113 bytes)
// likely: the result (heuristic)
uint64_t sub_1405f91d0(struct s_1405f91d0_0 *a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v17, *v31, *v32;
    uint64_t v2, v4, v6, v9, v14, v15, v20, v21, v22, v24, v27, v34;
    uint32_t v3, v8, v10, v12, v23;
    struct s_1405f91d0_32 *v5;
    struct s_1405f91d0_33 *v7;
    struct s_1405f91d0_34 *v11;
    struct s_1405f91d0_35 *v13;
    int32_t v16, v18, v19, v25, v29, v30, v33, v35;
    struct s_1405f91d0_36 *v26;
    struct s_1405f91d0_37 *v28;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 == 0) {
        return (uint64_t)ret_addr;
    }
    if (!f32_unordered(as_f32((uint32_t)a3), 0.0f) && !f32_lessgreater(as_f32((uint32_t)a3), 0.0f)) {
        return (uint64_t)ret_addr;
    }
    if ((a1->f0x148_8 & 0x10) != 0) {
        sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a2 << 3)), &local_58);
        v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayCustomAnim, AnimName (%s) can't be played because being used by Matinee.", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v2 = local_58;
        if (v2 != 0) {
            v1 = (void *)sub_140324820(v2) /* likely */;
        }
        return (uint64_t)v1;
    }
    v3 = a7;
    v4 = sub_1405e0cd0(a1, a2, v3);
    a1->f0x150_32 = v4;
    if ((int32_t)v4 < 1) {
        v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayCustomAnim, CustomChildIndex %d is out of bounds.", (uint32_t)v4) /* likely */;
        return (uint64_t)v1;
    }
    if ((int32_t)v4 >= (int32_t)a1->f0x138_32) {
        v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayCustomAnim, CustomChildIndex %d is out of bounds.", (uint32_t)v4) /* likely */;
        return (uint64_t)v1;
    }
    sub_1405dd280(a1, (uint32_t)v4, 1);
    v5 = *(ptr_u *)(((int64_t)(int32_t)a1->f0x150_32 << 5) + a1->f0x130_64 + 8);
    if (v5 == NULL) {
        v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayCustomAnim, Child %d, is not hooked up to a AnimNodeSequence.", a1->f0x150_32) /* likely */;
        return (uint64_t)v1;
    }
    v6 = sub_140601300();
    if (v6 != 0) {
        v7 = (struct s_1405f91d0_33 *)v5->f0x50_64;
        if (v7 == NULL) {
            v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayCustomAnim, Child %d, is not hooked up to a AnimNodeSequence.", a1->f0x150_32) /* likely */;
            return (uint64_t)v1;
        }
        while ((uint64_t)v7 != v6) {
            v7 = (struct s_1405f91d0_33 *)v7->f0x80_64;
            if (v7 == NULL) {
                v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::PlayCustomAnim, Child %d, is not hooked up to a AnimNodeSequence.", a1->f0x150_32) /* likely */;
                return (uint64_t)v1;
            }
        }
    }
    VCALL(a1, 130)(a1, v5) /* likely */;
    v8 = a6;
    v9 = shadow_1;
    if (v3 == 0) {
        v10 = v5->f0x13c_32;
        if (((uint8_t)v10 & 1) != 0 && ((v10 >> 1) & 1) == v8) {
            if (v5->f0x130_64 != v9) goto L_1405f93aa;
            if (v5->f0x150_64 != 0) goto L_b43;
        }
    }
    if (v5->f0x130_64 != v9 || v5->f0x150_64 == 0) {
    L_1405f93aa:
        VCALL(v5, 105)(v5, v9) /* likely */;
        v11 = (struct s_1405f91d0_34 *)v5->f0x150_64;
        if (v11 == NULL) {
            v12 = a1->f0x150_32;
            v13 = (struct s_1405f91d0_35 *)sub_1403c4d50(&shadow_1, &local_58);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PlayCustomAnim %s, CustomChildIndex: %d, Animation Not Found!!", v14, v12) /* likely */;
            *(uint64_u *)local_50 = 0;
            v15 = local_58;
            if (v15 != 0) {
                v1 = (void *)sub_140324820(v15) /* likely */;
            }
            if (a1->f0x88_64 == 0) {
                return (uint64_t)v1;
            }
            v16 = *(uint32_u *)&g_1424fa1e0;
            if (v16 < 1) {
                return (uint64_t)v1;
            }
            v17 = *(ptr_u *)&g_1424fa1d8;
            v1 = v17;
            v18 = 0;
            while (*(uint64_u *)v1 != (uint64_t)v5) {
                v19 = v18 + 1;
                v1 = v1 + 16;
                if (v19 >= v16) {
                    return (uint64_t)v1;
                }
                v18 = v19;
            }
            if (v18 == -1) {
                return (uint64_t)v1;
            }
            v20 = v18;
            v1 = (void *)(v20 << 1);
            v21 = (uint64_t)v17 + (v20 << 4) + 8;
            if (*(uint32_u *)v21 != 1) {
                return (uint64_t)v1;
            }
            *(uint32_u *)v21 = 2;
            return (uint64_t)v1;
        }
        if ((a1->f0x148_8 & 8) == 0) {
            v22 = ((int64_t)(int32_t)a1->f0x150_32 << 5) + a1->f0x130_64 + 24;
            *(uint32_u *)v22 = *(uint32_u *)v22 ^ ((*(uint32_u *)v22 ^ v11->f0xa4_32) & 2);
        }
    }
    v5->f0x148_32 = a9;
    VCALL(v5, 83)(v5, v8, a3, a8) /* likely */;
L_b43:
    sub_1405fd350(a1, a1->f0x150_32, a4);
    a1->f0x148_32 = a1->f0x148_32 | 1;
    if (v8 == 0) {
        v23 = a5;
    } else {
        v23 = 0xbf800000;
    }
    a1->f0x14c_32 = v23;
    if ((int32_t)a1->f0x138_32 >= 2) {
        v24 = 32;
        v25 = 1;
        do {
            v26 = *(ptr_u *)(a1->f0x130_64 + v24 + 8);
            if (v26 == NULL) goto continue_b55;
            v27 = sub_140601300();
            if (v27 != 0) {
                v28 = (struct s_1405f91d0_37 *)v26->f0x50_64;
                if (v28 == NULL) goto continue_b55;
                while ((uint64_t)v28 != v27) {
                    v28 = (struct s_1405f91d0_37 *)v28->f0x80_64;
                    if (v28 == NULL) goto continue_b55;
                }
            }
            v26->f0x13c_32 = v26->f0x13c_32 & 0xfffffffb;
        continue_b55:
            v29 = v25 + 1;
            v24 = v24 + 32;
            v25 = v29;
        } while (v25 < (int32_t)a1->f0x138_32);
    }
    if (a1->f0x88_64 != 0) {
        v30 = *(uint32_u *)&g_1424fa1e0;
        if (v30 >= 1) {
            v31 = *(ptr_u *)&g_1424fa1d8;
            v32 = v31;
            v33 = 0;
            do {
                if (*(uint64_u *)v32 != (uint64_t)v5) goto continue_1405f9595;
                if (v33 == -1) break;
                v34 = (uint64_t)v31 + ((int64_t)v33 << 4) + 8;
                if (*(uint32_u *)v34 != 1) break;
                *(uint32_u *)v34 = 2;
                break;
            continue_1405f9595:
                v35 = v33 + 1;
                v32 = v32 + 16;
                v33 = v35;
            } while (v33 < v30);
        }
    }
    if ((a1->f0x148_8 & 0x20) == 0) {
        local_58 = (uint64_t)a1;
        sub_1403a7600(a1->f0x88_64 + 688, &local_58);
        local_58 = (uint64_t)v5;
        sub_1403a7600(a1->f0x88_64 + 688, &local_58);
    }
    sub_1405e1a50(v5, /*out rax*/ &v1);
    return (uint64_t)v1;
}
