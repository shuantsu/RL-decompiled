/* sub_14187f0c0 @ 0x14187f0c0
 * 483 bytes, 10 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187f118 sub_14186bac0
 *   0x14187f124 sub_14186fd30
 *   0x14187f193 sub_14186fd30
 *   0x14187f24b sub_14185f3a0
 *   0x14187f26e sub_14185f3a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14187f0c0(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187eae0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14187f0c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[356];
    uint64_t f0x178_64; /* struct s_14187f0c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f0c0_1) == 384, "");

struct s_14187f0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f0c0_32) == 448, "");

struct s_14187f0c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f0c0_33) == 24, "");

// 0x14187f0c0 sub_14187f0c0 (483 bytes)
// likely: the result (heuristic)
uint64_t sub_14187f0c0(uint64_t a1, struct s_14187f0c0_1 *a2, uint8_t a3)
{
    struct s_14187f0c0_32 *v1;
    uint64_t v2;
    struct s_14187f0c0_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    uint32_t v11;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_80;
    uint32_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;

    v1 = (struct s_14187f0c0_32 *)a2->f0x178_64;
    local_58 = 0xff7fffff;
    local_54 = 0xff7fffff;
    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0xff7fffff7f7fffff;
    if (a3 == 0) {
        v2 = sub_14186fd30(a2);
    } else if (v1 == NULL) {
        v2 = sub_14186fd30(a2);
    } else if (((uint8_t)(v1->f0x1bc_32 >> 7) & 1) == 0) {
        v2 = sub_14186fd30(a2);
    } else if ((uint32_t)sub_14186bac0(v1, local_68) == 0) {
        v2 = sub_14186fd30(a2);
    } else {
        v3 = (struct s_14187f0c0_33 *)sub_14186fd30(a2);
        v4 = v3->f0x10_f32;
        v5 = v3->f0x14_f32;
        v6 = f32_min_x86(v3->f0x4_f32, *(float_u *)&local_68[4]);
        v7 = f32_min_x86(v3->f0x8_f32, *(float_u *)&local_68[8]);
        v8 = f32_max_x86(v3->f0xc_f32, *(float_u *)&local_68[12]);
        *(float_u *)local_68 = f32_min_x86(*(float_u *)local_68, v3->f0x0_f32);
        v9 = as_f32(local_58);
        *(float_u *)&local_68[4] = v6;
        v10 = f32_max_x86(as_f32(local_54), v5);
        *(float_u *)&local_68[8] = v7;
        *(float_u *)&local_68[12] = v8;
        local_58 = as_u32(f32_max_x86(v9, v4));
        local_54 = as_u32(v10);
        v2 = (uint64_t)local_68;
    }
    v11 = a2->f0x10_32;
    if (v11 != 0) {
        v12 = *(float_u *)(v2 + 8);
        v13 = *(float_u *)v2;
        v14 = *(float_u *)(v2 + 20);
        v15 = *(float_u *)(v2 + 4);
        v16 = *(float_u *)(v2 + 16);
        v17 = *(float_u *)(v2 + 12);
        local_80 = as_u32((v12 + v14) * 0.5f);
        local_90 = local_80;
        local_70 = as_u32((v14 - v12) * 0.5f);
        local_98 = ((uint64_t)as_u32((v15 + v16) * 0.5f) << 32) | as_u32((v13 + v17) * 0.5f);
        sub_14185f3a0(v11, 0, &local_98);
        local_90 = local_70;
        local_98 = ((uint64_t)as_u32((v16 - v15) * 0.5f) << 32) | as_u32((v17 - v13) * 0.5f);
        v2 = sub_14185f3a0(v11, 1, &local_98);
    }
    return v2;
}
