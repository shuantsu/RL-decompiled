/* sub_140f2e970 @ 0x140f2e970
 * 255 bytes, 4 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2e9d5 sub_140f2e830
 *   0x140f2ea39 sub_140ebf730
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f2e970(i8 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2e970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e970_1) == 72, "");

// 0x140f2e970 sub_140f2e970 (255 bytes)
// likely: the result (heuristic)
float sub_140f2e970(uint64_t a1, struct s_140f2e970_1 *a2, uint128_t a3, uint128_t a4)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v7, v8, v9;
    float v6, v11;
    uint64_t v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2->f0x34_f32 > 0.0f) {
        v1 = (void *)a2 + 16;
        v2 = *(uint128_u *)v1;
        local_78 = *(uint128_u *)a2;
        v3 = (void *)a2 + 32;
        v4 = *(uint128_u *)v3;
        local_68 = v2;
        v5 = *(uint128_u *)&a2->f0x30_32;
        local_58 = v4;
        local_38 = a2->f0x40_64;
        local_48 = v5;
        sub_140f2e830(a1, &local_78, &shadow_3, a4);
        v6 = as_f32(shadow_3);
        if (as_f32((uint32_t)a3) > v6) {
            v7 = local_68;
            *(uint128_u *)a2 = local_78;
            v8 = local_58;
            *(uint128_u *)v1 = v7;
            v9 = local_48;
            *(uint128_u *)v3 = v8;
            v10 = local_38;
            *(uint128_u *)&a2->f0x30_32 = v9;
            a2->f0x40_64 = v10;
            a2->f0x14_f32 = as_f32(a2->f0x14_32 & 0x7fffffff) * a2->f0x34_f32;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v6), 0, 32);
        }
    }
    sub_140ebf730(__noarg, a2, a3);
    v11 = f32_max_x86(a2->f0x8_f32, as_f32((uint32_t)a4) + a2->f0x30_f32);
    a2->f0x8_f32 = v11;
    return v11;
}
