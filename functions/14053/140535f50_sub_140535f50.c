/* sub_140535f50 @ 0x140535f50
 * 293 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140535fe0 (indirect)
 *   0x14053603c class_141bab110::class_141bab110
 *   0x140536053 (indirect)
 *   0x140536065 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141be4ae8 g_141be4ae8 stored
 * interface:
 *   signature: i64@rax sub_140535f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140535f50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f50_2) == 12, "");

struct s_140535f50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535f50_1) == 12, "");

// 0x140535f50 sub_140535f50 (293 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140535f50(void *a1, struct s_140535f50_1 *a2, struct s_140535f50_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    float v2, v3, v4;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[32];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[112];

    v1 = a5;
    v2 = a3->f0x0_f32;
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        v3 = a3->f0x4_f32;
        if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
            v4 = a3->f0x8_f32;
            if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
                *(uint128_u *)&local_cc[8] = 0;
                *(uint64_u *)&local_cc[24] = 0;
                v5 = VCALL(a1, 130)(a1, &local_d8, a4, v1, &g_141be4ae8, a2->f0x0_64, a2->f0x8_32) /* likely */;
                return v5;
            }
        }
    }
    local_d8 = a2->f0x0_64;
    local_d0 = a2->f0x8_32;
    *(uint64_u *)local_cc = 0x3f800000;
    *(uint64_u *)&local_cc[8] = 0;
    *(uint64_u *)&local_cc[16] = 0x3f800000;
    *(uint64_u *)&local_cc[24] = 0;
    local_ac = 0x3f800000;
    local_a8 = as_u32(v2);
    local_a4 = a3->f0x4_32;
    local_a0 = a3->f0x8_32;
    class_141bab110__ctor((struct class_141bab110 *)local_98, &local_d8);
    v5 = VCALL(a1, 130)(a1, local_98, a4, v1) /* likely */;
    return v5;
}
