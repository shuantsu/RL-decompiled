/* sub_1417f5e00 @ 0x1417f5e00
 * 339 bytes, 7 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f5e3a sub_141771df0
 *   0x1417f5e4b sub_141771df0
 *   0x1417f5ef2 sub_141788780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f5e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f5e00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5e00_32) == 12, "");

// 0x1417f5e00 sub_1417f5e00 (339 bytes)
// likely: the result (heuristic)
float sub_1417f5e00(struct s_141771df0_2 *a1, struct s_141771df0_0 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    struct s_1417f5e00_32 *v11;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    sub_141771df0(a2, &local_68, a1);
    sub_141771df0((void *)a1 + 12, &local_78, a1);
    v1 = as_f32(local_68);
    v2 = as_f32(local_64);
    v3 = as_f32(local_78);
    v4 = as_f32(local_74);
    v5 = as_f32(local_60);
    v6 = as_f32(local_70);
    v7 = v1 * v3 + v2 * v4 + v5 * v6;
    if (!(v7 > 0.0f)) {
        v8 = 0.0f;
        v9 = v1;
    } else {
        v10 = v3 * v3 + v4 * v4 + v6 * v6;
        if (!(v7 >= v10)) {
            v8 = v7 / v10;
            v11 = (struct s_1417f5e00_32 *)sub_141788780(&local_68, v8, &local_78);
            v9 = v1 - v11->f0x0_f32;
            v2 = v2 - v11->f0x4_f32;
            v5 = v5 - v11->f0x8_f32;
        } else {
            v8 = 1.0f;
            v9 = v1 - v3;
            v2 = v2 - v4;
            v5 = v5 - v6;
        }
    }
    if (a3 != NULL) {
        *(float_u *)a3 = v8;
    }
    return v9 * v9 + v2 * v2 + v5 * v5;
}
