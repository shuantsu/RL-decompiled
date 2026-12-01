/* sub_140fff870 @ 0x140fff870
 * 190 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff896 sub_140fa0810
 *   0x140fff8aa sub_140fa0810
 *   0x140fff8b2 sub_140fa1570
 *   0x140fff8be sub_140ffe620
 *   0x140fff907 sub_140fff490
 *   0x140fff914 sub_140ffe4d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fff870(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fff870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff870_0) == 225, "");

struct s_140fff870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff870_32) == 225, "");

struct s_140ffe620_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

// 0x140fff870 sub_140fff870 (190 bytes)
// likely: the result (heuristic)
uint64_t sub_140fff870(struct s_140fff870_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v5, v7;
    uint8_t v2, v6;
    struct s_140fff870_32 *v3;
    struct s_140ffe620_1 *v4;
    uint8_t local_28[16];

    if (a1->f0xe0_8 != 0) {
        v1 = 32;
        v2 = 0;
    } else {
        v3 = (struct s_140fff870_32 *)sub_140fa0810();
        if (v3->f0xe0_8 == 0) {
            v4 = (struct s_140ffe620_1 *)sub_140fa1570(sub_140fa0810());
        } else {
            v4 = (void *)v3 + 32;
        }
        if ((uint32_t)sub_140ffe620((void *)a1 + 32, v4) != 1) {
            v1 = 32;
            v2 = 0;
        } else {
            a1->f0xe0_8 = 1;
            v1 = 32;
            v2 = 1;
        }
    }
    *(uint64_u *)local_28 = a2;
    *(uint32_u *)&local_28[8] = 0;
    *(uint128_u *)local_28 = *(uint128_u *)local_28;
    v5 = sub_140fff490((void *)a1 + v1, local_28, a3);
    v6 = (uint8_t)v5 | v2;
    if (v6 == 0) {
        v7 = (v5 & 0xffffffffffffff00) | v6;
    } else {
        v7 = sub_140ffe4d0(a1);
    }
    return v7;
}
