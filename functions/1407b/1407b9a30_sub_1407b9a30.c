/* sub_1407b9a30 @ 0x1407b9a30
 * 511 bytes, 14 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b9b68 sub_1402d7bd0
 *   0x1407b9b8b sub_140324c10
 *   0x1407b9bf1 sub_1407a6030
 *   0x1407b9c01 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407b9a30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b9a30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b9a30_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9a30_1) == 164, "");

struct s_1407b9a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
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
_Static_assert(sizeof(struct s_1407b9a30_32) == 860, "");

// 0x1407b9a30 sub_1407b9a30 (511 bytes)
// likely: the result (heuristic)
uint64_t sub_1407b9a30(struct s_1407a6370_0 *a1, struct s_1407b9a30_1 *a2)
{
    void *v1, *v15;
    uint64_t v2, v7, v11, v14, v17;
    int32_t v3, v5, v13, v16;
    uint32_t v4;
    struct s_1407b9a30_32 *v6;
    float v8, v9, v10, v12;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((int32_t)a2->f0x18_32 < 1) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v1 = NULL;
        v5 = 0;
        do {
            v6 = (struct s_1407b9a30_32 *)a2->f0x0_64;
            v7 = (uint64_t)*(uint16_u *)(a2->f0x10_64 + v2) * 56 + v6->f0x60_64;
            if (v6->f0x2bc_32 != 0) {
                v8 = *(float_u *)(v7 + 8);
                v9 = *(float_u *)(v7 + 4);
                v10 = *(float_u *)v7;
                v11 = ((uint64_t)as_u32(v10 * v6->f0x324_f32 + v9 * v6->f0x334_f32 + v8 * v6->f0x344_f32 + v6->f0x354_f32) << 32) | as_u32(v9 * v6->f0x330_f32 + v10 * v6->f0x320_f32 + v8 * v6->f0x340_f32 + v6->f0x350_f32);
                v12 = v10 * v6->f0x328_f32 + v9 * v6->f0x338_f32 + v8 * v6->f0x348_f32 + v6->f0x358_f32;
            } else {
                v11 = *(uint64_u *)v7;
                v12 = *(float_u *)(v7 + 8);
            }
            v13 = v3 + 1;
            *(uint32_u *)local_40 = v13;
            if (v13 <= (int32_t)v4) goto continue_b9;
            v14 = sub_1402d7bd0((uint32_t)v13, v4, 12);
            v4 = v14;
            *(uint32_u *)&local_40[4] = v14;
            if (v1 != NULL || (int32_t)v14 >= 1) {
                v1 = (void *)sub_140324c10(v1, (uint32_t)(v14 * 3) << 2, 8) /* likely */;
                local_48 = (uint64_t)v1;
            }
        continue_b9:
            v15 = v1 + (int64_t)v3 * 12;
            *(uint64_u *)v15 = v11;
            *(float_u *)(v15 + 8) = v12;
            v16 = v5 + 1;
            v2 = v2 + 2;
            v3 = v13;
            v5 = v16;
        } while (v5 < (int32_t)a2->f0x18_32);
        a1 = (struct s_1407a6370_0 *)shadow_0;
    }
    v17 = sub_1407a6030(a1, &local_48, a2->f0xa0_32, 1, 0xbf800000, 0xbf800000);
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v17;
}
