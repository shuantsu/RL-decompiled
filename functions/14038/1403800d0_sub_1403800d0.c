/* sub_1403800d0 @ 0x1403800d0
 * 149 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140380139 sub_140382a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1403800d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403800d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403800d0_0) == 25, "");

struct s_1403800d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403800d0_1) == 12, "");

// 0x1403800d0 sub_1403800d0 (149 bytes)
// likely: the result (heuristic)
float sub_1403800d0(struct s_1403800d0_0 *a1, struct s_1403800d0_1 *a2, void *a3, void *a4)
{
    uint8_t v1;
    uint32_t v2;
    float v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x18_8;
    if (v1 == 1 || (uint8_t)(v1 - 3) < 3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x4_32, a1->f0xc_32, a1->f0x0_32, a2->f0x4_32, a2->f0x8_32, a2->f0x0_32, v2);
    v3 = f32_min_x86(*(float_u *)a3, as_f32(shadow_0));
    *(float_u *)a3 = v3;
    *(float_u *)a4 = f32_max_x86(*(float_u *)a4, as_f32(shadow_1));
    return v3;
}
