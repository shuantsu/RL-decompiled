/* sub_140383480 @ 0x140383480
 * 187 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403834aa sub_140383680
 *   0x1403834f2 acosf (import)
 *   0x140383519 asinf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140383480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140383480_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383480_0) == 8, "");

struct s_140383680_1; /* likely: accessed elsewhere (types.h) */

struct s_140383680_2; /* likely: accessed elsewhere (types.h) */

struct s_140383680_3; /* likely: accessed elsewhere (types.h) */

// 0x140383480 sub_140383480 (187 bytes)
// likely: the result (heuristic)
int32_t sub_140383480(struct s_140383480_0 *a1, struct s_140383680_1 *a2, struct s_140383680_2 *a3, struct s_140383680_3 *a4, uint64_t a5)
{
    uint64_t v1;
    float v2, v3, v5;
    uint128_t v4, v6, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    sub_140383680(&shadow_0, a2, a3, a4, a5, /*out rax*/ &v1);
    v2 = as_f32(shadow_0);
    if (!(0.0f > v2)) {
        v3 = 1.0f;
    } else {
        v3 = -1.0f;
    }
    v4 = acosf(&shadow_0) /* likely */;
    v5 = as_f32(shadow_0_4);
    a1->f0x0_f32 = as_f32((uint32_t)v4) * v3;
    if (-1.0f > v5) {
        v6 = 0xbf800000;
        v7 = (uint128_t)as_u32(v5);
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v5, 1.0f));
        v7 = v6;
    }
    a1->f0x4_32 = (uint32_t)asinf(v6, v7) /* likely */;
    return v1;
}
