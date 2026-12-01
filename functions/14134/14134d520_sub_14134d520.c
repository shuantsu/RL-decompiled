/* sub_14134d520 @ 0x14134d520
 * 126 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d527 __chkstk
 *   0x14134d53b sub_1411f5350
 *   0x14134d54c sub_141216f80
 *   0x14134d55d sub_141216af0
 *   0x14134d572 sub_14000b700
 *   0x14134d580 sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134d520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134d520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x28_64; /* struct s_141216b50_0 * */
    uint64_t f0x30_64; /* struct s_141216f80_0 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d520_0) == 64, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

struct s_141216b50_0; /* likely: accessed elsewhere (types.h) */

// 0x14134d520 sub_14134d520 (126 bytes)
// likely: the result (heuristic)
int32_t sub_14134d520(struct s_14134d520_0 *a1)
{
    struct s_141216f80_0 *v1;
    struct s_141216b50_0 *v2;

    __chkstk();
    if (a1 != NULL) {
        sub_1411f5350(a1->f0x20_64);
        v1 = (struct s_141216f80_0 *)a1->f0x30_64;
        a1->f0x20_64 = 0;
        sub_141216f80(v1);
        v2 = (struct s_141216b50_0 *)a1->f0x28_64;
        a1->f0x30_64 = 0;
        sub_141216af0(v2);
        a1->f0x28_64 = 0;
        sub_14000b700(a1, 16);
        sub_14000b700((void *)a1 + 16, 16);
        a1->f0x38_32 = 0xffffffff;
        a1->f0x3c_32 = 1;
    }
    return 1;
}
