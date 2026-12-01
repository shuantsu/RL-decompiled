/* sub_14104f0b0 @ 0x14104f0b0
 * 331 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104f147 sub_14104f4d0
 *   0x14104f1e7 sub_14104f850
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14104f0b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm2); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r9, r10, r11, r14, xmm0, xmm2, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104f0b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14104f0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f0b0_0) == 72, "");

// 0x14104f0b0 sub_14104f0b0 (331 bytes)
// likely: the result (heuristic)
int8_t sub_14104f0b0(struct s_14104f0b0_0 *a1, uint32_t a2)
{
    uint8_t v1, v4;
    uint32_t v2, v3;
    float v5, v9, v10;
    uint128_t v6, v8;
    void *v7;

    v1 = 0;
    v2 = a1->f0x18_32;
    v3 = a1->f0x1c_32;
    if (a2 < v3 + v2) {
        v4 = a1->f0x40_8;
        if ((v4 & 2) != 0) {
            v5 = a1->f0x44_f32;
            if (f32_lessgreater(v5, 0.0f)) {
                v6 = (uint128_t)as_u32((a1->f0x10_f32 - a1->f0x14_f32) * v5 + a1->f0x14_f32);
                v7 = (void *)a1 + 16;
                goto L_b8;
            }
        }
        if (a2 <= v2) {
            v8 = 0;
        } else {
            v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(a2 - v2) / (float)(int64_t)(uint64_t)v3);
        }
        a1->f0x20_32 = v8;
        v6 = sub_14104f4d0(v8, a1->f0x8_32, a1->f0xc_32, a1->f0x38_32);
        v7 = (void *)a1 + 16;
    L_b8:
        if ((v4 & 1) != 0) {
            v9 = as_f32(((uint32_t)v6 & 0x7fffff) + 0x3f800000);
            v10 = v9 + 1.0f;
            v6 = (uint128_t)as_u32(((v9 * v9 * v9 - 1.0f) * 1.1581186f / (v10 * v10 * v10) + ((float)(int64_t)(uint64_t)(uint8_t)(v6 >> 23) - 127.0f) * 0.30103f) * 20.0f);
        }
    } else {
        v1 = 1;
        v6 = a1->f0x14_32;
        v7 = (void *)a1 + 16;
    }
    *(uint32_u *)v7 = v6;
    sub_14104f850(a1, v6, v1) /* likely */;
    return v1;
}
