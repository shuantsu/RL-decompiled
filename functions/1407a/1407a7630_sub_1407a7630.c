/* sub_1407a7630 @ 0x1407a7630
 * 762 bytes, 15 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cda10
 * calls:
 *   0x1407a77e4 sub_1407cb0e0
 *   0x1407a782a sub_1402d7bd0
 *   0x1407a7848 sub_140324c10
 *   0x1407a78be sub_1407a2e40
 *   0x1407a78d3 sub_140324820
 *   0x1407a78ec sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i16@rax sub_1407a7630(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a7630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[588];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[40];
    uint64_t f0x2e8_64; /* struct s_1407a2e40_0 * */
    uint8_t _pad_0x2f0[112];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7630_0) == 924, "");

struct s_1407a7630_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7630_1) == 12, "");

struct s_1407a2e40_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a7630 sub_1407a7630 (762 bytes)
// likely: the result (heuristic)
int16_t sub_1407a7630(struct s_1407a7630_0 *a1, struct s_1407a7630_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v5, v16, v17, v18, v20, v21, v23;
    float v2, v3, v4, v6, v7, v8, v9;
    uint32_t v10;
    uint16_t v11, v22;
    int32_t v12, v13, v14, v15;
    struct s_1407a2e40_0 *v19;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint16_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0 || a1->f0x2bc_32 == 0) {
        v1 = a2->f0x0_64;
        local_100 = a2->f0x8_32;
        *(uint64_u *)local_108 = v1;
    } else {
        v2 = a2->f0x8_f32;
        v3 = a2->f0x4_f32;
        v4 = a2->f0x0_f32;
        *(float_u *)local_108 = v3 * a1->f0x370_f32 + v4 * a1->f0x360_f32 + v2 * a1->f0x380_f32 + a1->f0x390_f32;
        *(float_u *)&local_108[4] = v4 * a1->f0x364_f32 + v3 * a1->f0x374_f32 + v2 * a1->f0x384_f32 + a1->f0x394_f32;
        local_100 = as_u32(v4 * a1->f0x368_f32 + v3 * a1->f0x378_f32 + v2 * a1->f0x388_f32 + a1->f0x398_f32);
    }
    v5 = *(uint64_u *)local_108;
    *(uint64_u *)local_b8 = v5;
    *(uint32_u *)local_a8 = v5;
    v6 = *(float_u *)&local_b8[4];
    *(float_u *)&local_a8[4] = v6;
    v7 = as_f32(local_100);
    local_a0 = as_u32(v7);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    v8 = as_f32((uint32_t)v5) * 0.2f;
    v9 = v6 * 0.2f;
    v10 = ((f32_to_i32_nearest(v9 + v9 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v8 + v8 + 0.5f) >> 1);
    local_78 = v10;
    v11 = (uint16_t)sub_1407cb0e0(a1, local_a8, 0, a4, a5, a6);
    if (v11 == 0xffff) {
        v12 = a1->f0x68_32;
        v13 = v12 + 1;
        a1->f0x68_32 = v13;
        v14 = a1->f0x6c_32;
        if (v13 > v14) {
            v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 56);
            a1->f0x6c_32 = v15;
            v16 = a1->f0x60_64;
            if (v16 != 0 || v15 >= 1) {
                a1->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 * 56), 8) /* likely */;
            }
        }
        v17 = (int64_t)v12 * 56 + a1->f0x60_64;
        v18 = ((uint64_t)as_u32(v6) << 32) | (uint32_t)v5;
        *(uint64_u *)local_a8 = v18;
        *(uint64_u *)v17 = v18;
        *(float_u *)(v17 + 8) = v7;
        *(uint64_u *)(v17 + 16) = 0;
        *(uint64_u *)(v17 + 24) = 0;
        *(uint64_u *)(v17 + 32) = 0;
        *(uint64_u *)(v17 + 40) = 0;
        *(uint32_u *)(v17 + 48) = v10;
        v19 = (struct s_1407a2e40_0 *)a1->f0x2e8_64;
        local_f8 = v18;
        local_f0 = as_u32(v7);
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = 0;
        local_c8 = v10;
        local_c0 = v12;
        sub_1407a2e40(v19, shadow_2, &local_f8, 0);
        local_d0 = 0;
        v20 = local_d8;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_d8 = 0;
        }
        local_e0 = 0;
        v21 = local_e8;
        if (v21 == 0) {
            v22 = v12;
        } else {
            sub_140324820(v21) /* likely */;
            v22 = v12;
        }
    } else {
        v23 = (uint64_t)v11 * 56 + a1->f0x60_64 + 8;
        *(float_u *)v23 = f32_max_x86(*(float_u *)v23, v7);
        v22 = v11;
    }
    return v22;
}
