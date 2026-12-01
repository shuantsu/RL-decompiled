/* sub_1411728a0 @ 0x1411728a0
 * 371 bytes, 7 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411728ef sub_141123460
 *   0x141172900 sub_141123460
 *   0x141172963 sub_141171e00
 *   0x14117298b (indirect)
 *   0x1411729a4 sub_141171e00
 *   0x1411729c0 (indirect)
 *   0x1411729ed __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1411728a0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411728a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411728a0_32) == 80, "");

// 0x1411728a0 sub_1411728a0 (371 bytes)
// likely: the result (heuristic)
__regs_t sub_1411728a0(uint32_t a1, void *a2, int32_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm3; // = xmm3 at entry
    struct s_1411728a0_32 *v1;
    int64_t v2, v4;
    uint64_t v3, v5, v13, v14, v15, v19;
    uint32_t v6, v7, v9, v10, v21, v23;
    uint8_t v8, v11, v12;
    int32_t v16, v17;
    uint128_t v18, v20, v22;
    uint8_t local_678[32];
    uint8_t local_658[512];
    uint8_t local_458[1024];

    v1 = (struct s_1411728a0_32 *)a5;
    v2 = a3;
    sub_141123460(local_458, 1024) /* likely */;
    sub_141123460(local_658, 512) /* likely */;
    if (a3 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = __clobbered_rcx;
        v3 = 0;
        do {
            v6 = *(uint32_u *)(a2 + (v4 << 2));
            v7 = v6 / a1;
            v8 = v6 % a1;
            v4 = v4 + 1;
            v9 = v7 + 8;
            v10 = (uint32_t)(v7 == -8 ? v5 : (uint64_t)(31 - clz32(v9))) - 3;
            v11 = (uint8_t)v10 << 3;
            v12 = ((uint8_t)(v9 >> ((uint8_t)v10 & 0x1f)) ^ 8) | v11;
            v3 = (uint32_t)v3 + ((uint32_t)v12 >> 3);
            v13 = (uint64_t)local_678 + ((uint64_t)v12 << 2) + 544;
            *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
            v14 = (uint64_t)local_678 + ((uint64_t)v8 << 2) + 32;
            *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
            v5 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        } while (v4 < v2);
    }
    sub_141171e00(local_458, 256, (uint32_t)a3, /*out rax*/ &v15);
    v16 = v3 + 7;
    v17 = v16 / 8;
    v18 = v_sitof32x4((uint128_t)(((uint32_t)(v15 + 7) >> 3) + v17));
    if ((int32_t)a1 < 2) {
        v19 = (uint32_t)v17;
    } else {
        ((fn_t)v1->f0x10_64)(v2, (uint32_t)(v16 >> 31) & 7, /*out xmm0*/ &v20) /* likely */;
        v21 = (uint32_t)sub_141171e00(local_658, 128, (uint32_t)a3);
        ((fn_t)v1->f0x48_64)(v2, 128, 20, 6.0f, /*out xmm0*/ &v22) /* likely */;
        v23 = (v21 + 7) >> 3;
        v19 = v23;
        v18 = insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)xmm3) + (as_f32((uint32_t)v_sitof32x4((uint128_t)v23)) + (as_f32((uint32_t)v18) + as_f32((uint32_t)v20) * as_f32((uint32_t)xmm3)))), 0, 32);
    }
    return __regs(/*rax*/ v19, /*xmm0*/ v18);
}
