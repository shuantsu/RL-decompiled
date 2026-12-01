/* sub_140e65040 @ 0x140e65040
 * 155 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65070 sub_140396550
 *   0x140e6509b rand (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e4f7c0 u"StaticGetRetryDelay called with negative `Failures` %d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: f32@xmm0 sub_140e65040(i32 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e65040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65040_1) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e65040 sub_140e65040 (155 bytes)
// likely: the result (heuristic)
float sub_140e65040(int32_t a1, struct s_140e65040_1 *a2, uint8_t a3)
{
    int32_t v1, v2, v3;
    uint64_t v4;
    float v5, v6;

    if (a1 > -1) {
        v1 = a2->f0x8_32 - 1;
        v2 = v1 > -1 ? v1 : 0;
        v3 = a1 < v2 ? a1 : v2;
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"StaticGetRetryDelay called with negative `Failures` %d", (uint32_t)a1) /* likely */;
        v3 = 0;
    }
    v4 = v3;
    v5 = *(float_u *)(a2->f0x0_64 + (v4 << 2));
    if (a3 == 0) {
        return v5;
    }
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v4) /* likely */)) / 32767.0f * v5 + v5;
    return v6;
}
