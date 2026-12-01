/* sub_140a8f200 @ 0x140a8f200
 * 78 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8f243 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8f200(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8f200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8f200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f200_0) == 2784, "");

struct s_140a8f200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f200_32) == 1208, "");

// 0x140a8f200 sub_140a8f200 (78 bytes)
// likely: that there is no result (heuristic)
void sub_140a8f200(struct s_140a8f200_0 *a1)
{
    struct s_140a8f200_32 *v1;
    void *v2;
    uint128_t local_28;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (struct s_140a8f200_32 *)a1->f0xad8_64;
    v2 = *(ptr_u *)&g_1424f43b0;
    local_28 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_18 = 0xffffffff;
    local_10 = 0;
    VCALL(v2, 63)(v2, v1->f0x4b0_64, 0, &local_28) /* likely */;
    return;
}
