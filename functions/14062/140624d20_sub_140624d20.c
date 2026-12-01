/* sub_140624d20 @ 0x140624d20
 * 530 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140624e9f sub_140624d20
 *   0x140624ec2 sub_1403c4d50
 *   0x140624ee8 sub_1403963c0
 *   0x140624efd sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3daf0 u"Couldn't find child class %s - sound class functionality wil..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140624d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140624d20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624d20_2) == 32, "");

struct s_140624d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624d20_1) == 140, "");

struct s_140624d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[56];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[164];
    uint64_t f0x250_64; /* pointer */
    uint8_t _pad_0x258[56];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624d20_0) == 668, "");

struct s_140624d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624d20_32) == 148, "");

struct s_140624d20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624d20_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140624d20 sub_140624d20 (530 bytes)
// likely: that there is no result (heuristic)
void sub_140624d20(struct s_140624d20_0 *a1, struct s_140624d20_1 *a2, struct s_140624d20_2 *a3)
{
    uint64_t v1, v3, v6, v13, v14, v21, v22;
    int32_t v2, v4, v9, v12, v17, v27;
    struct s_140624d20_32 *v5;
    uint32_t v7, v11, v15, v18, v25, v26;
    void *v8, *v10, *v16, *v19, *v23, *v24;
    struct s_140624d20_33 *v20;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a2->f0x88_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + a2->f0x80_64);
        shadow_1 = v3;
        v4 = a1->f0x1a8_32;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = a1->f0x1a0_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 408 : 0) | v6) + ((((int64_t)v4 - 1) & (int32_t)v3) << 2));
            if (v7 == -1) {
                v5 = NULL;
            } else {
                v8 = (void *)a1->f0x160_64;
                v9 = v7;
                for (;;) {
                    v10 = v8 + (int64_t)v9 * 24;
                    if (*(uint64_u *)v10 == v3) break;
                    v11 = *(uint32_u *)(v10 + 16);
                    if (v11 == -1) {
                        v5 = NULL;
                        goto L_b8;
                    }
                    v9 = v11;
                }
                if (v10 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = *(ptr_u *)(v10 + 8);
                }
            }
        }
    L_b8:
        v12 = a1->f0x298_32;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = a1->f0x290_64;
            v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)a1 + 648 : 0) | v14) + ((((int64_t)v12 - 1) & (int32_t)v3) << 2));
            if (v15 == -1) {
                v13 = 0;
            } else {
                v16 = (void *)a1->f0x250_64;
                v17 = v15;
                for (;;) {
                    v13 = (int64_t)v17 * 48 + (uint64_t)v16;
                    if (*(uint64_u *)v13 == v3) break;
                    v18 = *(uint32_u *)(v13 + 40);
                    if (v18 == -1) {
                        v13 = 0;
                        break;
                    }
                    v17 = v18;
                }
            }
        }
        v19 = (void *)(v13 == 0 ? 0 : v13 + 8);
        if (v5 == NULL || v19 == NULL) {
            v20 = (struct s_140624d20_33 *)sub_1403c4d50(&shadow_1, &local_28);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Couldn't find child class %s - sound class functionality will not work correctly!", v21) /* likely */;
            local_20 = 0;
            v22 = local_28;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_28 = 0;
            }
        } else {
            v5->f0x90_32 = v5->f0x90_32 | 1;
            *(float_u *)v19 = *(float_u *)v19 * a3->f0x0_f32;
            v23 = v19 + 4;
            *(float_u *)v23 = a3->f0x4_f32 * *(float_u *)v23;
            v24 = v19 + 28;
            v25 = *(uint32_u *)v24;
            v26 = ((v25 | a3->f0x1c_32) & 4) ^ (v25 & 0xfffffffb);
            *(uint32_u *)v24 = v26;
            *(uint32_u *)v24 = ((v26 | a3->f0x1c_32) & 8) ^ (v26 & 0xfffffff7);
            sub_140624d20(a1, v5, v19) /* likely */;
        }
        v27 = v2 + 1;
        v1 = v1 + 8;
        v2 = v27;
    } while (v2 < (int32_t)a2->f0x88_32);
    return;
}
