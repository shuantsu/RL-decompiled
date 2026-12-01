/* sub_140f2e830 @ 0x140f2e830
 * 309 bytes, 8 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2e87c sub_14038b450
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f2e830(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2e830_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e830_1) == 52, "");

// 0x140f2e830 sub_140f2e830 (309 bytes)
// likely: that there is no result (heuristic)
void sub_140f2e830(void *a1, struct s_140f2e830_1 *a2, void *a3, float a4)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10;
    uint64_t v4;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x8_f32 - a2->f0x30_f32;
    shadow_3 = 0;
    v2 = v1 - a4;
    if (!(v2 > 0.0f)) {
        v3 = 0.0f;
    } else {
        v4 = sub_14038b450((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32, a2->f0x20_32, &shadow_3);
        v3 = as_f32(shadow_3);
        if ((uint32_t)v4 != 0) {
            v5 = a2->f0x18_f32;
            v6 = a2->f0xc_f32;
            v7 = a2->f0x1c_f32 * 0.5f * v3 * v3 + (v3 * a2->f0x10_f32 + a2->f0x4_f32);
            v8 = a2->f0x20_f32 * 0.5f * v3 * v3 + (v3 * a2->f0x14_f32 + a2->f0x8_f32);
            a2->f0x0_f32 = v5 * 0.5f * v3 * v3 + (v6 * v3 + a2->f0x0_f32);
            a2->f0x4_f32 = v7;
            a2->f0x8_f32 = v8;
            v9 = v3 * a2->f0x1c_f32 + a2->f0x10_f32;
            v10 = v3 * a2->f0x20_f32 + a2->f0x14_f32;
            a2->f0xc_f32 = v5 * v3 + v6;
            a2->f0x10_f32 = v9;
            a2->f0x14_f32 = v10;
        }
    }
    if (a3 != NULL) {
        *(float_u *)a3 = v3;
    }
    return;
}
