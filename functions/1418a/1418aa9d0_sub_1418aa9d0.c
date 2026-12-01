/* sub_1418aa9d0 @ 0x1418aa9d0
 * 399 bytes, 4 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418aa9f6 (indirect)
 *   0x1418aab0c sub_14180a860
 *   0x1418aab22 sub_14180a860
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418aa9d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418aa9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[1476];
    union { uint32_t f0x64c_32; float f0x64c_f32; };
    union { uint32_t f0x650_32; float f0x650_f32; };
    uint8_t _pad_0x654[16];
    union { uint32_t f0x664_32; float f0x664_f32; };
    uint8_t _pad_0x668[240];
    uint64_t f0x758_64; /* pointer */
    uint64_t f0x760_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa9d0_0) == 1896, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct s_1418aa9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa9d0_32) == 96, "");

// 0x1418aa9d0 sub_1418aa9d0 (399 bytes)
// likely: the result (heuristic)
uint64_t sub_1418aa9d0(struct s_1418aa9d0_0 *a1, struct s_14180a490_0 *a2)
{
    uint64_t v1, v5, v6;
    float v2, v4, v9, v10, v11, v12, v13, v14;
    int64_t v3, v16;
    void *v7;
    struct s_1418aa9d0_32 *v8;
    uint32_t v15;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = VCALL(&a1->f0x80_64, 81)((void *)a1 + 128) /* likely */;
    v2 = a1->f0x664_f32;
    v3 = a1->f0x760_64 - a1->f0x758_64;
    v4 = 1.0f / a1->f0x64c_f32 * a1->f0x650_f32 * (float)(int64_t)(uint64_t)(uint32_t)v1 * 0.49f;
    if ((uint32_t)((uint64_t)v3 >> 3) == 0) {
        v5 = v3 >> 3;
    } else {
        v6 = 0;
        do {
            v7 = (void *)a1->f0x758_64;
            *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_58[8] = 0xff7fffff7f7fffff;
            local_48 = 0xff7fffff;
            local_44 = 0xff7fffff;
            v8 = *(ptr_u *)(v7 + (v6 << 3));
            v9 = v8->f0x54_f32;
            v10 = v8->f0x58_f32;
            v11 = v8->f0x5c_f32;
            v12 = v9 - v4;
            v13 = v10 - v4;
            v14 = v11 - v4;
            *(float_u *)local_58 = v12;
            local_40 = as_u32(v12);
            *(float_u *)&local_58[4] = v13;
            *(float_u *)&local_58[8] = v14;
            local_3c = as_u32(v13);
            local_38 = as_u32(v14);
            *(float_u *)&local_58[12] = v9 + v4;
            local_34 = as_u32(v12 + v2);
            local_48 = as_u32(v10 + v4);
            local_30 = as_u32(v13 + v2);
            local_2c = as_u32(v14 + v2);
            local_44 = as_u32(v11 + v4);
            sub_14180a860(a2, local_58, 0xff0000ff, 0);
            sub_14180a860(a2, &local_40, 0xff0000ff, 0);
            v15 = (uint32_t)v6 + 1;
            v16 = a1->f0x760_64 - a1->f0x758_64;
            v6 = v15;
        } while (v15 < (uint32_t)((uint64_t)v16 >> 3));
        v5 = v16 >> 3;
    }
    return v5;
}
