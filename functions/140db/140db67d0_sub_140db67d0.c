/* sub_140db67d0 @ 0x140db67d0
 * 699 bytes, 35 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db6821 sub_140db8ad0
 *   0x140db68a1 sub_1402d9420
 *   0x140db6900 _wcsicmp (import)
 *   0x140db6976 sub_140324c10
 *   0x140db6993 memcpy (import)
 *   0x140db69c6 sub_140dadd80
 *   0x140db69e4 sub_140324820
 *   0x140db6a11 sub_140db67d0
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ba3a68 g_141ba3a68 addr|stored
 *   0x141e3f1b8 g_141e3f1b8 stored
 *   0x1425103dc g_1425103dc read 4
 *   0x1425103e0 g_1425103e0 read 8
 * interface:
 *   signature: void sub_140db67d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db67d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db67d0_2) == 76, "");

struct s_140db67d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[100];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db67d0_0) == 156, "");

// 0x140db67d0 sub_140db67d0 (699 bytes)
// likely: that there is no result (heuristic)
void sub_140db67d0(struct s_140db67d0_0 *a1, uint32_t a2, struct s_140db67d0_2 *a3)
{
    float v1;
    uint64_t v2, v5, v9, v12, v14, v15, v16, v18, v19, v30, v31, v33;
    double v3, v6, v7;
    uint128_t v4;
    int32_t v8, v11, v28, v29, v34, v35;
    uint32_t v10, v24, v25, v26, v27, v32;
    void *v13, *v17, *v20, *v21, *v22, *v23;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a1->f0x10_32 == 0 && (int32_t)a1->f0x98_32 < 1) {
        return;
    }
    if (*(uint32_u *)&g_1425103dc == 0) {
        v1 = 0.0f;
    } else {
        v2 = sub_140db8ad0((void *)a1 + 48, 1);
        if ((int64_t)v2 < 0) {
            v3 = (double)(int64_t)((v2 >> 1) | ((uint32_t)v2 & 1));
            v4 = (uint128_t)as_u64(v3 + v3);
        } else {
            v4 = (uint128_t)as_u64((double)(int64_t)v2);
        }
        v5 = *(uint64_u *)&g_1425103e0;
        if ((int64_t)v5 < 0) {
            v6 = (double)(int64_t)((v5 >> 1) | ((uint32_t)v5 & 1));
            v7 = v6 + v6;
        } else {
            v7 = (double)(int64_t)v5;
        }
        v1 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v4, as_u64(as_f64((uint64_t)v4) / v7), 0, 64)));
    }
    a1->f0x18_f32 = v1 * 1000.0f;
    v8 = a3->f0x48_32;
    if (v8 != 0) {
        v9 = a3->f0x40_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a3 + 56 : 0) | v9) + (((int32_t)sub_1402d9420((void *)a1 + 32) & ((int64_t)v8 - 1)) << 2));
        v11 = v10;
        while (v11 != -1) {
            v12 = (int64_t)v11 * 56;
            v13 = (void *)a3->f0x0_64;
            if (a1->f0x28_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = a1->f0x20_64;
            }
            v15 = v12 + (uint64_t)v13;
            if (*(uint32_u *)(v15 + 8) == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = *(uint64_u *)v15;
            }
            if ((uint32_t)_wcsicmp(v16, v14) /* likely */ != 0) goto continue_140db690e;
            if (v11 == -1) {
                v17 = (void *)a1 + 40;
                goto L_b22;
            }
            v18 = a3->f0x0_64 + v12;
            v19 = v18 == 0 ? 0 : v18 + 16;
            if (v19 == 0) {
                v17 = (void *)a1 + 40;
                goto L_b22;
            }
            v20 = (void *)(v19 + 16);
            *(uint32_u *)v20 = *(uint32_u *)v20 + a1->f0x10_32;
            v21 = (void *)(v19 + 20);
            *(uint32_u *)v21 = *(uint32_u *)v21 + a1->f0x14_32;
            v22 = (void *)(v19 + 24);
            *(float_u *)v22 = *(float_u *)v22 + a1->f0x18_f32;
            v23 = (void *)(v19 + 28);
            *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
            goto L_b28;
        continue_140db690e:
            v24 = *(uint32_u *)(v12 + a3->f0x0_64 + 48);
            v11 = v24;
        }
    }
    v17 = (void *)a1 + 40;
L_b22:
    local_90 = 0;
    local_98 = (uint64_t)&g_141e3f1b8;
    v25 = a1->f0x10_32;
    local_88 = v25;
    v26 = a1->f0x14_32;
    local_84 = v26;
    v27 = a1->f0x18_32;
    local_80 = v27;
    local_7c = 1;
    shadow_0 = (uint64_t)&local_78;
    v28 = *(uint32_u *)v17;
    local_78 = 0;
    *(uint32_u *)local_70 = v28;
    *(uint32_u *)&local_70[4] = v28;
    if (v28 < 1) {
        v29 = v28;
        v30 = 0;
    } else {
        v30 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
        local_78 = v30;
        v29 = *(uint32_u *)local_70;
    }
    if (v29 != 0) {
        memcpy(v30, a1->f0x20_64, (int64_t)v29 << 1) /* likely */;
    }
    local_60 = 0;
    local_68 = (uint64_t)&g_141e3f1b8;
    local_58 = v25;
    local_54 = v26;
    local_50 = v27;
    local_4c = 1;
    sub_140dadd80(a3, &shadow_0, &local_78, 0);
    local_68 = (uint64_t)&g_141ba3a68;
    *(uint64_u *)local_70 = 0;
    v31 = local_78;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
L_b28:
    if ((int32_t)a1->f0x98_32 >= 1) {
        v32 = shadow_1;
        v33 = 0;
        v34 = 0;
        do {
            sub_140db67d0(*(uint64_u *)(v33 + a1->f0x90_64), v32 + 1, a3) /* likely */;
            v35 = v34 + 1;
            v33 = v33 + 8;
            v34 = v35;
        } while (v34 < (int32_t)a1->f0x98_32);
    }
    return;
}
