/* sub_1409a79d0 @ 0x1409a79d0
 * 265 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a7a00 (indirect)
 *   0x1409a7a22 (indirect)
 *   0x1409a7a66 (indirect)
 *   0x1409a7a94 (indirect)
 *   0x1409a7ac3 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1409a79d0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409a79d0 sub_1409a79d0 (265 bytes)
// likely: the result (heuristic)
__regs_t sub_1409a79d0(uint64_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v4, v6, v8;
    uint128_t v2;
    uint32_t v3;
    void *v5;
    float v7;
    uint8_t local_58[8];
    uint128_t local_50;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];
    uint32_t local_30;
    uint32_t local_24;
    uint32_t local_18;

    v1 = VCALL(a3, 26)(a3, 7, /*out xmm0*/ &v2) /* likely */;
    if (v1 == 0) {
        v1 = VCALL(a4, 26)(a4, 7, /*out xmm0*/ &v2) /* likely */;
        if (v1 == 0) {
            return __regs(/*rax*/ (v1 & 0xffffffffffffff00) | 1, /*xmm0*/ v2);
        }
        v3 = a6;
        v4 = (uint64_t)a4;
        a4 = a3;
        a3 = (void *)v4;
    } else {
        v3 = a5;
    }
    if (a3 == NULL) {
        return __regs(/*rax*/ (v1 & 0xffffffffffffff00) | 1, /*xmm0*/ v2);
    }
    if (v3 == -1) {
        return __regs(/*rax*/ (v1 & 0xffffffffffffff00) | 1, /*xmm0*/ v2);
    }
    VCALL(a3, 47)(a3, local_38, 0, local_58, v3, 1, 1) /* likely */;
    v5 = *(ptr_u *)a4;
    local_50 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_40 = 0xff7fffff;
    local_3c = 0xff7fffff;
    VTCALL(v5, 4)(a4, &local_50, /*out rax*/ &v6) /* likely */;
    v7 = f32_min_x86(f32_min_x86(as_f32(local_30), as_f32(local_24)), as_f32(local_18));
    v8 = (v6 & 0xffffffffffffff00) | (uint8_t)!(v7 > as_f32(local_3c));
    return __regs(/*rax*/ v8, /*xmm0*/ (uint128_t)as_u32(v7));
}
