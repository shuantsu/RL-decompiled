/* sub_141789c50 @ 0x141789c50
 * 261 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141789c68 sub_141771df0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141789c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141789c50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789c50_2) == 12, "");

struct s_141789c50_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789c50_3) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

// 0x141789c50 sub_141789c50 (261 bytes)
// likely: the result (heuristic)
float sub_141789c50(struct s_141771df0_0 *a1, struct s_141771df0_2 *a2, struct s_141789c50_2 *a3, struct s_141789c50_3 *a4)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v4, v17;
    uint8_t local_18[8];
    uint32_t local_10;

    sub_141771df0(a1, local_18, a2);
    v1 = a3->f0x0_f32;
    v2 = *(float_u *)local_18;
    v3 = as_f32(as_u32(v1) ^ 0x80000000);
    if (v2 >= v3) {
        if (!(v2 > v1)) {
            v4 = 0;
        } else {
            *(float_u *)local_18 = v1;
            v5 = v2 - v1;
            v4 = as_u32(v5 * v5);
        }
    } else {
        *(float_u *)local_18 = v3;
        v6 = v1 + v2;
        v4 = as_u32(v6 * v6);
    }
    v7 = a3->f0x4_f32;
    v8 = *(float_u *)&local_18[4];
    v9 = as_f32(as_u32(v7) ^ 0x80000000);
    if (v8 >= v9) {
        if (v8 > v7) {
            v10 = v8 - v7;
            *(float_u *)&local_18[4] = v7;
            v4 = as_u32(as_f32(v4) + v10 * v10);
        }
    } else {
        v11 = v7 + v8;
        *(float_u *)&local_18[4] = v9;
        v4 = as_u32(as_f32(v4) + v11 * v11);
    }
    v12 = a3->f0x8_f32;
    v13 = as_f32(local_10);
    v14 = as_f32(as_u32(v12) ^ 0x80000000);
    if (v13 >= v14) {
        if (v13 > v12) {
            v15 = v13 - v12;
            local_10 = as_u32(v12);
            v4 = as_u32(as_f32(v4) + v15 * v15);
        }
    } else {
        v16 = v12 + v13;
        local_10 = as_u32(v14);
        v4 = as_u32(as_f32(v4) + v16 * v16);
    }
    if (a4 != NULL) {
        v17 = local_10;
        a4->f0x0_64 = *(uint64_u *)local_18;
        a4->f0x8_32 = v17;
    }
    return as_f32(v4);
}
