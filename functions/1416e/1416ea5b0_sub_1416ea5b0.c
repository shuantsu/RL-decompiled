/* sub_1416ea5b0 @ 0x1416ea5b0
 * 262 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ea629 memcpy (import)
 *   0x1416ea63d sub_1416da070
 *   0x1416ea64e (indirect)
 *   0x1416ea65c sub_1416da070
 *   0x1416ea66c ordinal_23 (import)
 *   0x1416ea692 sub_141700990
 *   0x1416ea6a4 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1416ea5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ea5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea5b0_1) == 40, "");

struct s_1416ea5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ea5b0_32 * */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea5b0_0) == 192, "");

struct s_1416ea5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1848];
    uint64_t f0x738_64;
    uint64_t f0x740_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea5b0_32) == 1864, "");

// 0x1416ea5b0 sub_1416ea5b0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_1416ea5b0(struct s_1416ea5b0_0 *a1, struct s_1416ea5b0_1 *a2, uint64_t a3, void *a4)
{
    struct s_1416ea5b0_32 *v1;
    uint64_t v2, v3, v5, v8;
    uint32_t v4, v6, v7, v9;
    uint8_t local_c8[144];

    v1 = (struct s_1416ea5b0_32 *)a1->f0x0_64;
    v2 = a3 != 0 ? a3 : (uint64_t)local_c8;
    *(uint32_u *)v2 = a2->f0x4_32;
    v3 = v2 + 4;
    *(uint32_u *)v3 = (uint32_t)(a1->f0xbc_32 != 3) + 1;
    if (a1->f0xbc_32 != 3) {
        v4 = 17;
    } else {
        v4 = a2->f0xc_32;
    }
    v5 = v2 + 8;
    *(uint32_u *)v5 = v4;
    v6 = a2->f0x10_32;
    v7 = v6 > 128 ? 128 : v6;
    *(uint32_u *)(v2 + 12) = v7;
    memcpy(v2 + 16, a2->f0x20_64, v7) /* likely */;
    if (v1->f0x738_64 == 0) {
        *(uint64_u *)a4 = ((fn_t)*(uint64_u *)&g_141a4bea0)(*(uint32_u *)v2, *(uint32_u *)v3, *(uint32_u *)v5) /* likely */;
    } else {
        sub_1416da070(v1, 1);
        *(uint64_u *)a4 = ((fn_t)v1->f0x738_64)(v1->f0x740_64, 0, v2) /* likely */;
        sub_1416da070(v1, 0);
    }
    v8 = *(uint64_u *)a4;
    if (v8 != -1) {
        if (a1->f0xbc_32 == 5) {
            sub_141700990(v8, 1);
        }
        v9 = 0;
    } else {
        v9 = v8 + 8;
    }
    return v9;
}
