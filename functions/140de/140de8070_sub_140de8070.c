/* sub_140de8070 @ 0x140de8070
 * 293 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de80b4 (indirect)
 *   0x140de80ca (indirect)
 *   0x140de80df ordinal_15 (import)
 *   0x140de8125 sub_140398300
 *   0x140de813d sub_140324820
 *   0x140de8174 sub_140324820
 *   0x140de8182 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de8070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de8070_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8070_2) == 16, "");

struct s_140de8070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8070_0) == 128, "");

struct s_140de8070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8070_1) == 48, "");

// 0x140de8070 sub_140de8070 (293 bytes)
// likely: that there is no result (heuristic)
void sub_140de8070(struct s_140de8070_0 *a1, struct s_140de8070_1 *a2, struct s_140de8070_2 *a3)
{
    void *v1, *v2, *v3;
    uint64_t v4, v6, v7;
    uint32_t v5;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_20[16];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (void *)a1->f0x78_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint128_u *)VCALL(v3, 18)(v3, local_20) /* likely */;
    }
    v5 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v4 >> 16) /* likely */;
    sub_140398300(&local_38, u"%i.%i.%i.%i:%i", (uint8_t)(v4 >> 32), (uint8_t)(v4 >> 40), (uint8_t)(v4 >> 48), (uint32_t)(v4 >> 56), v5) /* likely */;
    if ((void *)a3 == &local_38) {
        v6 = local_38;
    } else {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = local_38;
        local_38 = 0;
        a3->f0x8_32 = *(uint32_u *)local_30;
        a3->f0xc_32 = *(uint32_u *)&local_30[4];
        v6 = 0;
    }
    *(uint64_u *)local_30 = 0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
