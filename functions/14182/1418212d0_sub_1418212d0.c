/* sub_1418212d0 @ 0x1418212d0
 * 552 bytes, 3 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141821348 (indirect)
 *   0x141821376 (indirect)
 *   0x141821383 sub_1409c4930
 *   0x141821393 sub_1417ab980
 *   0x141821442 sub_1409c5b10
 *   0x1418214cc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418212d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418212d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418212d0_0) == 32, "");

struct s_1418212d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418212d0_1) == 48, "");

struct s_1418212d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418212d0_32) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

// 0x1418212d0 sub_1418212d0 (552 bytes)
// likely: that there is no result (heuristic)
void sub_1418212d0(struct s_1418212d0_0 *a1, struct s_1418212d0_1 *a2)
{
    void *v1, *v2, *v4, *v7, *v22;
    struct s_1418212d0_32 *v3;
    uint32_t v5, v6;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    uint128_t v19;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint128_t local_90;
    uint128_t local_80;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_58[16];

    v1 = (void *)a1->f0x18_64;
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    local_70 = 0x3f800000;
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    v2 = *(ptr_u *)v1;
    local_90 = 0x3f800000;
    local_80 = 0x3f800000;
    v3 = (struct s_1418212d0_32 *)VTCALL(v2, 19)(v1, local_58) /* likely */;
    v4 = (void *)a1->f0x18_64;
    v5 = v3->f0x4_32;
    local_6c = v3->f0x0_32;
    v6 = v3->f0x8_32;
    v7 = *(ptr_u *)v4;
    local_68 = v5;
    local_64 = v6;
    sub_1409c4930(&local_90, VTCALL(v7, 20)(v4, local_58) /* likely */);
    sub_1417ab980(local_c8, a2, &local_90);
    v8 = as_f32(local_64);
    v9 = as_f32(local_68);
    v10 = as_f32(local_6c);
    v11 = a2->f0x2c_f32;
    v12 = *(float_u *)&local_b8[12] * v9 + *(float_u *)&local_b8[8] * v10 + *(float_u *)local_a8 * v8;
    v13 = a2->f0x28_f32 - (*(float_u *)local_b8 * v9 + *(float_u *)&local_c8[12] * v10 + *(float_u *)&local_b8[4] * v8);
    *(float_u *)&local_a8[4] = a2->f0x24_f32 - (*(float_u *)&local_c8[4] * v9 + *(float_u *)local_c8 * v10 + *(float_u *)&local_c8[8] * v8);
    *(float_u *)local_a0 = v13;
    *(float_u *)&local_a0[4] = v11 - v12;
    sub_1409c5b10(local_c8, &local_d8);
    v14 = as_f32(local_d8);
    v15 = as_f32(local_d4);
    v16 = as_f32(local_d0);
    v17 = as_f32(local_cc);
    v18 = f32_sqrt(v14 * v14 + v15 * v15 + v16 * v16 + v17 * v17);
    if (!f32_lessgreater(v18, 0.0f)) {
        v19 = (uint128_t)as_u32(v14);
    } else {
        v20 = 1.0f / v18;
        v21 = v14 * v20;
        local_d8 = as_u32(v21);
        local_d4 = as_u32(v15 * v20);
        local_d0 = as_u32(v16 * v20);
        local_cc = as_u32(v17 * v20);
        v19 = (uint128_t)as_u32(v21);
    }
    v22 = (void *)a1->f0x18_64;
    VCALL(v22, 5)(v22, &local_a8[4], &local_d8, v19) /* likely */;
    return;
}
