/* sub_1407a9920 @ 0x1407a9920
 * 734 bytes, 28 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a9a9b sub_1402d7bd0
 *   0x1407a9abd sub_140324c10
 *   0x1407a9aec sub_1407ec700
 *   0x1407a9b19 sub_1407aacc0
 *   0x1407a9b21 sub_1407d2f40
 *   0x1407a9b36 sub_1407aacc0
 *   0x1407a9b46 sub_1407acfd0
 *   0x1407a9b7e sub_140324c10
 *   0x1407a9bc3 sub_140324c10
 *   0x1407a9bd3 sub_140324820
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407a9920(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a9920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9920_1) == 12, "");

struct s_1407a9920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[16];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[64];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9920_0) == 860, "");

struct s_1407a9920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9920_32) == 756, "");

// 0x1407a9920 sub_1407a9920 (734 bytes)
// likely: that there is no result (heuristic)
void sub_1407a9920(struct s_1407a9920_0 *a1, struct s_1407a9920_1 *a2, uint128_t a3)
{
    uint32_t v1, v5, v14, v20;
    void *v2, *v6;
    uint64_t v3, v7, v9, v22, v23, v24;
    int32_t v4, v15, v16, v17, v18;
    uint16_t v8;
    float v10, v11, v12, v13;
    struct s_1407a9920_32 *v19;
    bool v21;
    uint8_t local_98[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    shadow_0 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v2 = NULL;
        do {
            v6 = (void *)a2->f0x0_64;
            v7 = v3 + (uint64_t)v6;
            v8 = *(uint16_u *)v7;
            v9 = (uint64_t)v8 * 56 + a1->f0x60_64;
            *(uint16_u *)local_68 = v8;
            if (a1->f0x2bc_32 != 0) {
                v10 = *(float_u *)(v9 + 8);
                v11 = *(float_u *)(v9 + 4);
                v12 = *(float_u *)v9;
                v13 = v12 * a1->f0x328_f32 + v11 * a1->f0x338_f32 + v10 * a1->f0x348_f32 + a1->f0x358_f32;
                *(float_u *)local_98 = v11 * a1->f0x330_f32 + v12 * a1->f0x320_f32 + v10 * a1->f0x340_f32 + a1->f0x350_f32;
                *(float_u *)&local_98[4] = v12 * a1->f0x324_f32 + v11 * a1->f0x334_f32 + v10 * a1->f0x344_f32 + a1->f0x354_f32;
                v14 = as_u32(v13);
            } else {
                v14 = *(uint32_u *)(v9 + 8);
                *(uint64_u *)local_98 = *(uint64_u *)v9;
            }
            *(uint32_u *)&local_68[4] = *(uint32_u *)local_98;
            *(uint32_u *)&local_68[8] = *(uint32_u *)&local_98[4];
            *(uint32_u *)&local_68[12] = v14;
            v15 = v4 + 1;
            *(uint32_u *)local_70 = v15;
            if (v15 <= (int32_t)v5) goto continue_b9;
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, v5, 16);
            *(uint32_u *)&local_70[4] = v16;
            if (v2 != NULL || v16 >= 1) {
                v2 = (void *)sub_140324c10(v2, (uint32_t)(v16 << 4), 8) /* likely */;
                local_78 = (uint64_t)v2;
                v5 = v16;
            } else {
                v5 = v16;
            }
        continue_b9:
            *(uint128_u *)(v2 + ((int64_t)v4 << 4)) = *(uint128_u *)local_68;
            sub_1407ec700(a1, *(uint16_u *)v7, v6 + 4 + v3, a3);
            v17 = shadow_0 + 1;
            shadow_0 = v17;
            v18 = a2->f0x8_32;
            v3 = v3 + 16;
            v4 = v15;
        } while (v17 < v18);
        if (v18 < 1) {
            v1 = v15;
        } else {
            sub_1407aacc0(a1);
            v19 = (struct s_1407a9920_32 *)sub_1407d2f40(a1);
            if (v19 == NULL || (void *)v19 == a1) {
                v1 = v15;
            } else {
                sub_1407aacc0(v19);
                v19->f0x2f0_32 = 0;
                sub_1407acfd0(v19, 0);
                v1 = v15;
            }
        }
    }
    if ((void *)&a1->f0x2d0_64 != &local_78) {
        a1->f0x2d8_32 = 0;
        v20 = a1->f0x2dc_32;
        v21 = (int32_t)v1 < 1;
        if (v21) {
            if (v20 != 0) {
                a1->f0x2dc_32 = 0;
                v22 = a1->f0x2d0_64;
                if (v22 != 0) {
                    a1->f0x2d0_64 = sub_140324c10(v22, 0, 8) /* likely */;
                }
            }
        } else {
            if (v20 != v1) {
                a1->f0x2dc_32 = v1;
                a1->f0x2d0_64 = sub_140324c10(a1->f0x2d0_64, v1 << 4, 8) /* likely */;
            }
            if (!v21) {
                v23 = 0;
                v24 = v1;
                do {
                    *(uint128_u *)(v23 + a1->f0x2d0_64) = *(uint128_u *)(v2 + v23);
                    v23 = v23 + 16;
                    v24 = v24 - 1;
                } while (v24 != 0);
            }
            a1->f0x2d8_32 = v1;
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
