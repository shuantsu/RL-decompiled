/* sub_1405e0cd0 @ 0x1405e0cd0
 * 521 bytes, 30 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e0d03 sub_1405ecb00
 *   0x1405e0dc8 sub_140324c10
 *   0x1405e0dea sub_1403c4d50
 *   0x1405e0e10 sub_140324c10
 *   0x1405e0e31 memcpy (import)
 *   0x1405e0e52 sub_1403c4d50
 *   0x1405e0e8e sub_140396550
 *   0x1405e0ea1 sub_140324820
 *   0x1405e0eb7 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2c300 u"UAnimNodeSlot::FindBestChildToPlayAnim - Best Index %d with ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1405e0cd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1405e0cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405e0cd0_33 * */
    uint8_t _pad_0x90[160];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[12];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[7];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0cd0_0) == 340, "");

struct s_1405e0cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0cd0_32) == 312, "");

struct s_1405e0cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405e0cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0cd0_33) == 152, "");

struct s_1405e0cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0cd0_34) == 60, "");

struct s_1405e0cd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0cd0_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405e0cd0 sub_1405e0cd0 (521 bytes)
// likely: the result (heuristic)
int32_t sub_1405e0cd0(struct s_1405e0cd0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1405e0cd0_32 *v1;
    int32_t v2, v6, v7, v12, v16;
    float v3;
    uint32_t v4, v10;
    uint64_t v5, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23;
    struct s_1405e0cd0_33 *v8;
    struct s_1405e0cd0_34 *v9;
    struct s_1405e0cd0_35 *v20;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a3 == 0 && (a1->f0x148_8 & 1) != 0) {
        v1 = (struct s_1405e0cd0_32 *)sub_1405ecb00(a1);
        if (v1 != NULL && v1->f0x130_64 == shadow_1) {
            return a1->f0x150_32;
        }
    }
    v2 = a1->f0x138_32;
    if (v2 < 2) {
        v3 = 1.0f;
        v4 = 0xffffffff;
    } else {
        v4 = 0xffffffff;
        v3 = 1.0f;
        v5 = 32;
        v6 = 1;
        do {
            if (v4 == -1 || v3 > *(float_u *)(v5 + a1->f0x130_64 + 16)) {
                v4 = v6;
                v3 = *(float_u *)(v5 + a1->f0x130_64 + 16);
                if (1e-5f >= v3) break;
            }
            v7 = v6 + 1;
            v5 = v5 + 32;
            v6 = v7;
        } while (v6 < v2);
        if (!(v3 > 1e-5f)) {
            return v4;
        }
    }
    v8 = (struct s_1405e0cd0_33 *)a1->f0x88_64;
    if (v8 != NULL) {
        v9 = (struct s_1405e0cd0_34 *)v8->f0x90_64;
        if (v9 != NULL) {
            if (v9->f0x38_32 != -1) {
                sub_1403c4d50((void *)v9 + 72, &local_48);
                v10 = *(uint32_u *)local_40;
                goto L_b22;
            }
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v11;
            v12 = *(uint32_u *)local_40;
            if (v12 == 0) {
                v10 = v12;
                goto L_b22;
            }
            v13 = v12;
            v14 = (uint64_t)u"<uninitialized>";
            memcpy(v11, v14, v13 << 1) /* likely */;
            v10 = *(uint32_u *)local_40;
            goto L_b22;
        }
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 5;
    *(uint32_u *)&local_40[4] = 5;
    v15 = sub_140324c10(0, 10, 8) /* likely */;
    local_48 = v15;
    v16 = *(uint32_u *)local_40;
    if (v16 == 0) {
        v10 = v16;
    } else {
        v17 = v16;
        v18 = (uint64_t)u"None";
        memcpy(v15, v18, v17 << 1) /* likely */;
        v10 = *(uint32_u *)local_40;
    }
L_b22:
    v19 = v10 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    v20 = (struct s_1405e0cd0_35 *)sub_1403c4d50(&shadow_1, &local_38);
    if (v20->f0x8_32 == 0) {
        v21 = (uint64_t)&g_141a682c0;
    } else {
        v21 = v20->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"UAnimNodeSlot::FindBestChildToPlayAnim - Best Index %d with a weight of %f, for Anim: %s and Owner: %s", v4, (double)v3, v21, v19) /* likely */;
    local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 == 0) {
        return v4;
    }
    sub_140324820(v23) /* likely */;
    return v4;
}
