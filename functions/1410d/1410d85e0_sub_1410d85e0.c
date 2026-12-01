/* sub_1410d85e0 @ 0x1410d85e0
 * 382 bytes, 9 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d8604 sub_1410d8760
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410d85e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d85e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410d85e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d85e0_0) == 52, "");

// 0x1410d85e0 sub_1410d85e0 (382 bytes)
// likely: that there is no result (heuristic)
void sub_1410d85e0(struct s_1410d85e0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    int64_t v2;
    float v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v25, v26;
    uint64_t v6, v8, v19;
    uint32_t v7, v16, v17, v18, v20, v24;

    v1 = (void *)a1->f0x10_64;
    v2 = a3;
    if (a4 != NULL) {
        sub_1410d8760(a1, a2, a3, a4, v1);
        return;
    }
    v3 = a1->f0x1c_f32;
    v4 = a1->f0x20_f32;
    v5 = a1->f0x24_f32;
    v6 = a1->f0x18_32;
    v7 = a1->f0x8_32;
    v8 = v7 - a1->f0x0_32;
    v9 = 1.0f / (float)v2;
    v10 = (a1->f0x28_f32 - v3) * v9;
    v11 = (a1->f0x2c_f32 - v4) * v9;
    v12 = (a1->f0x30_f32 - v5) * v9;
    if (a3 != 0) {
        v13 = v3;
        v14 = v4;
        v15 = v5;
        for (;;) {
            v16 = (uint32_t)(v8 + v6) % v7;
            v17 = v7 - (v7 - (uint32_t)v6 < v7 - v16 ? (uint32_t)v6 : v16);
            v18 = v17 >= (uint32_t)v2 ? (uint32_t)v2 : v17;
            if (v18 == 0) goto continue_b7;
            v19 = v16;
            v20 = v18;
            for (;;) {
                v21 = *(float_u *)(v1 + (v19 << 2));
                v22 = v13 + v10;
                v13 = v22;
                v23 = v14 + v11;
                v14 = v23;
                v24 = (uint32_t)v6 + 1;
                v25 = v15 + v12;
                v15 = v25;
                v26 = v21 * v22 + *(float_u *)a2;
                *(float_u *)(v1 + ((uint64_t)(uint32_t)v6 << 2)) = v26;
                *(float_u *)a2 = v26 * v25 + v21 * v23;
                a2 = a2 + 4;
                if (v20 != 1) {
                    v19 = (uint32_t)v19 + 1;
                    v6 = v24;
                    v20 = v20 - 1;
                } else {
                    v6 = v24;
                    break;
                }
            }
        continue_b7:
            v6 = (uint32_t)v6 % v7;
            if ((uint32_t)v2 != v18) {
                v2 = (uint32_t)v2 - v18;
            } else {
                break;
            }
        }
    }
    a1->f0x1c_32 = a1->f0x28_32;
    a1->f0x20_32 = a1->f0x2c_32;
    a1->f0x24_32 = a1->f0x30_32;
    a1->f0x18_32 = v6;
    return;
}
