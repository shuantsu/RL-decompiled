/* sub_140ec54e0 @ 0x140ec54e0
 * 492 bytes, 20 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec5521 (indirect)
 *   0x140ec5545 (indirect)
 *   0x140ec5555 sub_140828e90
 *   0x140ec55b0 sub_140ebc2c0
 *   0x140ec5678 sub_14098acf0
 *   0x140ec568e sub_140372870
 *   0x140ec56ab sub_140ebc2c0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140ec54e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebc2c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ec54e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140828e90_0 * */
    uint8_t _pad_0x138[104];
    uint64_t f0x1a0_64; /* struct s_140ec54e0_34 * */
    uint8_t _pad_0x1a8[96];
    uint64_t f0x208_64; /* struct s_140ec54e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec54e0_0) == 528, "");

struct s_140ec54e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_140ec54e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec54e0_32) == 480, "");

struct s_140828e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ec54e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[80];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec54e0_33) == 204, "");

struct s_140ec54e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec54e0_34) == 716, "");

// 0x140ec54e0 sub_140ec54e0 (492 bytes)
// likely: that there is no result (heuristic)
void sub_140ec54e0(struct s_140ec54e0_0 *a1)
{
    struct s_140ec54e0_32 *v1, *v8;
    void *v2, *v15;
    uint128_t v3, v4;
    float v5, v7, v10, v11, v12, v13;
    struct s_140ec54e0_34 *v6;
    struct s_140ec54e0_33 *v9;
    uint32_t v14;
    uint8_t local_58[8];
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec54e0_32 *)a1->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x1d8_64 == 0) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    shadow_0 = 0;
    if ((uint32_t)VTCALL(v2, 123)(v1, 0) /* likely */ == 0) {
        return;
    }
    v3 = VCALL(a1, 82)(a1) /* likely */;
    v4 = sub_140828e90(a1->f0x130_64);
    v5 = as_f32((uint32_t)v3) * *(float_u *)(*(uint64_u *)(a1->f0x208_64 + 472) + 200) - as_f32((uint32_t)v4);
    if (as_f32((uint32_t)(insert128(v3, as_u32(v5), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) {
        local_50 = as_u32(v5);
        *(uint64_u *)local_58 = 0;
        sub_140ebc2c0(a1, local_58, 5);
    }
    v6 = (struct s_140ec54e0_34 *)a1->f0x1a0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x2c8_f32;
    if (v7 > 0.0f) {
        v8 = (struct s_140ec54e0_32 *)a1->f0x208_64;
        v9 = (struct s_140ec54e0_33 *)v8->f0x1d8_64;
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v11 = v10 * v9->f0x6c_f32;
        v12 = v10 * v9->f0x70_f32;
        v13 = v10 * v9->f0x74_f32;
        if ((!(0.0001f > as_f32(as_u32(v11) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v12) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v13) & 0x7fffffff))) && v8 != NULL) {
            v14 = *(uint32_u *)&g_1423e7988;
            local_48 = *(uint64_u *)&g_1423e7980;
            *(float_u *)local_58 = v11;
            *(float_u *)&local_58[4] = v12;
            local_50 = as_u32(v13);
            shadow_0 = 0;
            local_40 = v14;
            sub_14098acf0(v8, local_58, &local_48, 0, 5) /* likely */;
        }
    }
    v15 = (void *)(a1->f0x1a0_64 + 680);
    if ((uint32_t)sub_140372870(v15, 0.0001f) == 0) {
        sub_140ebc2c0(a1, v15, 5);
    }
    return;
}
