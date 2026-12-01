/* sub_14058a3a0 @ 0x14058a3a0
 * 228 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058a3cb (indirect)
 *   0x14058a3da (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14058a3a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058a3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[218];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[5];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[84];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058a3a0_1) == 332, "");

// 0x14058a3a0 sub_14058a3a0 (228 bytes)
// likely: the result (heuristic)
int32_t sub_14058a3a0(void *a1, struct s_14058a3a0_1 *a2)
{
    uint64_t v1, v3, v7, v9;
    uint128_t v2, v4;
    int32_t v5, v12, v13, v14, v15, v16;
    uint32_t v6, v8, v11, v17;
    void *v10;

    v1 = a2->f0xe2_8;
    v2 = VCALL(a2, 79)(a2) /* likely */;
    v3 = VCALL(a2, 78)(a2, /*out xmm0*/ &v4) /* likely */;
    v5 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v2)));
    if (v5 != 0) {
        v6 = (int32_t)(0x7c000000 - ((uint32_t)(v5 == 0 ? v3 : (uint64_t)(31 - clz32((uint32_t)v5))) << 26)) >> 31;
        if (v5 != 1) {
            v7 = (uint32_t)(v5 - 1);
            v8 = 31 - (uint32_t)((uint32_t)v7 == 0 ? v7 : (uint64_t)(31 - clz32((uint32_t)v7)));
        } else {
            v8 = 32;
        }
    } else {
        v9 = (uint32_t)(v5 - 1);
        v6 = 0xffffffff;
        v8 = 31 - (uint32_t)((uint32_t)v9 == 0 ? v9 : (uint64_t)(31 - clz32((uint32_t)v9)));
    }
    v10 = a1 + v1 * 24;
    v11 = a2->f0x148_32;
    v12 = (32 - v8) & ~v6;
    v13 = *(uint32_u *)v10 - v11;
    v14 = v12 - *(uint32_u *)(v10 + 8) - a2->f0xf0_32 - a2->f0xe8_32;
    if (v14 < v13) {
        v15 = v13;
    } else {
        v16 = *(uint32_u *)(v10 + 4) - v11;
        v15 = v14 < v16 ? v14 : v16;
    }
    if (v15 > -1) {
        v17 = v15 < v12 ? v15 : v12;
    } else {
        v17 = 0;
    }
    return v12 - v17;
}
