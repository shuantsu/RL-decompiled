/* sub_1407a6370 @ 0x1407a6370
 * 725 bytes, 38 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd9d0
 * calls:
 *   0x1407a639f sub_14038f5c0
 *   0x1407a63c0 sub_14079dff0
 *   0x1407a63cd sub_14080a340
 *   0x1407a63f1 sub_1403963c0
 *   0x1407a63f9 sub_14079f8f0
 *   0x1407a6406 sub_1417096b8
 *   0x1407a642a sub_14038f5c0
 *   0x1407a6474 (indirect)
 *   0x1407a647d sub_1407a6800
 *   0x1407a64d8 sub_1402d7bd0
 *   0x1407a64fc sub_140324c10
 *   0x1407a6523 sub_1407d78a0
 *   0x1407a6542 sub_1407cd100
 *   0x1407a6572 sub_14038f5c0
 *   0x1407a65bc (indirect)
 *   0x1407a65e3 sub_1407d78a0
 *   0x1407a65f0 sub_1407ee770
 *   0x1407a6607 sub_140324820
 *   0x1407a6618 sub_140412fb0
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c9faf0 u"WARNING!: removing poly with invalid poly height.. FindGroun..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_1407a6370(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_14079dff0_2; /* likely: accessed elsewhere (types.h) */

struct s_1407a6370_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* pointer */
            uint8_t _pad_0x68[88];
            uint64_t f0xc0_64; /* pointer */
            uint64_t f0xc8_64; /* struct s_1407a6370_34 * */
            uint64_t f0xd0_64; /* struct s_1407a6370_34 * */
            uint16_t f0xd8_16;
            uint8_t _pad_0xda[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6370_0) == 220, "");

struct s_14079dff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a6370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6370_35 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[108];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6370_32) == 164, "");

struct s_1407a6370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6370_33) == 1376, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a6370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6370_32 * */
    uint64_t f0x8_64; /* struct s_1407a6370_34 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6370_34) == 24, "");

struct s_1407a6370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64; /* struct s_1407a6370_36 * */
    uint64_t f0x110_64; /* struct s_1407a6370_36 * */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6370_35) == 284, "");

struct s_1407a6370_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6370_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407a6370_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6370_36) == 24, "");

struct s_1407d78a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a6370 sub_1407a6370 (725 bytes)
// likely: the result (heuristic)
void *sub_1407a6370(struct s_1407a6370_0 *a1, struct s_14079dff0_2 *a2, uint128_t a3)
{
    struct s_14079dff0_0 *v1;
    struct s_1407a6370_32 *v2;
    struct s_1407a6370_33 *v3;
    struct s_1407a6370_34 *v4, *v5;
    uint64_t v6, v8, v17, v19, v24, v27, v28;
    int32_t v7, v10, v12, v13, v14, v16, v20, v25;
    void *v9, *v11, *v15, *v18, *v21, *v26;
    struct s_1407a6370_35 *v22;
    struct s_1407a6370_36 *v23;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14079dff0_0 *)sub_14038f5c0(176) /* likely */;
    shadow_3 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1407a6370_32 *)sub_14079dff0(v1, a1, a2, a3);
    }
    v3 = (struct s_1407a6370_33 *)sub_14080a340();
    if (!(v3->f0x55c_f32 > v2->f0xa0_f32)) {
        v2->f0x8_16 = a1->f0xd8_16;
        v4 = (struct s_1407a6370_34 *)sub_14038f5c0(24) /* likely */;
        shadow_3 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x0_64 = (uint64_t)v2;
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v5 = (struct s_1407a6370_34 *)a1->f0xd0_64;
            if (v5 == NULL) {
                a1->f0xc8_64 = (uint64_t)v4;
            } else {
                v5->f0x8_64 = (uint64_t)v4;
                v4->f0x10_64 = a1->f0xd0_64;
            }
            a1->f0xd0_64 = (uint64_t)v4;
            VCALL(&a1->f0xc0_64, 1)((void *)a1 + 192, a1->f0xd8_32 + 1) /* likely */;
        }
        sub_1407a6800(a1, v2);
        if ((int32_t)v2->f0x18_32 >= 1) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = (uint64_t)*(uint16_u *)(v6 + v2->f0x10_64) * 56 + a1->f0x60_64;
                v9 = (void *)(v8 + 24);
                v10 = *(uint32_u *)v9;
                if (v10 >= 1) {
                    v11 = *(ptr_u *)(v8 + 16);
                    v12 = 0;
                    do {
                        if (*(uint64_u *)v11 == (uint64_t)v2) goto continue_b21;
                        v13 = v12 + 1;
                        v11 = v11 + 8;
                        v12 = v13;
                    } while (v12 < v10);
                }
                v14 = v10 + 1;
                *(uint32_u *)v9 = v14;
                v15 = (void *)(v8 + 28);
                v16 = *(uint32_u *)v15;
                if (v14 > v16) {
                    v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v16, 8);
                    *(uint32_u *)v15 = v17;
                    v18 = (void *)(v8 + 16);
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0 || (int32_t)v17 >= 1) {
                        *(uint64_u *)v18 = sub_140324c10(v19, (uint32_t)(v17 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(*(uint64_u *)(v8 + 16) + ((int64_t)v10 << 3)) = v2;
            continue_b21:
                v20 = v7 + 1;
                v6 = v6 + 2;
                v7 = v20;
            } while (v7 < (int32_t)v2->f0x18_32);
        }
        if ((uint32_t)sub_1407d78a0(v2) == 0) {
            sub_140412fb0((void *)a1 + 672, (void *)v2 + 88);
            return (void *)v2;
        }
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        sub_1407cd100(v2, &local_48);
        v21 = (void *)local_48;
        if (*(uint32_u *)&g_1423c1728 == 0) {
            if (v2->f0x88_64 == 0) {
                v22 = (struct s_1407a6370_35 *)v2->f0x0_64;
                v23 = (struct s_1407a6370_36 *)sub_14038f5c0(24) /* likely */;
                shadow_3 = (uint64_t)v23;
                if (v23 != NULL) {
                    v23->f0x0_64 = (uint64_t)v2;
                    v23->f0x8_64 = 0;
                    v23->f0x10_64 = 0;
                    v24 = v22->f0x108_64;
                    if (v24 == 0) {
                        v22->f0x110_64 = (uint64_t)v23;
                    } else {
                        v23->f0x8_64 = v24;
                        *(ptr_u *)(v22->f0x108_64 + 16) = v23;
                    }
                    v22->f0x108_64 = (uint64_t)v23;
                    VCALL(&v22->f0x100_64, 1)((void *)v22 + 256, v22->f0x118_32 + 1) /* likely */;
                }
                v2->f0x88_64 = *(uint64_u *)(v2->f0x0_64 + 264);
            }
            v25 = *(uint32_u *)local_40;
            if (v25 >= 1) {
                v26 = v21;
                v27 = (uint32_t)v25;
                do {
                    v28 = sub_1407d78a0(*(uint64_u *)v26);
                    sub_1407ee770(*(uint64_u *)v26, (uint32_t)v28, 0);
                    v26 = v26 + 8;
                    v27 = v27 - 1;
                } while (v27 != 0);
            }
        }
        if (v21 != NULL) {
            sub_140324820(v21) /* likely */;
        }
        sub_140412fb0((void *)a1 + 672, (void *)v2 + 88);
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING!: removing poly with invalid poly height.. FindGround and FindCeiling are fighting") /* likely */;
        sub_14079f8f0(v2);
        sub_14038f780();
        v2 = NULL;
    }
    return (void *)v2;
}
