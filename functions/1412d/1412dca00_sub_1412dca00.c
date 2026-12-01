/* sub_1412dca00 @ 0x1412dca00
 * 605 bytes, 22 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dca0f __chkstk
 *   0x1412dca55 (indirect)
 *   0x1412dcaa0 (indirect)
 *   0x1412dcb5e (indirect)
 *   0x1412dcbbc (indirect)
 *   0x1412dcc29 (indirect)
 *   0x1412dcc4d __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412dca00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dca00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dca00_0) == 32, "");

// 0x1412dca00 sub_1412dca00 (605 bytes)
// likely: the result (heuristic)
int32_t sub_1412dca00(struct s_1412dca00_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v26;
    uint8_t v13, v25;
    uint128_t v20;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_28[8];

    __chkstk();
    v1 = a5;
    if (v1 > 15) {
        v2 = a1->f0x8_64;
        *(uint128_u *)local_58 = *(uint128_u *)a2;
        ((fn_t)a1->f0x18_64)(local_58, local_58, v2) /* likely */;
        if (a6 == 0 && ((uint8_t)v1 & 0xf) != 0) {
            v1 = v1 - 16;
        }
        v3 = *(uint64_u *)&local_58[8];
        v4 = *(uint64_u *)local_58;
        if (v1 >= 16) {
            for (;;) {
                v5 = a1->f0x0_64;
                *(uint64_u *)local_68 = *(uint64_u *)a3 ^ v4;
                *(uint64_u *)&local_68[8] = *(uint64_u *)(a3 + 8) ^ v3;
                ((fn_t)a1->f0x10_64)(local_68, local_68, v5, v3) /* likely */;
                a3 = a3 + 16;
                v6 = *(uint64_u *)local_58;
                v7 = *(uint64_u *)&local_58[8];
                v8 = *(uint64_u *)local_68 ^ v6;
                *(uint64_u *)a4 = v8;
                *(uint64_u *)local_68 = v8;
                v9 = *(uint64_u *)&local_68[8] ^ v7;
                *(uint64_u *)(a4 + 8) = v9;
                a4 = a4 + 16;
                *(uint64_u *)&local_68[8] = v9;
                v10 = v1 - 16;
                if (v1 == 16) {
                    return 0;
                }
                v4 = ((uint32_t)(*(int32_u *)&local_58[12] >> 31) & 0x87) ^ (v6 << 1);
                v3 = (v7 << 1) | (v6 >> 63);
                *(uint64_u *)local_58 = v4;
                *(uint64_u *)&local_58[8] = v3;
                if (v10 > 15) {
                    v1 = v10;
                } else {
                    v1 = v10;
                    break;
                }
            }
        }
        if (a6 != 0) {
            if (v1 != 0) {
                v11 = 0;
                v12 = 0;
                do {
                    v13 = *(uint8_t *)(a3 + v11);
                    v12 = (uint32_t)v12 + 1;
                    v14 = (uint64_t)local_28 + v11 - 64;
                    *(uint8_t *)(a4 + v11) = *(uint8_t *)v14;
                    *(uint8_t *)v14 = v13;
                    v11 = v12;
                } while (v11 < v1);
            }
            v15 = a1->f0x0_64;
            *(uint128_u *)local_68 = *(uint128_u *)local_58 ^ *(uint128_u *)local_68;
            ((fn_t)a1->f0x10_64)(local_68, local_68, v15, v3) /* likely */;
            *(uint128_u *)(a4 - 16) = *(uint128_u *)local_58 ^ *(uint128_u *)local_68;
            return 0;
        }
        v16 = ((uint32_t)(*(int32_u *)&local_58[12] >> 31) & 0x87) ^ (v4 << 1);
        v17 = (v3 << 1) | (v4 >> 63);
        v18 = a1->f0x0_64;
        v19 = *(uint64_u *)(a3 + 8) ^ v17;
        *(uint64_u *)local_48 = v16;
        *(uint64_u *)local_68 = v16 ^ *(uint64_u *)a3;
        *(uint64_u *)&local_48[8] = v17;
        *(uint64_u *)&local_68[8] = v19;
        ((fn_t)a1->f0x10_64)(local_68, local_68, v18, v3) /* likely */;
        v20 = *(uint128_u *)local_48 ^ *(uint128_u *)local_68;
        *(uint128_u *)local_68 = v20;
        if (v1 != 0) {
            v21 = 0;
            v22 = 0;
            do {
                v23 = (uint32_t)(v21 + 16);
                v21 = (uint32_t)v21 + 1;
                v24 = (uint64_t)local_28 + v22 - 64;
                v25 = *(uint8_t *)v24;
                *(uint8_t *)v24 = *(uint8_t *)(a3 + v23);
                *(uint8_t *)(a4 + v23) = v25;
                v22 = v21;
            } while (v22 < v1);
            v20 = *(uint128_u *)local_68;
        }
        v26 = a1->f0x0_64;
        *(uint128_u *)local_68 = *(uint128_u *)local_58 ^ v20;
        ((fn_t)a1->f0x10_64)(local_68, local_68, v26) /* likely */;
        *(uint64_u *)a4 = *(uint64_u *)local_58 ^ *(uint64_u *)local_68;
        *(uint64_u *)(a4 + 8) = *(uint64_u *)&local_58[8] ^ *(uint64_u *)&local_68[8];
        return 0;
    }
    return 0xffffffff;
}
