/* sub_1416d1960 @ 0x1416d1960
 * 193 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d19ab (indirect)
 *   0x1416d19cd sub_1416d5a90
 *   0x1416d19e9 sub_1416d1a30
 *   0x1416d1a0b __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205de68 "UTF-16"
 * globals:
 *   0x14205e438 g_14205e438 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1416d1960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d1960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1960_0) == 140, "");

// 0x1416d1960 sub_1416d1960 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_1416d1960(struct s_1416d1960_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[127];
    uint8_t local_19[1];

    local_a8 = a2;
    local_a0 = (uint64_t)local_98;
    ((fn_t)a1->f0x78_64)(a1, &local_a8, a3, &local_a0, local_19) /* likely */;
    if (local_a8 != a3) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    *(uint8_t *)local_a0 = 0;
    if ((uint32_t)sub_1416d5a90(local_98, "UTF-16") != 0 && a1->f0x88_32 == 2) {
        return (uint64_t)a1;
    }
    v1 = (uint32_t)sub_1416d1a30(local_98);
    if (v1 != -1) {
        a1 = *(ptr_u *)(g_14205e438 + ((int64_t)v1 << 3));
        return (uint64_t)a1;
    }
    a1 = NULL;
    return (uint64_t)a1;
}
