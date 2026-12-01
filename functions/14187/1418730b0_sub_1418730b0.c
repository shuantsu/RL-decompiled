/* sub_1418730b0 @ 0x1418730b0
 * 116 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418730e5 (indirect)
 *   0x1418730f8 sub_1417e99e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1418730b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418730b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418730b0_32 * */
    uint64_t f0x8_64; /* struct s_1418730b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418730b0_0) == 16, "");

struct s_1418730b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[2];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418730b0_32) == 176, "");

struct s_1418730b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[2];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418730b0_33) == 160, "");

// 0x1418730b0 sub_1418730b0 (116 bytes)
// likely: the result (heuristic)
int32_t sub_1418730b0(struct s_1418730b0_0 *a1)
{
    struct s_1418730b0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_1418730b0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0xa8_64;
    v3 = VCALL(v2, 98)(v2, v1->f0x98_16, *(uint16_u *)(a1->f0x8_64 + 152)) /* likely */;
    v4 = sub_1417e99e0(v2, a1->f0x0_64, a1->f0x8_64);
    return *(uint32_u *)(a1->f0x8_64 + 156) | *(uint32_u *)(a1->f0x0_64 + 156) | ((uint32_t)v3 | (uint32_t)v4);
}
