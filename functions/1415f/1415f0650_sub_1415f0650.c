/* sub_1415f0650 @ 0x1415f0650
 * 128 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f0677 sub_1413740e0
 *   0x1415f0696 sub_141408ef0
 *   0x1415f06bd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f0650(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0650_32) == 36, "");

// 0x1415f0650 sub_1415f0650 (128 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0650(void *a1, void *a2, int32_t a3, void *a4, uint8_t a5)
{
    struct s_1415f0650_32 *v1;
    int64_t v2;
    void *v3, *v4, *v6;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a4;
    sub_1413740e0(&shadow_0, v1->f0x0_64, v1->f0x20_32);
    v2 = sub_141408ef0(a1 + 64, (uint32_t)a3, (shadow_0 & 0xfffffffffffffffc) + 12, a5);
    v3 = (void *)(shadow_0 & 0xfffffffffffffffc);
    *(uint32_u *)a2 = v2;
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    return;
}
