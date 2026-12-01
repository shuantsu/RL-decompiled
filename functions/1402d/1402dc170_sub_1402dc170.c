/* sub_1402dc170 @ 0x1402dc170
 * 278 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dc1d6 frexp (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402dc170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dc170_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc170_0) == 12, "");

struct s_1402dc170_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc170_1) == 4, "");

// 0x1402dc170 sub_1402dc170 (278 bytes)
// likely: the result (heuristic)
struct s_1402dc170_1 *sub_1402dc170(struct s_1402dc170_0 *a1, struct s_1402dc170_1 *a2)
{
    uint128_t v1, v10;
    float v2, v7;
    int32_t v3, v5, v8, v11;
    uint8_t v4, v6, v9, v12;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = v_fconvert32to64x2((uint64_t)as_u32(f32_max_x86(f32_max_x86(a1->f0x0_f32, a1->f0x4_f32), a1->f0x8_f32)));
    if (1e-32 > as_f64((uint64_t)v1)) {
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 0;
        a2->f0x0_32 = *(uint32_u *)shadow_0;
        return a2;
    }
    v2 = (float)(as_f64((uint64_t)frexp(v1, shadow_0) /* likely */) / as_f64((uint64_t)v1) * 255.0);
    v3 = f32_to_i32_trunc(v2 * a1->f0x0_f32);
    if (v3 > -1) {
        v4 = v3 < 255 ? v3 : 255;
    } else {
        v4 = 0;
    }
    a2->f0x2_8 = v4;
    v5 = f32_to_i32_trunc(v2 * a1->f0x4_f32);
    if (v5 > -1) {
        v6 = v5 < 255 ? v5 : 255;
    } else {
        v6 = 0;
    }
    v7 = v2 * a1->f0x8_f32;
    a2->f0x1_8 = v6;
    v8 = f32_to_i32_trunc(v7);
    if (v8 < 0) {
        v9 = 0;
    } else {
        v9 = v8 < 255 ? v8 : 255;
    }
    v10 = v_sitof32x4((uint128_t)*(uint32_u *)shadow_0);
    a2->f0x0_8 = v9;
    v11 = f32_to_i32_trunc(as_f32((uint32_t)v10));
    if (v11 > -129) {
        v12 = v11 < 127 ? v11 : 127;
    } else {
        v12 = 128;
    }
    a2->f0x3_8 = v12 - 128;
    return a2;
}
