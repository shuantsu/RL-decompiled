/* sub_1413389e0 @ 0x1413389e0
 * 92 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413389e7 __chkstk
 *   0x1413389f7 sub_14121dc20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413389e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413389e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413389e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413389e0_1) == 16, "");

struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_1413389e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413389e0_32) == 28, "");

// 0x1413389e0 sub_1413389e0 (92 bytes)
// likely: the result (heuristic)
int32_t sub_1413389e0(struct s_14121dc20_0 *a1, struct s_1413389e0_1 *a2)
{
    uint32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_14121dc20(a1, 0xf000);
    if (v1 == 0) {
        return *(uint32_u *)(a2->f0x8_64 + 24) == 6;
    }
    if (v1 == 4096) {
        return *(uint32_u *)(a2->f0x8_64 + 24) == 912;
    }
    return 0;
}
