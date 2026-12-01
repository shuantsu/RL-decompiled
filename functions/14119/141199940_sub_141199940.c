/* sub_141199940 @ 0x141199940
 * 734 bytes, 17 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411999f1 memcpy (import)
 *   0x141199be0 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141199940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141199940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141199940_1) == 20, "");

// 0x141199940 sub_141199940 (734 bytes)
// likely: the result (heuristic)
int8_t sub_141199940(void *a1, struct s_141199940_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v12, v32;
    uint32_t v3, v31;
    uint128_t v7, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28;
    void *v27;
    uint16_t v29, v30;
    uint8_t local_108[32];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    local_e8 = (uint64_t)a3;
    local_e0 = (uint64_t)a1;
    if (v1 >= v2) {
        return 0;
    }
    v3 = a2->f0x10_32;
    v4 = v2 - v1;
    if (v4 > 270) {
        v5 = v4;
    } else {
        v5 = v4 > 15 ? v4 - 16 : 0;
        v6 = v4 - v5;
        if (v4 != v5) {
            memcpy(local_d8, v5 + v1, v6) /* likely */;
            a1 = (void *)local_e0;
        }
        a3 = (void *)local_e8;
        *(uint128_u *)(local_108 + v6 + 48) = 0;
    }
    if (a4 == 0) {
        v7 = u128(0x808080808080808, 0x808080808080808);
    } else {
        v8 = 0;
        v7 = u128(0x808080808080808, 0x808080808080808);
        do {
            v9 = (uint64_t)v3 >> 3;
            v10 = v_addsatu8x16(*(uint128_u *)(a3 + (v8 << 1)), u128(0x100010001000100, 0x100010001000100));
            v7 = v_umax8x16(v7, v10);
            v11 = v_umin8x16(v10, u128(0x808080808080808, 0x808080808080808));
            if (v9 < v5) {
                v12 = v9 + v1;
                goto continue_b10;
            }
            if (v9 >= v4) {
                a3 = (void *)v9;
                return 0;
            }
            v12 = (uint64_t)local_d8 + (v9 - v5);
        continue_b10:
            v13 = v_add8x16(v_shuffle8x16(v11, v11, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14), v11);
            v14 = v_add8x16(v_shuffle8x16(v13, v13, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13), v13);
            v15 = v_add8x16(v_shuffle8x16(v14, v14, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11), v14);
            v16 = pshufb(u128(0xffffffffffffffff, 0x7f3f1f0f07030100), v11);
            v17 = v_add8x16(v_shuffle8x16(v15, v15, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7), v15);
            v18 = v_add8x16(pshufb((uint128_t)(v3 & 7), 0), v_shuffle8x16(v17, v17, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14));
            v19 = v_lshr16x8(v18, 3) & u128(0x1f1f1f1f1f1f1f1f, 0x1f1f1f1f1f1f1f1f);
            v20 = pshufb(*(uint128_u *)v12, v19);
            v21 = pshufb(*(uint128_u *)(v12 + 1), v19);
            v22 = v_add8x16(v18 & u128(0x707070707070707, 0x707070707070707), v11);
            v23 = pshufb(0x8040201008040201, v22);
            v24 = pshufb(u128(0x8040201008040201, 0x0), v22);
            v25 = v_shuffle8x16(v16, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
            v26 = v_shuffle8x16(v16, 0, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
            v3 = v3 + ((uint32_t)(uint16_t)(v17 >> 112) >> 8);
            a3 = (void *)local_e8;
            v27 = a1 + (v8 << 2);
            *(uint128_u *)v27 = v_add16x8(v_add16x8(v_mulhiu16x8(v_shuffle8x16(v23, v24, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), v_shuffle8x16(v21, v20, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23)) & v25, v25), u128(0x100000001, 0x100000001));
            *(uint128_u *)(v27 + 16) = v_add16x8(v_add16x8(v_mulhiu16x8(v_shuffle8x16(v23, v24, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31), v_shuffle8x16(v21, v20, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31)) & v26, v26), u128(0x100000001, 0x100000001));
            v8 = v8 + 8;
        } while (v8 < a4);
    }
    v28 = v_eq8x16(v7, u128(0x808080808080808, 0x808080808080808));
    v29 = ((uint16_t)((v28 >> 103) & 1) << 12) | (((uint16_t)((v28 >> 95) & 1) << 11) | (((uint16_t)((v28 >> 87) & 1) << 10) | (((uint16_t)((v28 >> 79) & 1) << 9) | (((uint16_t)((v28 >> 71) & 1) << 8) | (((uint8_t)((v28 >> 63) & 1) << 7) | (((uint8_t)((v28 >> 55) & 1) << 6) | (((uint8_t)((v28 >> 47) & 1) << 5) | (((uint8_t)((v28 >> 39) & 1) << 4) | (((uint8_t)((v28 >> 31) & 1) << 3) | (((uint8_t)((v28 >> 23) & 1) << 2) | (((uint8_t)((v28 >> 15) & 1) << 1) | ((v28 >> 7) & 1))))))))))));
    v30 = ((uint16_t)((int128_t)v28 < 0) << 15) | (((uint16_t)((v28 >> 119) & 1) << 14) | (((uint16_t)((v28 >> 111) & 1) << 13) | v29));
    if (v30 != 0xffff) {
        a3 = (void *)(uint64_t)v30;
    } else {
        v31 = v3 - (-a4 & 7);
        if ((uint64_t)(v31 + 7) >> 3 <= v4) {
            v32 = (uint64_t)v31 >> 3;
            a2->f0x0_64 = a2->f0x0_64 + v32;
            a2->f0x10_32 = v31 & 7;
            return 1;
        }
        a3 = (void *)(uint64_t)v30;
    }
    return 0;
}
