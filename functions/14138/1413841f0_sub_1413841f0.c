/* sub_1413841f0 @ 0x1413841f0
 * 404 bytes, 6 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384244 sub_1413cbc50
 *   0x14138426c sub_1413cbc50
 *   0x14138427c (indirect)
 *   0x14138428f sub_141360210
 *   0x14138429f (indirect)
 *   0x1413842b2 sub_141360210
 *   0x14138435f __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413841f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413841f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413841f0_1) == 8, "");

struct s_1413841f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413841f0_2) == 8, "");

// 0x1413841f0 sub_1413841f0 (404 bytes)
// likely: the result (heuristic)
int8_t sub_1413841f0(uint64_t a1, struct s_1413841f0_1 *a2, struct s_1413841f0_2 *a3)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_88 = 0x3f800000;
    local_78 = 0x3f80000000000000;
    sub_1413cbc50(a2, &local_88);
    local_68 = 0x3f800000;
    local_58 = 0x3f80000000000000;
    sub_1413cbc50(a3, &local_68);
    v1 = (void *)VCALL(a2, 94)(a2, local_98) /* likely */;
    sub_141360210(&local_88, &local_a8, v1);
    sub_141360210(&local_68, &local_b8, VCALL(a3, 94)(a3, local_98, v1) /* likely */);
    v2 = as_f32(local_a4);
    v3 = as_f32(local_9c);
    v4 = (v3 + v2) * 0.5f;
    v5 = (as_f32(local_a0) + as_f32(local_a8)) * 0.5f;
    v6 = (as_f32(local_b0) + as_f32(local_b8)) * 0.5f;
    v7 = (as_f32(local_ac) + as_f32(local_b4)) * 0.5f;
    if (!(20.0f >= as_f32(as_u32(v2 - as_f32(local_b4)) & 0x7fffffff)) && !(20.0f >= as_f32(as_u32(v3 - as_f32(local_ac)) & 0x7fffffff))) {
        if (!(20.0f >= as_f32((uint32_t)((uint128_t)as_u32(v4 - v7) & 0x7fffffff)))) {
            return !!(v7 > v4);
        }
    }
    return !!(v6 > v5);
}
