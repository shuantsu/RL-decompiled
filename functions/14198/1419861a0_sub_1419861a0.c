/* sub_1419861a0 @ 0x1419861a0
 * 226 bytes, 8 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141986225 sub_141983dd0
 *   0x14198624d sub_1419863c0
 *   0x14198626b __security_check_cookie
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1419861a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419861a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419861a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419861a0_0) == 20, "");

struct s_1419861a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419861a0_1) == 16, "");

struct s_1419861a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419861a0_2) == 8, "");

// 0x1419861a0 sub_1419861a0 (226 bytes)
// likely: the result (heuristic)
uint64_t sub_1419861a0(struct s_1419861a0_0 *a1, struct s_1419861a0_1 *a2, struct s_1419861a0_2 *a3, void *a4)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5, v8, v9;
    uint16_t v6;
    struct s_1419861a0_2 *v7;
    uint8_t local_208[48];
    uint8_t local_1d8[400];

    v1 = (void *)a2->f0x8_64;
    if (a2->f0x2_16 == 0) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_208;
    } else {
        v3 = 0;
        v4 = v1 + 12;
        do {
            v5 = v3 + 1;
            *(uint32_u *)v4 = a1->f0x10_32;
            v6 = a2->f0x2_16;
            v3 = v5;
            v4 = v4 + 64;
        } while (v3 < v6);
        v2 = v6;
    }
    v7 = a3;
    v8 = 0;
    do {
        if (v7->f0x6_16 != 0xffff) {
            sub_141983dd0(local_1d8, v7, a3, a4);
            v2 = sub_1419863c0(a1, 0, a2, v7, a4 + (uint64_t)v8 * 108, local_1d8);
        }
        v9 = v8 + 1;
        v7 = (void *)v7 + 10;
        v8 = v9;
    } while (v8 < 1024);
    return v2;
}
