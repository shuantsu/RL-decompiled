/* sub_140a8f450 @ 0x140a8f450
 * 74 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8f48f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8f450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8f450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8f450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f450_0) == 2784, "");

struct s_140a8f450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f450_32) == 216, "");

// 0x140a8f450 sub_140a8f450 (74 bytes)
// likely: that there is no result (heuristic)
void sub_140a8f450(struct s_140a8f450_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_140a8f450_32 *v1;
    uint128_t v2;
    void *v3;
    uint32_t local_28;
    uint128_t local_24;
    uint64_t local_10;

    if (a2 != 0) {
        v1 = (struct s_140a8f450_32 *)a1->f0xad8_64;
        v2 = *(uint128_u *)a4;
        v3 = *(ptr_u *)&g_1424f43b0;
        local_28 = 0;
        local_24 = v2;
        local_10 = 0;
        VCALL(v3, 63)(v3, v1->f0xd0_64, 1, &local_28) /* likely */;
    }
    return;
}
