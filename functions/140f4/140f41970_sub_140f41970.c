/* sub_140f41970 @ 0x140f41970
 * 128 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f419e5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x142516520 g_142516520 read 8
 * interface:
 *   signature: i64@rax sub_140f41970(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f41970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[836];
    union { uint32_t f0x34c_32; float f0x34c_f32; };
    uint8_t _pad_0x350[8];
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f41970_0) == 860, "");

// 0x140f41970 sub_140f41970 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_140f41970(struct s_140f41970_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2;
    uint64_t v3, v5;
    void *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (!(0.0f > as_f32((uint32_t)a2))) {
        v1 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), a1->f0x34c_f32)), 0, 32);
    } else {
        v1 = 0;
    }
    v2 = as_f32((uint32_t)(insert128(v1, as_u32(as_f32((uint32_t)v1) - a1->f0x358_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v3 = 1e-8f > v2;
    if (!(1e-8f > v2) || (!f32_unordered(as_f32((uint32_t)v1), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v1), 0.0f))) {
        v4 = (void *)a1->f0x0_64;
        a1->f0x358_32 = v1;
        v5 = *(uint64_u *)&g_142516520;
        shadow_0 = (uint64_t)a1;
        v3 = VTCALL(v4, 69)(a1, v5, (void *)a1 + 928, &shadow_0, 0) /* likely */;
    }
    return v3;
}
