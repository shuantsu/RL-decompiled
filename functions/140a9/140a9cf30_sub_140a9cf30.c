/* sub_140a9cf30 @ 0x140a9cf30
 * 155 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9cf7b (indirect)
 *   0x140a9cfb5 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a9cf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9cf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a9cf30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9cf30_0) == 2784, "");

struct s_140a9cf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
    uint8_t _pad_0x578[24];
    uint64_t f0x590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9cf30_32) == 1432, "");

// 0x140a9cf30 sub_140a9cf30 (155 bytes)
// likely: that there is no result (heuristic)
void sub_140a9cf30(struct s_140a9cf30_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_140a9cf30_32 *v2, *v5;
    void *v3, *v4;
    uint32_t local_28;
    uint128_t local_24;
    uint64_t local_10;

    v1 = *(uint128_u *)a2;
    v2 = (struct s_140a9cf30_32 *)a1->f0xad8_64;
    v3 = *(ptr_u *)&g_1424f43b0;
    local_28 = 0;
    local_24 = v1;
    local_10 = 0;
    VCALL(v3, 63)(v3, v2->f0x570_64, 1, &local_28) /* likely */;
    v4 = *(ptr_u *)&g_1424f43b0;
    v5 = (struct s_140a9cf30_32 *)a1->f0xad8_64;
    local_24 = *(uint128_u *)a2;
    local_10 = 0;
    VCALL(v4, 63)(v4, v5->f0x590_64, 1, &local_28, 0) /* likely */;
    return;
}
