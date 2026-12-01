/* sub_141210590 @ 0x141210590
 * 148 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412105a0 __chkstk
 *   0x1412105bb sub_1411ffff0
 *   0x1412105de sub_1411ec790
 *   0x1412105f8 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141210590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141210590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141210590_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_1411ffff0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210590_0) == 192, "");

struct s_1411ffff0_1; /* likely: accessed elsewhere (types.h) */

struct s_141210590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210590_32) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141210590 sub_141210590 (148 bytes)
// likely: the result (heuristic)
uint64_t sub_141210590(struct s_141210590_0 *a1, struct s_1411ffff0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = (uint32_t)sub_1411ffff0(0, a2, 0, *(uint32_u *)(a1->f0x20_64 + 20));
    if (v1 == 0) {
        return 1;
    }
    a1->f0xac_32 = 0;
    if (a2 == NULL) {
        a2 = (struct s_1411ffff0_1 *)sub_1411ec790(a1->f0x98_64, 0);
    }
    a1->f0xb8_64 = (uint64_t)a2;
    a1->f0xb0_32 = v1;
    v2 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    return 1;
}
