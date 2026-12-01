/* sub_1416de920 @ 0x1416de920
 * 281 bytes, 7 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de966 sub_1416f86f0
 *   0x1416de97e sub_1416f8d80
 *   0x1416de9d3 sub_1416f69d0
 *   0x1416de9dd sub_1416ef210
 *   0x1416de9f8 sub_1416def00
 *   0x1416dea13 sub_1416e8fe0
 *   0x1416dea22 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d294 "%d"
 *   0x142060008 "getaddrinfo() thread failed to start\n"
 * interface:
 *   signature: i64@rax sub_1416de920(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416de920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416de920_32 * */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de920_0) == 192, "");

struct s_1416de920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4520];
    uint64_t f0x11a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de920_32) == 4528, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416de920 sub_1416de920 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_1416de920(struct s_1416de920_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1416de920_32 *v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (struct s_1416de920_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x11a8_64;
    *(uint32_u *)a4 = 0;
    v3 = sub_1416f86f0(2, a2, local_98);
    v4 = a3;
    if ((int32_t)v3 < 1) {
        v5 = a1->f0xbc_32;
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)local_88 = 0;
        local_80 = 0;
        *(uint32_u *)local_88 = (uint32_t)(v5 != 3) + 1;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        *(uint32_u *)&local_90[4] = 2;
        sub_1416f69d0(local_50, 12, "%d", v4) /* likely */;
        *(uint128_u *)v2 = *(uint128_u *)sub_1416ef210(local_60);
        if ((uint8_t)sub_1416def00(a1, a2, v4, local_90) == 0) {
            sub_1416e8fe0(v1, "getaddrinfo() thread failed to start\n") /* likely */;
        } else {
            *(uint32_u *)a4 = 1;
        }
        v6 = 0;
    } else {
        v6 = sub_1416f8d80(2, local_98, a2, v4) /* likely */;
    }
    return v6;
}
