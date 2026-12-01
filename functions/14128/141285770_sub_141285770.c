/* sub_141285770 @ 0x141285770
 * 100 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128577b __chkstk
 *   0x141285786 sub_140278d80
 *   0x14128579f sub_1412d0de0
 *   0x1412857af sub_1412d0de0
 *   0x1412857bf sub_1412d0de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141285770(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141285770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141285770_32) == 392, "");

// 0x141285770 sub_141285770 (100 bytes)
// likely: the result (heuristic)
int32_t sub_141285770(struct s_140278d80_0 *a1, void *a2)
{
    struct s_141285770_32 *v1;

    __chkstk();
    v1 = (struct s_141285770_32 *)sub_140278d80(a1);
    v1->f0x180_64 = 0;
    sub_1412d0de0(a2, v1);
    sub_1412d0de0(a2 + 8, (void *)v1 + 128);
    sub_1412d0de0(a2 + 16, (void *)v1 + 256);
    return 1;
}
