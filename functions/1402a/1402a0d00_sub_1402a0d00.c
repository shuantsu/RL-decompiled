/* sub_1402a0d00 @ 0x1402a0d00
 * 319 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a0da9 sub_14029f720
 *   0x1402a0df4 sub_14029bf30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1402a0d00(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a0d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0d00_32) == 60, "");

struct s_1402a0d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0d00_33) == 60, "");

// 0x1402a0d00 sub_1402a0d00 (319 bytes)
// likely: the result (heuristic)
int8_t sub_1402a0d00(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1402a0d00_32 *v1;
    struct s_1402a0d00_33 *v2;
    void *v3, *v4, *v7;
    float v5, v6, v8, v9;
    uint64_t v10, v11;
    uint128_t v12, v13, v15, v16;
    uint8_t v14;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1402a0d00_32 *)a6;
    v2 = (struct s_1402a0d00_33 *)a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = v1->f0x30_f32;
    v6 = v1->f0x34_f32;
    v7 = (void *)a9;
    local_6c = 0;
    v8 = v6 - v2->f0x34_f32;
    local_78 = as_u32(v5 - v2->f0x30_f32);
    v9 = v1->f0x38_f32 - v2->f0x38_f32;
    local_74 = as_u32(v8);
    local_70 = as_u32(v9);
    v10 = sub_14029f720(a3, v2, a4, v1, &local_78, local_68, 1);
    if ((uint8_t)v10 == 0) {
        v11 = sub_14029bf30(a3, v2, a4, v1, &local_78, local_68);
        if ((uint8_t)v11 != 0) {
            v12 = local_48;
            *(uint128_u *)v4 = local_58;
            v13 = local_38;
            *(uint128_u *)v7 = v12;
            *(uint128_u *)v3 = v13;
        }
        v14 = 0;
    } else {
        v15 = local_48;
        *(uint128_u *)v4 = local_58;
        v16 = local_38;
        *(uint128_u *)v7 = v15;
        *(uint128_u *)v3 = v16;
        v14 = 1;
    }
    return v14;
}
