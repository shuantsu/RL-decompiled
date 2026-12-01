/* sub_141080540 @ 0x141080540
 * 87 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108057f sub_14104adf0
 * tail calls:
 *   sub_14100c6c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141080540(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141080540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_141080540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080540_32) == 664, "");

struct s_141080540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141080540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080540_33) == 64, "");

struct s_141080540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141080540_34 * */
    uint8_t _pad_0x20[388];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080540_34) == 424, "");

struct s_14100c6c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141080540 sub_141080540 (87 bytes)
// likely: the result (heuristic)
uint64_t sub_141080540(void *a1)
{
    struct s_141080540_33 *v1;
    struct s_141080540_34 *v2, *v4;
    uint64_t v3;
    uint32_t v5;

    v1 = *(ptr_u *)(*(uint64_u *)(a1 - 16) + 656);
    v2 = (struct s_141080540_34 *)v1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_141080540_34 *)v2->f0x18_64;
        v5 = v2->f0x1a4_32 != 0 ? (uint32_t)v3 : (uint32_t)(v3 + 1);
        v2 = v4;
        v3 = v5;
    } while (v2 != NULL);
    if (v5 != 0) {
        return sub_14100c6c0(sub_14104adf0(v1));
    }
    return 0;
}
