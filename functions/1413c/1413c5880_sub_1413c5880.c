/* sub_1413c5880 @ 0x1413c5880
 * 129 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c58a6 sub_141375a30
 *   0x1413c58d0 strncmp (import)
 *   0x1413c58ed sub_1413c4fb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c5880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c5880_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5880_16) == 36, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c5880 sub_1413c5880 (129 bytes)
// likely: the result (heuristic)
void *sub_1413c5880(void *a1)
{
    struct s_1413c5880_16 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_64;
    local_10 = v1->f0x20_32;
    local_18 = v2;
    sub_141375a30(&local_18, &local_28);
    v3 = local_20;
    v4 = local_28;
    if (local_10 != v3) {
        return (void *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a1 + 8), v4, v3);
    }
    v5 = local_18;
    if (v5 == v4) {
        return *(ptr_u *)a1;
    }
    if (v4 == 0 || v5 == 0) {
        return (void *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a1 + 8), v4, v3);
    }
    if ((uint32_t)strncmp(v4, v5, v3) /* likely */ != 0) {
        v4 = local_28;
        v3 = local_20;
        return (void *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a1 + 8), v4, v3);
    }
    return *(ptr_u *)a1;
}
