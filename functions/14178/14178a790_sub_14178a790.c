/* sub_14178a790 @ 0x14178a790
 * 192 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178a7da sub_141771df0
 *   0x14178a7f5 sub_141771df0
 *   0x14178a805 sub_141779e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14178a790(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14178a790_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14178a790_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a790_0) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14178a790_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a790_32) == 12, "");

// 0x14178a790 sub_14178a790 (192 bytes)
// likely: the result (heuristic)
float sub_14178a790(struct s_14178a790_0 *a1, void *a2)
{
    void *v1;
    struct s_141771df0_1 *v2;
    struct s_14178a790_32 *v3;
    float v4, v5, v6;
    uint8_t local_38[12];
    uint8_t local_2c[12];
    uint8_t local_20[24];

    if (a2 != NULL) {
        v1 = a2 + (uint64_t)a1->f0x0_32 * 12;
        v2 = (struct s_141771df0_1 *)sub_141771df0(v1, local_38, a2 + (uint64_t)a1->f0x8_32 * 12);
        v3 = (struct s_14178a790_32 *)sub_141779e20(sub_141771df0(v1, local_2c, a2 + (uint64_t)a1->f0x4_32 * 12), local_20, v2);
        v4 = v3->f0x4_f32;
        v5 = v3->f0x0_f32;
        v6 = v3->f0x8_f32;
        return f32_sqrt(v5 * v5 + v4 * v4 + v6 * v6) * 0.5f;
    }
    return 0.0f;
}
