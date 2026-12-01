/* sub_141243af0 @ 0x141243af0
 * 151 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243af5 __chkstk
 *   0x141243b79 sub_141242fc0
 *   0x141243b86 __security_check_cookie
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141243af0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141243af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243af0_0) == 8, "");

// 0x141243af0 sub_141243af0 (151 bytes)
// likely: the result (heuristic)
int32_t sub_141243af0(struct s_141243af0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_38[32];
    uint8_t local_18[8];

    __chkstk();
    a1->f0x4_32 = a3;
    if ((int64_t)a2 > -1) {
        v1 = 8;
        do {
            v1 = v1 - 1;
            *(uint8_t *)(local_38 + v1 + 32) = a2;
            a2 = a2 >> 8;
        } while (a2 != 0);
        v2 = a3 & 0xfffffeff;
    } else {
        v1 = 8;
        v3 = -a2;
        do {
            v1 = v1 - 1;
            *(uint8_t *)(local_38 + v1 + 32) = v3;
            v3 = v3 >> 8;
        } while (v3 != 0);
        v2 = a3 | 0x100;
    }
    a1->f0x4_32 = v2;
    return sub_141242fc0(a1, local_18 + v1, 8 - (uint32_t)v1);
}
