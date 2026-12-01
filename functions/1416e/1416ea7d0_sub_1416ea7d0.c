/* sub_1416ea7d0 @ 0x1416ea7d0
 * 580 bytes, 15 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ea83f ordinal_5 (import)
 *   0x1416ea849 ordinal_111 (import)
 *   0x1416ea861 sub_1416fffd0
 *   0x1416ea876 sub_1416e8fe0
 *   0x1416ea895 memset (import)
 *   0x1416ea8a7 ordinal_6 (import)
 *   0x1416ea8b1 ordinal_111 (import)
 *   0x1416ea8c9 sub_1416fffd0
 *   0x1416ea8de sub_1416e8fe0
 *   0x1416ea905 sub_1416e9ad0
 *   0x1416ea90e _errno (import)
 *   0x1416ea917 _errno (import)
 *   0x1416ea930 sub_1416fffd0
 *   0x1416ea945 sub_1416e8fe0
 *   0x1416ea99c sub_1416e9ad0
 *   0x1416ea9a5 _errno (import)
 *   0x1416ea9ae _errno (import)
 *   0x1416ea9c7 sub_1416fffd0
 *   0x1416ea9dc sub_1416e8fe0
 *   0x1416ea9e6 sub_1416ea400
 *   0x1416ea9fe __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142061178 "getsockname() failed with errno %d: %s"
 *   0x142061208 "getpeername() failed with errno %d: %s"
 *   0x142061230 "ssrem inet_ntop() failed with errno %d: %s"
 *   0x142061260 "ssloc inet_ntop() failed with errno %d: %s"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1416ea7d0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ea7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[6];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[238];
    uint64_t f0x1ae_64;
    uint32_t f0x1b6_32;
    uint16_t f0x1ba_16;
    uint8_t _pad_0x1bc[561];
    uint8_t f0x3ed_8;
    uint8_t _pad_0x3ee[23];
    uint8_t f0x405_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea7d0_0) == 1030, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ea7d0 sub_1416ea7d0 (580 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1416ea7d0(struct s_1416ea7d0_0 *a1, uint64_t a2)
{
    struct s_1416e8fe0_0 *v1;
    int64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v12, *v13, *v14;
    uint32_t v8;
    uint128_t v9;
    uint64_t v10, v11;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_198[128];
    uint8_t local_118[128];
    uint8_t local_98[128];

    if (a1->f0xbc_32 != 3) {
        return;
    }
    if (a1->f0x3ed_8 != 0 || a1->f0x405_8 != 0) {
        sub_1416ea400(a1);
        return;
    }
    v1 = (struct s_1416e8fe0_0 *)a1->f0x0_64;
    local_1a8 = 128;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be20)(a2, local_118, &local_1a8) /* likely */ != 0) {
        v2 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
        sub_1416e8fe0(v1, "getpeername() failed with errno %d: %s", v2, sub_1416fffd0(v2, local_98, 128)) /* likely */;
        return;
    }
    local_1a4 = 128;
    memset(local_198, 0, 128) /* likely */;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be28)(a2, local_198, &local_1a4) /* likely */ != 0) {
        v3 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
        sub_1416e8fe0(v1, "getsockname() failed with errno %d: %s", v3, sub_1416fffd0(v3, local_98, 128)) /* likely */;
        return;
    }
    v4 = (void *)a1 + 398;
    if ((uint8_t)sub_1416e9ad0(local_118, local_1a8, v4, (void *)a1 + 444) == 0) {
        v5 = (void *)_errno() /* likely */;
        v6 = (void *)_errno() /* likely */;
        v7 = (void *)sub_1416fffd0(*(uint32_u *)v5, local_98, 128);
        sub_1416e8fe0(v1, "ssrem inet_ntop() failed with errno %d: %s", *(uint32_u *)v6, v7) /* likely */;
        return;
    }
    v8 = a1->f0x1b6_32;
    v9 = *(uint128_u *)((void *)a1 + 414);
    v10 = local_1a4;
    *(uint128_u *)((void *)a1 + 136) = *(uint128_u *)v4;
    v11 = a1->f0x1ae_64;
    *(uint128_u *)((void *)a1 + 152) = v9;
    a1->f0xa8_64 = v11;
    a1->f0xb0_32 = v8;
    a1->f0xb4_16 = a1->f0x1ba_16;
    if ((uint8_t)sub_1416e9ad0(local_198, v10, (void *)a1 + 448, (void *)a1 + 496) == 0) {
        v12 = (void *)_errno() /* likely */;
        v13 = (void *)_errno() /* likely */;
        v14 = (void *)sub_1416fffd0(*(uint32_u *)v12, local_98, 128);
        sub_1416e8fe0(v1, "ssloc inet_ntop() failed with errno %d: %s", *(uint32_u *)v13, v14) /* likely */;
        return;
    }
    sub_1416ea400(a1);
    return;
}
