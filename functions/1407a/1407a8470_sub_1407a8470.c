/* sub_1407a8470 @ 0x1407a8470
 * 679 bytes, 26 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a84d3 sub_1407d4190
 *   0x1407a85e9 sub_1407d4190
 *   0x1407a85fb sub_1407d3350
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407a8470(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407a8470_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8470_1) == 12, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a8470_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8470_32) == 12, "");

struct s_1407a8470_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8470_33) == 12, "");

// 0x1407a8470 sub_1407a8470 (679 bytes)
// likely: that there is no result (heuristic)
void sub_1407a8470(struct s_1407d3350_0 *a1, struct s_1407a8470_1 *a2, float a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v16, v17, v19, v20, v21, v22;
    uint32_t v6;
    uint64_t v12, v15, v18;
    struct s_1407a8470_32 *v13;
    struct s_1407a8470_33 *v14;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[8];

    sub_1407d4190(a1, &local_c8, 1);
    v1 = as_f32(local_c8);
    v2 = as_f32(as_u32(v1) & 0x7fffffff);
    if (!(v2 > -10.0f)) {
        v3 = -10.0f;
    } else {
        v3 = v2;
    }
    v4 = as_f32(local_c4);
    v5 = as_f32(as_u32(v4) & 0x7fffffff);
    if (!(v5 > v3)) {
        v6 = (uint32_t)(v2 > -10.0f) - 1;
    } else {
        v3 = v5;
        v6 = 1;
    }
    v7 = as_f32(local_c0);
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    if (!(as_f32(as_u32(v7) & 0x7fffffff) > v3)) {
        if (v6 != 0) {
            if (v6 != 1) {
                v8 = v7;
            } else {
                v8 = v4;
            }
        } else {
            v8 = v1;
        }
    } else {
        v6 = 2;
        v8 = v7;
    }
    if (!(v8 > 0.0f)) {
        if (v6 != 0) {
            if (v6 != 1) {
                v1 = v7;
            } else {
                v1 = v4;
            }
        }
        if (!(0.0f > v1)) {
            v9 = 0.0f;
            v10 = 0.0f;
            v11 = 0.0f;
        } else {
            if (v6 != 0) {
                v12 = v6 != 1 ? (uint64_t)&local_c0 : (uint64_t)&local_c4;
            } else {
                v12 = (uint64_t)&local_c8;
            }
            *(uint32_u *)v12 = 0xbf800000;
            v9 = as_f32(local_c4);
            v10 = as_f32(local_c0);
            v11 = as_f32(local_c8);
        }
    } else if (v6 != 0) {
        *(uint32_u *)(v6 != 1 ? (uint64_t)&local_c0 : (uint64_t)&local_c4) = 0x3f800000;
        v9 = as_f32(local_c4);
        v10 = as_f32(local_c0);
        v11 = as_f32(local_c8);
    } else {
        local_c8 = 0x3f800000;
        v9 = as_f32(local_c4);
        v10 = as_f32(local_c0);
        v11 = as_f32(local_c8);
    }
    v13 = (struct s_1407a8470_32 *)sub_1407d4190(a1, &local_c8, a4);
    v14 = (struct s_1407a8470_33 *)sub_1407d3350(a1, local_b8, a4);
    v15 = v13->f0x0_64;
    v16 = v13->f0x8_f32;
    v17 = a2->f0x0_f32;
    v18 = v14->f0x0_64;
    v19 = a2->f0x4_f32;
    v20 = as_f32((uint32_t)v18) * v13->f0x0_f32;
    v21 = a2->f0x8_f32;
    *(uint64_u *)local_a8 = v15;
    v22 = (v19 * as_f32((uint32_t)(v15 >> 32)) + v17 * *(float_u *)local_a8 + v21 * v16 - (as_f32((uint32_t)(v18 >> 32)) * v13->f0x4_f32 + v20 + v14->f0x8_f32 * v16)) / (as_f32((uint32_t)(v15 >> 32)) * v9 + v11 * *(float_u *)local_a8 + v16 * v10) - a3;
    a2->f0x8_f32 = v21 - v22 * v10;
    a2->f0x0_f32 = v17 - v22 * v11;
    a2->f0x4_f32 = v19 - v22 * v9;
    return;
}
