/* sub_140a8c7b0 @ 0x140a8c7b0
 * 204 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8c7eb (indirect)
 *   0x140a8c827 (indirect)
 *   0x140a8c868 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8c7b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8c7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8c7b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c7b0_0) == 2784, "");

struct s_140a8c7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c7b0_32) == 1112, "");

// 0x140a8c7b0 sub_140a8c7b0 (204 bytes)
// likely: that there is no result (heuristic)
void sub_140a8c7b0(struct s_140a8c7b0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)(a1->f0xad8_64 + 1104);
    if (v1 != 0) {
        shadow_0 = 0;
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 153)(v2, v1, 0) /* likely */;
        local_38 = 0;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 176)(v3, 1, &local_38, 0, 0x3f800000, 0, 0) /* likely */;
        local_28 = u128(0xffffffffffffffff, 0xffffffff00000000);
        local_18 = 0xffffffff;
        local_10 = 0;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 63)(v4, *(uint64_u *)(a1->f0xad8_64 + 1104), 0, &local_28) /* likely */;
    }
    return;
}
