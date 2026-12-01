/* sub_1407db970 @ 0x1407db970
 * 129 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407db97c sub_14080a340
 *   0x1407db9b1 sub_14080a340
 *   0x1407db9d9 acosf (import)
 *   0x1407db9de tanf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407db970()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407db970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db970_32) == 652, "");

struct s_1407db970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db970_33) == 652, "");

// 0x1407db970 sub_1407db970 (129 bytes)
// likely: the result (heuristic)
uint64_t sub_1407db970(void)
{
    float v1, v2;
    uint128_t v3;

    v1 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(sub_14080a340() + 648) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (1e-8f > v1) {
        return 1e-8f > v1;
    }
    v2 = *(float_u *)(sub_14080a340() + 648);
    if (-1.0f > v2) {
        v3 = 0xbf800000;
    } else {
        v3 = (uint128_t)as_u32(f32_min_x86(v2, 1.0f));
    }
    acosf(v3) /* likely */;
    return tanf() /* likely */;
}
