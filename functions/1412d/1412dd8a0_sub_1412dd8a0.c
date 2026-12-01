/* sub_1412dd8a0 @ 0x1412dd8a0
 * 561 bytes, 19 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dd8b0 __chkstk
 *   0x1412dd90b sub_1412de270
 *   0x1412dd953 (indirect)
 *   0x1412dd97e (indirect)
 *   0x1412dd98e sub_1412de070
 *   0x1412dd9aa memcpy (import)
 *   0x1412dd9de __security_check_cookie
 *   0x1412dda1e sub_1412de270
 *   0x1412dda91 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412dd8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dd360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1412dd8a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd8a0_0) == 176, "");

struct s_1412dd8a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dd8a0_32) == 16, "");

// 0x1412dd8a0 sub_1412dd8a0 (561 bytes)
// likely: the result (heuristic)
int32_t sub_1412dd8a0(struct s_1412dd8a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v11, v12, v13;
    uint32_t v7, v14;
    struct s_1412dd8a0_32 *v9;
    uint128_t v10;
    uint8_t local_98[64];
    uint8_t local_58[16];

    __chkstk();
    v1 = a1->f0x68_64;
    v2 = a4 >> 4;
    v3 = v1 + v2;
    if (v2 != 0) {
        if (a1->f0x20_64 != 0) {
            v4 = v3 >> 1;
            v5 = 0;
            while (v4 != 0) {
                v5 = v5 + 1;
                v4 = v4 >> 1;
            }
            if (sub_1412de270(a1, v5) == 0) {
                return 0;
            }
            ((fn_t)a1->f0x20_64)(a2, a3, v2, a1->f0x10_64, a1->f0x68_64 + 1, (void *)a1 + 144, a1->f0x58_64, (void *)a1 + 160) /* likely */;
            goto L_b6;
        }
    }
    v6 = v1 + 1;
    while (v6 <= v3) {
        if (((uint8_t)v6 & 1) != 0) {
            v7 = 0;
        } else {
            v8 = v6;
            v7 = 0;
            for (;;) {
                v7 = v7 + 1;
                if (((uint8_t)(v8 >> 1) & 1) == 0) {
                    v8 = v8 >> 1;
                } else {
                    break;
                }
            }
        }
        v9 = (struct s_1412dd8a0_32 *)sub_1412de270(a1, v7);
        if (v9 == NULL) {
            return 0;
        }
        a1->f0x90_64 = a1->f0x90_64 ^ v9->f0x0_64;
        a1->f0x98_64 = a1->f0x98_64 ^ v9->f0x8_64;
        v10 = *(uint128_u *)a2;
        a2 = a2 + 16;
        *(uint128_u *)local_58 = v10;
        a1->f0xa0_64 = a1->f0xa0_64 ^ (uint64_t)v10;
        v11 = v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        a1->f0xa8_64 = a1->f0xa8_64 ^ v11;
        v12 = v11 ^ a1->f0x98_64;
        v13 = a1->f0x10_64;
        *(uint64_u *)local_58 = (uint64_t)v10 ^ a1->f0x90_64;
        *(uint64_u *)&local_58[8] = v12;
        ((fn_t)a1->f0x0_64)(local_58, local_58, v13) /* likely */;
        v6 = v6 + 1;
        *(uint64_u *)local_58 = *(uint64_u *)local_58 ^ a1->f0x90_64;
        *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] ^ a1->f0x98_64;
        *(uint128_u *)a3 = *(uint128_u *)local_58;
        a3 = a3 + 16;
    }
L_b6:
    v14 = (uint32_t)a4 & 0xf;
    if (v14 != 0) {
        a1->f0x90_64 = a1->f0x90_64 ^ a1->f0x38_64;
        a1->f0x98_64 = a1->f0x98_64 ^ a1->f0x40_64;
        ((fn_t)a1->f0x0_64)((void *)a1 + 144, local_58, a1->f0x10_64) /* likely */;
        sub_1412de070(a2, local_58, v14, a3);
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        memcpy(local_58, a2, v14) /* likely */;
        *(uint8_t *)(local_98 + v14 + 64) = 128;
        a1->f0xa0_64 = a1->f0xa0_64 ^ *(uint64_u *)local_58;
        a1->f0xa8_64 = a1->f0xa8_64 ^ *(uint64_u *)&local_58[8];
    }
    a1->f0x68_64 = v3;
    return 1;
}
