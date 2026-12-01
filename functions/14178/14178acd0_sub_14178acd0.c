/* sub_14178acd0 @ 0x14178acd0
 * 215 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178ad29 sub_141771df0
 *   0x14178ad45 sub_141771df0
 *   0x14178ad55 sub_141779e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178acd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178acd0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178acd0_2) == 12, "");

struct s_14178acd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178acd0_0) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

// 0x14178acd0 sub_14178acd0 (215 bytes)
// likely: the result (heuristic)
int8_t sub_14178acd0(struct s_14178acd0_0 *a1, void *a2, struct s_14178acd0_2 *a3)
{
    void *v1;
    struct s_141771df0_1 *v2;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    if (a2 != NULL) {
        v1 = a2 + (uint64_t)a1->f0x4_32 * 12;
        v2 = (struct s_141771df0_1 *)sub_141771df0(a2 + (uint64_t)a1->f0x0_32 * 12, local_28, v1);
        sub_141779e20(sub_141771df0(a2 + (uint64_t)a1->f0x8_32 * 12, local_1c, v1), &local_38, v2);
        return as_f32(local_34) * a3->f0x4_f32 + as_f32(local_38) * a3->f0x0_f32 + as_f32(local_30) * a3->f0x8_f32 >= 0.0f;
    }
    return 0;
}
