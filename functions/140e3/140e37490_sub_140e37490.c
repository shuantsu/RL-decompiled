/* sub_140e37490 @ 0x140e37490
 * 197 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e374ef (indirect)
 *   0x140e374f5 ordinal_9 (import)
 *   0x140e3750b sub_140c45e80
 *   0x140e37530 memcpy (import)
 *   0x140e37540 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140e37490(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140e37490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37490_0) == 16, "");

// 0x140e37490 sub_140e37490 (197 bytes)
// likely: the result (heuristic)
struct s_140e37490_0 *sub_140e37490(struct s_140e37490_0 *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_20[16];

    *(ptr_u *)local_20 = a1;
    v1 = *(ptr_u *)&g_14250ade0;
    if (v1 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    } else {
        *(uint128_u *)local_20 = 0;
        *(uint16_u *)local_20 = 2;
        VCALL(v1, 15)(v1, *(uint64_u *)&g_1422b1420, local_20) /* likely */;
        *(uint16_u *)&local_20[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a2) /* likely */;
        sub_140c45e80(local_20, a1, a3);
    }
    return a1;
}
