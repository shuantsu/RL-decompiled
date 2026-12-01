/* sub_14117b1a0 @ 0x14117b1a0
 * 462 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14117b28b sub_14117ba20
 *   0x14117b292 sub_14117b380
 *   0x14117b303 sub_14117d000
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14117b1a0(i64 a0@rcx (likely), i64 a1@rdx (likely), ...)  [parameters likely; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14117b1a0 sub_14117b1a0 (462 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_14117b1a0(uint64_t a1, uint64_t a2, ...)
{
    int64_t r9; // = r9 at entry
    uint64_t r8; // = r8 at entry
    uint64_t v1, v5, v6, v9;
    void *v2;
    uint32_t v3, v4, v8;
    float v7, v10, v12;
    int64_t v11;
    uint32_t local_68;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40
    uint64_t stack_arg_1; // in the caller's frame: entry sp + 48
    uint32_t stack_arg_2; // in the caller's frame: entry sp + 56
    uint32_t stack_arg_3; // in the caller's frame: entry sp + 64
    uint32_t stack_arg_4; // in the caller's frame: entry sp + 72
    uint64_t stack_arg_5; // in the caller's frame: entry sp + 80
    uint32_t stack_arg_6; // in the caller's frame: entry sp + 88
    uint64_t stack_arg_7; // in the caller's frame: entry sp + 96

    shadow_3 = r9;
    shadow_2 = r8;
    if (r9 <= 95) {
        return 0xffffffffffffffff;
    }
    v1 = stack_arg_0;
    v2 = (void *)stack_arg_7;
    v3 = stack_arg_3;
    v4 = stack_arg_2;
    v5 = stack_arg_1;
    v6 = stack_arg_5;
    v7 = as_f32(stack_arg_6);
    v8 = stack_arg_4;
    if (r9 < 1536) {
        v9 = sub_14117b380(a1, a2, r8, r9, v1, v5, v4, v3, v8, v6, v7, v2) /* likely */;
    } else {
        v9 = sub_14117ba20(a1, a2, r8, r9, v1, v5, v4, v3, v8, v6, v7, v2) /* likely */;
    }
    if (((uint8_t)v3 & 0x20) == 0) {
        return v9;
    }
    v10 = *(float_u *)v2;
    if (!(v10 > v7)) {
        v7 = v10;
    }
    local_68 = as_u32(v7 - 5.0f);
    v11 = sub_14117d000(a1, a2, &shadow_2, &shadow_3, 1, v3, v8, v6, &local_68, v5, v4) /* likely */;
    v12 = as_f32(local_68) + 5.0f;
    if (v11 >= 1) {
        *(float_u *)v2 = v12;
        return v11;
    }
    return v9;
}
