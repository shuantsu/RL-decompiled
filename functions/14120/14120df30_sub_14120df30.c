/* sub_14120df30 @ 0x14120df30
 * 164 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120df3b __chkstk
 *   0x14120df54 (indirect)
 *   0x14120df6f sub_1411e5650
 *   0x14120df7f sub_141264ab0
 *   0x14120df99 sub_1411ec580
 *   0x14120dfb4 sub_1411ecfc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14120df30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14120df30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411e5650_0 * */
    uint8_t _pad_0x28[96];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_1411ec580_0 * */
    uint64_t f0xa0_64; /* struct s_141264ab0_0 * */
    uint8_t _pad_0xa8[48];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120df30_0) == 240, "");

struct s_1411e5650_0; /* likely: accessed elsewhere (types.h) */

struct s_141264ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14120df30 sub_14120df30 (164 bytes)
// likely: the result (heuristic)
int32_t sub_14120df30(struct s_14120df30_0 *a1)
{
    uint64_t v1;
    struct s_1411e5650_0 *v2;
    struct s_1411ec580_0 *v3;

    __chkstk();
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        ((fn_t)v1)() /* likely */;
        a1->f0x88_64 = 0;
    }
    v2 = (struct s_1411e5650_0 *)a1->f0x20_64;
    if (v2 != NULL) {
        if (a1->f0xd8_64 == 0) {
            sub_1411e5650(v2);
        }
        a1->f0x20_64 = 0;
    }
    sub_141264ab0(a1->f0xa0_64);
    v3 = (struct s_1411ec580_0 *)a1->f0x98_64;
    a1->f0xa0_64 = 0;
    sub_1411ec580(v3, sub_1411e7f20);
    a1->f0x98_64 = 0;
    sub_1411ecfc0(5, a1, (void *)a1 + 224);
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    return 0;
}
