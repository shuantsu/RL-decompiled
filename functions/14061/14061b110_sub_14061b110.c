/* sub_14061b110 @ 0x14061b110
 * 195 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061b13a sub_140627650
 * tail calls:
 *   sub_1406271b0
 *   sub_1406271b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_14061b110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061b110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14061b110_32 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b110_0) == 224, "");

struct s_14061b110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
    uint8_t _pad_0x2a8[56];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[12];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b110_32) == 768, "");

struct s_1406271b0_1; /* likely: accessed elsewhere (types.h) */

// 0x14061b110 sub_14061b110 (195 bytes)
// likely: the result (heuristic)
uint128_t sub_14061b110(struct s_14061b110_0 *a1)
{
    struct s_14061b110_32 *v1;
    int32_t v2, v7;
    uint64_t v3, v4;
    uint32_t v5, v9;
    void *v6, *v8;
    struct s_1406271b0_1 *v10;
    uint8_t local_18[4];
    uint8_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    local_14 = 0;
    local_10 = 0;
    local_c = 0x3dcccccd;
    a1->f0x14_32 = 17;
    sub_140627650(a1, local_18);
    v1 = (struct s_14061b110_32 *)a1->f0x8_64;
    a1->f0xd8_64 = 0;
    v2 = v1->f0x2e8_32;
    v3 = v1->f0x2f8_64;
    if (v2 == 0) {
        return sub_1406271b0(a1, 0);
    }
    v4 = v1->f0x2e0_64;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 728 : 0) | v4) + ((((int64_t)v2 - 1) & (int32_t)v3) << 2));
    if (v5 == -1) {
        return sub_1406271b0(a1, 0);
    }
    v6 = (void *)v1->f0x2a0_64;
    v7 = v5;
    for (;;) {
        v8 = v6 + (int64_t)v7 * 24;
        if (*(uint64_u *)v8 == v3) break;
        v9 = *(uint32_u *)(v8 + 16);
        if (v9 == -1) {
            return sub_1406271b0(a1, 0);
        }
        v7 = v9;
    }
    if (v8 == NULL) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(v8 + 8);
    }
    return sub_1406271b0(a1, v10);
}
