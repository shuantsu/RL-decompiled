/* sub_140909bd0 @ 0x140909bd0
 * 866 bytes, 28 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0470, unwind sub_1419d0480, unwind sub_1419d0490, unwind sub_1419d04a0, unwind sub_1419d04b0, unwind sub_1419d04c0, unwind sub_1419d04e0, unwind sub_1419d0500
 * calls:
 *   0x140909c09 (indirect)
 *   0x140909c3f (indirect)
 *   0x140909c60 (indirect)
 *   0x140909c6d sub_140900480
 *   0x140909caa sub_140324960
 *   0x140909ccb sub_1402d7bd0
 *   0x140909ced sub_140324c10
 *   0x140909e1a class_141b5f140::class_141b5f140
 *   0x140909e34 class_141b5f140::class_141b5f140
 *   0x140909e90 sub_14090b8c0
 *   0x140909ecf (indirect)
 *   0x140909eec (indirect)
 *   0x140909f10 sub_14090b8c0
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce1768 g_141ce1768 stored
 *   0x141ce1790 g_141ce1790 stored
 *   0x141ce1a28 g_141ce1a28 stored
 *   0x141ce1a78 g_141ce1a78 stored
 * interface:
 *   signature: void sub_140909bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408edff0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h */

struct s_140909bd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140909bd0_1) == 84, "");

struct s_140909bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140909bd0_0) == 16, "");

struct s_140909bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[4];
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64; /* pointer */
    uint8_t _pad_0x150[80];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140909bd0_32) == 424, "");

struct s_14090b8c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14090b8c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14090b8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140909bd0 sub_140909bd0 (866 bytes)
// likely: that there is no result (heuristic)
void sub_140909bd0(struct s_140909bd0_0 *a1, struct s_140909bd0_1 *a2, struct class_141ce1b48 *a3)
{
    uint32_t v1, v5, v24;
    void *v2;
    int32_t v3, v4, v7, v9, v10, v11, v13, v14, v15, v20, v21, v26;
    uint64_t v6, v8, v12, v16, v17, v18, v25;
    struct s_140909bd0_32 *v19;
    struct s_14090b8c0_1 *v22;
    struct s_14090b8c0_2 *v23;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x8_32 << 3, (int64_t)(int32_t)a1->f0xc_32 << 3) /* likely */;
    v1 = a2->f0x50_32;
    if (a2->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a1 + 11;
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a1->f0x8_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                sub_14090b8c0(*(uint64_u *)(v6 + a1->f0x0_64), a2, a3, v5);
                v7 = v5 + 1;
                v5 = v7;
                v6 = v6 + 8;
            } while ((int32_t)v5 < (int32_t)a1->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        } else {
            v8 = (uint64_t)&shadow_0[3];
            v9 = 3;
            do {
                VCALL(a2, 1)(a2, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        sub_140900480(a1, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return;
        }
        v11 = 0;
        do {
            v12 = sub_140324960(504, 8) /* likely */;
            v13 = a1->f0x8_32;
            v14 = v13 + 1;
            a1->f0x8_32 = v14;
            v15 = a1->f0xc_32;
            if (v14 > v15) {
                v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                a1->f0xc_32 = v16;
                v17 = a1->f0x0_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            v18 = (int64_t)v13 << 3;
            *(uint64_u *)(a1->f0x0_64 + v18) = v12;
            v19 = *(ptr_u *)(a1->f0x0_64 + v18);
            shadow_3 = (uint64_t)v19;
            if (v19 != NULL) {
                v19->f0x0_64 = 0;
                v19->f0x8_64 = 0;
                v19->f0x10_64 = 0;
                v19->f0x18_64 = 0;
                v19->f0x20_64 = 0;
                v19->f0x28_64 = 0;
                v19->f0x30_64 = 0;
                v19->f0x38_64 = 0;
                v19->f0x40_32 = 1;
                v19->f0x44_8 = 2;
                v19->f0x48_64 = 0;
                v19->f0x50_64 = 0;
                v19->f0x60_32 = 1;
                v19->f0x64_8 = 2;
                v19->f0x68_64 = 0;
                v19->f0x80_64 = 0;
                v19->f0x88_64 = 0;
                v19->f0x90_32 = v19->f0x90_32 & 0xfffffffe;
                v19->f0x98_64 = 0;
                v19->f0x70_64 = (uint64_t)&g_141ce1a28;
                v19->f0xa0_64 = 0;
                v19->f0xa8_32 = 0;
                v19->f0xac_64 = 1;
                v19->f0xb8_64 = 0;
                v19->f0xc0_64 = 0;
                v19->f0xc8_64 = 0;
                v19->f0xd4_64 = 0;
                v19->f0xdc_32 = 0;
                v19->f0xe0_32 = 0x3f800000;
                v19->f0xe4_32 = 0x3f800000;
                v19->f0xe8_32 = 0x3f800000;
                v19->f0x100_64 = 0;
                v19->f0x108_64 = 0;
                v19->f0x110_32 = v19->f0x110_32 & 0xfffffffe;
                v19->f0x118_64 = 0;
                v19->f0xf0_64 = (uint64_t)&g_141ce1a78;
                v19->f0x120_64 = 0;
                v19->f0x128_64 = 0;
                v19->f0x130_64 = 0;
                v19->f0x138_64 = 0;
                v19->f0x140_64 = 0;
                class_141b5f140__ctor((struct class_141b5f140 *)&v19->f0x148_64);
                v19->f0x148_64 = (uint64_t)&g_141ce1790;
                class_141b5f140__ctor((struct class_141b5f140 *)&v19->f0x1a0_64);
                v19->f0x1a0_64 = (uint64_t)&g_141ce1768;
            }
            v20 = v11 + 1;
            v21 = *(uint32_u *)shadow_0;
            v11 = v20;
        } while (v11 < v21);
        v22 = (struct s_14090b8c0_1 *)shadow_1;
        v23 = (struct s_14090b8c0_2 *)shadow_2;
        if (v21 >= 1) {
            v24 = 0;
            v25 = 0;
            do {
                sub_14090b8c0(*(uint64_u *)(v25 + a1->f0x0_64), v22, v23, v24);
                v26 = v24 + 1;
                v24 = v26;
                v25 = v25 + 8;
            } while ((int32_t)v24 < *(int32_u *)shadow_0);
        }
    }
    return;
}
