/* sub_141016f60 @ 0x141016f60
 * 268 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101701a sub_141016830
 *   0x141017042 sub_141014950
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141016f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141016f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[14];
    uint64_t f0x68_64; /* struct s_141016f60_33 * */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64; /* struct s_141016f60_32 * */
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016f60_0) == 212, "");

struct s_141016f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016f60_32) == 16, "");

struct s_141016f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141016f60_33) == 20, "");

// 0x141016f60 sub_141016f60 (268 bytes)
// likely: that there is no result (heuristic)
void sub_141016f60(struct s_141016f60_0 *a1)
{
    struct s_141016f60_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint8_t v7, v8, v9;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141016f60_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xc0_32;
    if (v2 != 4 && v2 != 3 && ((int32_t)a1->f0xc4_32 > 1 || a1->f0xd0_32 != 0)) {
        v3 = (void *)a1 + 8;
        v4 = a1->f0xcc_32;
        v5 = v1->f0xc_32;
        v6 = *(uint32_u *)(a1->f0x68_64 + 16);
        v7 = a1->f0x58_8;
        a1->f0x59_8 = a1->f0x59_8 + 1;
        *(uint32_u *)shadow_0 = v6;
        *(uint8_t *)&shadow_0[4] = 4;
        local_38 = v4;
        v8 = v7 + 4;
        local_34 = v5;
        local_40 = (uint64_t)v3;
        local_48 = *(uint64_u *)shadow_0;
        a1->f0x58_8 = ((v8 ^ v7) & 3) ^ v8;
        sub_141016830((void *)a1 + 72, &local_48);
        v9 = a1->f0x58_8;
        a1->f0x58_8 = (((v9 >> 2) - 1) << 2) | (v9 & 3);
        sub_141014950(a1->f0x68_64, v3, v4, v5);
        a1->f0xcc_32 = v5;
    }
    return;
}
