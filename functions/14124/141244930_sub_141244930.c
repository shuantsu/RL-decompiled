/* sub_141244930 @ 0x141244930
 * source (likely, from 2 reporter calls): crypto\bn\bn_conv.c
 * contains code of (likely; no name: none is this function's alone): BN_bn2hex (crypto\bn\bn_conv.c)
 * 670 bytes, 35 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124493b __chkstk
 *   0x141244948 sub_1404e7ad0
 *   0x14124498a sub_1411e16d0
 *   0x141244997 sub_1411f1920
 *   0x1412449ad sub_1411f1a40
 *   0x1412449bd sub_1411f1b40
 * tail calls:
 *   sub_1411edbf0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f898b0 "0123456789ABCDEF"
 *   0x141f898c8 "crypto\\bn\\bn_conv.c"
 *   0x141f898e0 "BN_bn2hex"
 * globals:
 *   0x141f4cc08 g_141f4cc08 arg
 * interface:
 *   signature: i64@rax sub_141244930(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141244930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244930_0) == 20, "");

// 0x141244930 sub_141244930 (670 bytes)
// likely: the result (heuristic)
void *sub_141244930(struct s_141244930_0 *a1)
{
    void *v1, *v2, *v6;
    int32_t v3;
    int64_t v4;
    uint32_t v5, v12, v13;
    uint64_t v7, v10, v11;
    uint8_t v8, v9, v15;
    uint16_t v14;

    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a1) != 0) {
        return sub_1411edbf0(&g_141f4cc08, "crypto\\bn\\bn_conv.c", 24) /* likely */;
    }
    v1 = (void *)sub_1411e16d0((int64_t)(int32_t)(a1->f0x8_32 << 4) + 2);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_conv.c", (uint32_t)((uint64_t)v1 + 27), "BN_bn2hex");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 3), 0xc0100, 0) /* likely */;
        return v1;
    }
    if (a1->f0x10_32 == 0) {
        v2 = v1;
    } else {
        *(uint8_t *)v1 = 45;
        v2 = v1 + 1;
    }
    v3 = a1->f0x8_32 - 1;
    if (v3 < 0) {
        *(uint8_t *)v2 = 0;
        return v1;
    }
    v4 = v3;
    v5 = 0;
    do {
        v6 = (void *)a1->f0x0_64;
        v7 = v4 << 3;
        v8 = *(uint8_t *)(v6 + v7 + 7);
        if (v5 != 0 || v8 != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)v8 >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)v8 & 0xf));
            v6 = (void *)a1->f0x0_64;
            v5 = 1;
            v2 = v2 + 2;
        }
        v9 = *(uint16_u *)(v6 + v7 + 6);
        if (v5 != 0 || v9 != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)v9 >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)v9 & 0xf));
            v6 = (void *)a1->f0x0_64;
            v5 = 1;
            v2 = v2 + 2;
        }
        v10 = *(uint64_u *)(v6 + v7);
        if (v5 != 0 || (uint8_t)(v10 >> 40) != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)(uint8_t)(v10 >> 40) >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)(uint8_t)(v10 >> 40) & 0xf));
            v6 = (void *)a1->f0x0_64;
            v5 = 1;
            v2 = v2 + 2;
        }
        v11 = *(uint64_u *)(v6 + v7);
        if (v5 != 0 || (uint8_t)(v11 >> 32) != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)(uint8_t)(v11 >> 32) >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)(uint8_t)(v11 >> 32) & 0xf));
            v6 = (void *)a1->f0x0_64;
            v5 = 1;
            v2 = v2 + 2;
        }
        v12 = *(uint64_u *)(v6 + v7);
        if (v5 != 0 || (uint8_t)(v12 >> 24) != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)(uint8_t)(v12 >> 24) >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)(uint8_t)(v12 >> 24) & 0xf));
            v6 = (void *)a1->f0x0_64;
            v5 = 1;
            v2 = v2 + 2;
        }
        v13 = *(uint64_u *)(v6 + v7);
        if (v5 != 0 || (uint8_t)(v13 >> 16) != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)(uint8_t)(v13 >> 16) >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)(uint8_t)(v13 >> 16) & 0xf));
            v6 = (void *)a1->f0x0_64;
            v5 = 1;
            v2 = v2 + 2;
        }
        v14 = *(uint64_u *)(v6 + v7);
        if (v5 != 0 || (uint8_t)(v14 >> 8) != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)(uint8_t)(v14 >> 8) >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)(uint8_t)(v14 >> 8) & 0xf));
            v6 = (void *)a1->f0x0_64;
            v5 = 1;
            v2 = v2 + 2;
        }
        v15 = *(uint64_u *)(v6 + v7);
        if (v5 != 0 || v15 != 0) {
            *(uint8_t *)v2 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)v15 >> 4));
            *(uint8_t *)(v2 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)v15 & 0xf));
            v5 = 1;
            v2 = v2 + 2;
        }
        v4 = v4 - 1;
    } while (v4 > -1);
    *(uint8_t *)v2 = 0;
    return v1;
}
