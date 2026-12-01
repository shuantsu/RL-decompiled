/* sub_1412ec2f0 @ 0x1412ec2f0
 * 339 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ec2fb __chkstk
 *   0x1412ec355 memset (import)
 *   0x1412ec367 sub_140083700
 *   0x1412ec388 memset (import)
 *   0x1412ec3f1 sub_140083700
 *   0x1412ec421 sub_14000b700
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ec2f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rbp, rsi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ec2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec2f0_1) == 132, "");

// 0x1412ec2f0 sub_1412ec2f0 (339 bytes)
// likely: the result (heuristic)
int32_t sub_1412ec2f0(uint64_t a1, struct s_1412ec2f0_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v4, *v9, *v10, *v13, *v14;
    uint64_t v7, v8, v11, v12;

    __chkstk();
    v1 = a2->f0x80_32;
    v2 = (void *)a2 + 64;
    v3 = v1 >> 3;
    v4 = v2 + v3;
    v5 = v1 & 7;
    if (v5 == 0) {
        *(uint8_t *)v4 = 128;
    } else {
        *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)ashr32(128, (uint8_t)v5);
    }
    v6 = v3 + 1;
    if (v6 < 33) {
        if (v6 <= 31) {
            v7 = v6;
            memset((void *)a2 + 64 + (uint32_t)v7, 0, 32 - (uint32_t)v7, v7) /* likely */;
        }
    } else {
        if (v6 <= 63) {
            memset(v2 + v6, 0, 63 - v3, v6) /* likely */;
        }
        sub_140083700(a2, v2, 1, /*out rbx*/ &a2);
        v8 = 0;
        memset((void *)a2 + 64 + (uint32_t)v8, 0, 32 - (uint32_t)v8, v8) /* likely */;
    }
    v9 = (void *)a2 + 136;
    v10 = (void *)a2 + 127;
    v11 = 4;
    do {
        v12 = *(uint64_u *)v9;
        *(uint8_t *)v10 = v12;
        *(uint8_t *)(v10 - 1) = (uint8_t)(v12 >> 8);
        *(uint8_t *)(v10 - 2) = (uint8_t)(v12 >> 16);
        *(uint8_t *)(v10 - 3) = (uint8_t)(v12 >> 24);
        *(uint8_t *)(v10 - 4) = (uint8_t)(v12 >> 32);
        *(uint8_t *)(v10 - 5) = (uint8_t)(v12 >> 40);
        *(uint8_t *)(v10 - 6) = (uint8_t)(v12 >> 48);
        *(uint8_t *)(v10 - 7) = (uint8_t)(v12 >> 56);
        v9 = v9 + 8;
        v10 = v10 - 8;
        v11 = v11 - 1;
    } while (v11 != 0);
    sub_140083700(a2, (void *)a2 + 64, 1, /*out rbx*/ &v13, /*out rdi*/ &v14);
    if (v14 == NULL) {
        return 0;
    }
    *(uint128_u *)v14 = *(uint128_u *)v13;
    *(uint128_u *)(v14 + 16) = *(uint128_u *)(v13 + 16);
    *(uint128_u *)(v14 + 32) = *(uint128_u *)(v13 + 32);
    *(uint128_u *)(v14 + 48) = *(uint128_u *)(v13 + 48);
    sub_14000b700(v13, 168);
    return 1;
}
