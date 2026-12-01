/* sub_1411aaf80 @ 0x1411aaf80
 * 432 bytes, 34 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aaf89 __chkstk
 *   0x1411aafd7 memcpy (import)
 *   0x1411aaff2 strchr (import)
 *   0x1411ab06a __security_check_cookie
 *   0x1411ab08d sub_1411aabf0
 *   0x1411ab0a0 sub_1411aabf0
 *   0x1411ab12a __report_rangecheckfailure
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f59a60 g_141f59a60 addr
 * interface:
 *   signature: i32@rax sub_1411aaf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411aaf80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aaf80_32) == 10, "");

struct s_1411aaf80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aaf80_33) == 24, "");

// 0x1411aaf80 sub_1411aaf80 (432 bytes)
// likely: the result (heuristic)
int32_t sub_1411aaf80(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v7, v9, v10, v13, v14, v17;
    void *v2, *v3, *v16;
    uint32_t v4, v5;
    struct s_1411aaf80_33 *v6;
    struct s_1411aaf80_32 *v8;
    uint8_t v11, v12;
    uint16_t v15;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[40];

    __chkstk();
    local_58 = 0;
    local_54 = 0;
    if (a1 == 0 || *(uint64_u *)a3 == 56) {
        return 0;
    }
    if ((int32_t)a2 > 39) {
        return 0;
    }
    v1 = (int32_t)a2;
    memcpy(local_50, a1, v1) /* likely */;
    if (a2 > 39) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_78 + v1 + 40) = 0;
    v2 = (void *)strchr(local_50, 43) /* likely */;
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
        v3 = v2 + 1;
        if (*(uint8_t *)v3 == 0) {
            return 0;
        }
        sub_1411aabf0(&local_58, &local_54, local_50);
        sub_1411aabf0(&local_58, &local_54, v3);
        v4 = local_58;
        if (v4 == 0) {
            return 0;
        }
        v5 = local_54;
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_1411aaf80_33 *)&g_141f59a60;
        v7 = 0;
        for (;;) {
            if (v6->f0xc_32 == v5 && v6->f0x14_32 == v4) {
                *(uint16_u *)(a3 + (*(uint64_u *)a3 << 1) + 8) = v6->f0x8_16;
                *(uint64_u *)a3 = *(uint64_u *)a3 + 1;
                break;
            }
            v7 = v7 + 1;
            if (v7 >= 28) break;
            v6 = (void *)v6 + 40;
        }
    } else {
        v8 = (struct s_1411aaf80_32 *)&g_141f59a60;
        v7 = 0;
        for (;;) {
            v9 = v8->f0x0_64;
            if (v9 == 0) goto continue_1411ab037;
            v10 = (uint64_t)local_50;
            do {
                v11 = *(uint8_t *)v10;
                v12 = *(uint8_t *)(v10 + (v9 - (uint64_t)local_50));
                if (v11 != v12) break;
                v10 = v10 + 1;
            } while (v12 != 0);
            if (v11 == v12) {
                *(uint16_u *)(a3 + (*(uint64_u *)a3 << 1) + 8) = v8->f0x8_16;
                *(uint64_u *)a3 = *(uint64_u *)a3 + 1;
                break;
            }
        continue_1411ab037:
            v7 = v7 + 1;
            if (v7 >= 28) break;
            v8 = (void *)v8 + 40;
        }
    }
    if (v7 == 28) {
        return 0;
    }
    v13 = *(uint64_u *)a3;
    v14 = v13 - 1;
    if (v13 == 1) {
        return 1;
    }
    v15 = *(uint16_u *)(a3 + (v14 << 1) + 8);
    v16 = a3 + 8;
    v17 = 0;
    while (*(uint16_u *)v16 != v15) {
        v17 = v17 + 1;
        if (v17 >= v14) {
            return 1;
        }
        v16 = v16 + 2;
    }
    *(uint64_u *)a3 = v14;
    return 0;
}
