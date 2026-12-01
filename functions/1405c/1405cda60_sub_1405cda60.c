/* sub_1405cda60 @ 0x1405cda60
 * 152 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cdabb sub_1405f7530
 *   0x1405cdadf sub_1405cda60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405cda60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cda60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1405cda60_32 * */
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[228];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cda60_0) == 492, "");

struct s_1405cda60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cda60_32) == 252, "");

// 0x1405cda60 sub_1405cda60 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_1405cda60(struct s_1405cda60_0 *a1)
{
    uint32_t v1, v3;
    struct s_1405cda60_32 *v2;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = a1->f0xf8_32;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = (struct s_1405cda60_32 *)a1->f0xe0_64;
        if (v2 != NULL) {
            v2 = (struct s_1405cda60_32 *)(uint64_t)((v2->f0xf8_32 >> 1) & 1);
        }
    } else {
        v2 = (struct s_1405cda60_32 *)1;
    }
    v3 = (v1 >> 1) & 1;
    if (v3 == (uint32_t)(uint64_t)v2) {
        return (uint64_t)v2;
    }
    a1->f0xf8_32 = (((v3 ^ 1) | 0x100000) << 1) | (v1 & 0xfffffffd);
    sub_1405f7530(a1, 0);
    v4 = (void *)a1->f0x1e0_64;
    v5 = (int32_t)a1->f0x1e8_32;
    v6 = v4;
    v2 = (struct s_1405cda60_32 *)v5;
    for (; (uint64_t)v6 != (uint64_t)v4 + (v5 << 3); v6 = (uint64_t)v6 + 8) {
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            v2 = (struct s_1405cda60_32 *)sub_1405cda60(v7) /* likely */;
        }
    }
    return (uint64_t)v2;
}
