/* sub_14072ffa0 @ 0x14072ffa0
 * 442 bytes, 22 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072ffdb sub_14036fe80
 *   0x14073000e sub_14036fe80
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14072ffa0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072ffa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ffa0_0) == 188, "");

// 0x14072ffa0 sub_14072ffa0 (442 bytes)
// likely: the result (heuristic)
int32_t sub_14072ffa0(struct s_14072ffa0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v9, v10, v11, v12;
    bool v4, v5, v8;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    local_48 = 0;
    local_40 = 0;
    sub_14036fe80((void *)a1 + 104, local_38, a3, &local_48, 0);
    local_48 = 0;
    local_40 = 0;
    sub_14036fe80((void *)a1 + 128, local_28, a3, &local_48, 0);
    v1 = a1->f0xb8_32;
    v2 = v1 & 8;
    v3 = -v2;
    v4 = v2 != 0;
    if (a2 == (uint32_t)(-1 - (int32_t)-(int32_t)v4)) {
        return v3;
    }
    v5 = v2 == 0;
    v6 = v5 ? (uint32_t)0xffffffff : 1;
    if (a2 == v6) {
        return v6;
    }
    v7 = v5 ? (uint32_t)0xffffffff : 2;
    if (a2 == v7) {
        return v7;
    }
    v8 = (v1 & 0x11) != 16;
    if (v8) {
        v9 = 0xffffffff;
        v10 = v7;
    } else {
        v9 = (uint32_t)-(int32_t)v4 & 3;
        v10 = v3;
    }
    if (a2 == v9) {
        return v10;
    }
    if (v8) {
        v11 = 0xffffffff;
    } else {
        v11 = v4 ? (uint32_t)4 : 1;
        v10 = 4;
    }
    if (a2 == v11) {
        return v10;
    }
    if (v8) {
        v12 = 0xffffffff;
    } else {
        v12 = v4 ? (uint32_t)5 : 2;
        v10 = 5;
    }
    if (a2 != v12) {
        return v10;
    }
    return v10;
}
