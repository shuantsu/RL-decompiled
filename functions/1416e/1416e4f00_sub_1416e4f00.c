/* sub_1416e4f00 @ 0x1416e4f00
 * 369 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4f20 sub_1416f5ae0
 *   0x1416e4f65 (indirect)
 *   0x1416e4f84 sub_1416f6900
 *   0x1416e4fba sub_1416ef210
 *   0x1416e4fe1 sub_1416e9cb0
 *   0x1416e5002 sub_1416f5ae0
 *   0x1416e5025 sub_1416f5ae0
 *   0x1416e503e sub_1416ea7d0
 *   0x1416e5046 sub_1416e50b0
 *   0x1416e5050 sub_1416ef210
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060f88 "User-Agent: %s\r\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e4f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e4f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e4f00_32 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[488];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[144];
    uint8_t f0x2f0_8;
    uint8_t _pad_0x2f1[249];
    uint8_t f0x3ea_8;
    uint8_t _pad_0x3eb[22];
    uint8_t f0x401_8;
    uint8_t _pad_0x402[46];
    uint64_t f0x430_64; /* pointer */
    uint8_t _pad_0x438[64];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4f00_0) == 1152, "");

struct s_1416e4f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[3048];
    uint64_t f0xcf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4f00_32) == 3328, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e4f00 sub_1416e4f00 (369 bytes)
// likely: the result (heuristic)
int32_t sub_1416e4f00(struct s_1416e4f00_0 *a1, void *a2)
{
    struct s_1416e4f00_32 *v1;
    uint64_t v2, v5;
    struct s_1416ef210_0 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = (struct s_1416e4f00_32 *)a1->f0x0_64;
    sub_1416f5ae0(v1, 3);
    if ((*(uint8_t *)(a1->f0x430_64 + 128) & 0x10) != 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    *(uint8_t *)a2 = 0;
    a1->f0x401_8 = 0;
    if (v1->f0xcf8_64 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x478_64) /* likely */;
        a1->f0x478_64 = 0;
        v2 = sub_1416f6900("User-Agent: %s\r\n", v1->f0xcf8_64) /* likely */;
        a1->f0x478_64 = v2;
        if (v2 == 0) {
            return 27;
        }
    }
    v1->f0x108_64 = 0;
    v3 = (struct s_1416ef210_0 *)sub_1416ef210(local_18);
    v4 = (void *)a1 + 552;
    *(uint128_u *)v4 = *(uint128_u *)v3;
    if (a1->f0x258_64 != -1) {
        sub_1416f5ae0(v1, 4);
        if (a1->f0x2f0_8 != 0 || (*(uint8_t *)(a1->f0x430_64 + 124) & 0x30) != 0) {
            sub_1416f5ae0(v1, 5);
        }
        a1->f0x3ea_8 = 1;
        *(uint8_t *)a2 = 1;
        sub_1416ea7d0(a1, a1->f0x258_64) /* likely */;
        sub_1416e50b0(a1);
    } else {
        a1->f0x3ea_8 = 0;
        v5 = sub_1416e9cb0(a1, a1->f0x68_64);
        if ((uint32_t)v5 != 0) {
            return v5;
        }
    }
    *(uint128_u *)v4 = *(uint128_u *)sub_1416ef210(local_18);
    return 0;
}
