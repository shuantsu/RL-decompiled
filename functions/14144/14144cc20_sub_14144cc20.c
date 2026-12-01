/* sub_14144cc20 @ 0x14144cc20
 * 175 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144cc53 sub_14144d150
 *   0x14144cc8e (indirect)
 *   0x14144ccc4 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14144cc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144cc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[1584];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cc20_0) == 1624, "");

// 0x14144cc20 sub_14144cc20 (175 bytes)
// likely: the result (heuristic)
struct s_14144cc20_0 *sub_14144cc20(struct s_14144cc20_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)&a1->f0x10_64;
    a1->f0x18_64 = (uint64_t)&a1->f0x10_64;
    sub_14144d150((void *)a1 + 32, 5);
    v1 = (void *)a1->f0x0_64;
    a1->f0x650_64 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    VCALL(v1, 3)(v1, &local_48) /* likely */;
    v2 = local_38;
    v3 = v2 < 4096 ? 4096 : v2;
    a1->f0x8_64 = (a1->f0x8_64 - 1 + v3) / v3 * v3;
    return a1;
}
