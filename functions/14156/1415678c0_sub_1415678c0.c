/* sub_1415678c0 @ 0x1415678c0
 * 108 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415678d4 NaN
 *   0x1415678ee (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142530b10 g_142530b10 read 8
 *   0x142530b18 g_142530b18 read 4
 * interface:
 *   signature: void sub_1415678c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415678c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415678c0_2) == 24, "");

struct s_1415678c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415678c0_32) == 177, "");

// 0x1415678c0 sub_1415678c0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1415678c0(uint64_t a1, uint64_t a2, struct s_1415678c0_2 *a3, uint64_t a4)
{
    uint64_t v1, v3;
    uint128_t v2, v5;
    void *v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    NaN(/*out xmm0*/ &v2);
    v3 = *(int32_u *)&g_142530b18 + v1;
    local_18 = v2;
    ((fn_t)*(uint64_u *)&g_142530b10)(v3, &local_18) /* likely */;
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v4 = (void *)local_20;
        *(uint64_u *)local_38 = local_18;
        v5 = *(uint128_u *)local_38;
        *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xffffffe4) | 4;
        *(uint128_u *)(v4 + 16) = v5;
    }
    return;
}
