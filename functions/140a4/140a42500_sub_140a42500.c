/* sub_140a42500 @ 0x140a42500
 * 812 bytes, 13 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4252b sub_1405778a0
 *   0x140a427c7 sub_1405778a0
 *   0x140a42815 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69d4 g_1424f69d4 read 4
 * interface:
 *   signature: i64@rax sub_140a42500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a42500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42500_0) == 286, "");

// 0x140a42500 sub_140a42500 (812 bytes)
// likely: the result (heuristic)
uint64_t sub_140a42500(struct s_140a42500_0 *a1, void *a2)
{
    uint16_t v1, v13;
    uint32_t v2, v3, v14;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v12;
    void *v15;
    uint64_t v16;
    uint64_t local_d0;
    uint32_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint32_u *)&g_1422c2a40 != 6) {
        if (*(uint32_u *)&g_1424f69d4 == 0) {
            if ((a1->f0x20_8 & 1) == 0) {
                sub_1405778a0(a1);
            }
            v1 = a1->f0x11c_16;
            v2 = v1 > 63 ? 64 : (uint32_t)v1;
            if (v2 == 0) {
                return 64;
            }
            local_c8 = 0xffffffff;
            local_d0 = (uint64_t)a2;
            v3 = v2;
            goto L_b10;
        }
    }
    v4 = *(uint128_u *)a2;
    v5 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), u128(0x40000000, 0x0))), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v6 = *(uint128_u *)(a2 + 16);
    v7 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), u128(0x40000000, 0x0))), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v8 = *(uint128_u *)(a2 + 32);
    v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), u128(0x40000000, 0x0))), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v10 = *(uint128_u *)(a2 + 48);
    v11 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), u128(0x40000000, 0x0))), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v12 = a1->f0x20_8 & 1;
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), u128(0x3f800000bf800000, 0x0)));
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), u128(0x3f800000bf800000, 0x0)));
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), u128(0x3f800000bf800000, 0x0)));
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0x3f800000bf800000, 0x0)));
    if (v12 == 0) {
        sub_1405778a0(a1);
    }
    v13 = a1->f0x11c_16;
    v14 = v13 > 63 ? 64 : (uint32_t)v13;
    if (v14 == 0) {
        return 64;
    }
    local_c8 = 0xffffffff;
    local_d0 = (uint64_t)&local_b8;
    v3 = v14;
L_b10:
    v15 = *(ptr_u *)&g_1424f43b0;
    v16 = VCALL(v15, 131)(v15, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v3) /* likely */;
    return v16;
}
