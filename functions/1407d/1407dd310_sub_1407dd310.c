/* sub_1407dd310 @ 0x1407dd310
 * 130 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dd348 sub_1407adc20
 *   0x1407dd357 (indirect)
 *   0x1407dd366 sub_1407acfd0
 *   0x1407dd382 sub_1407f7c80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dbfec g_1422dbfec read 4
 *   0x1424fe0d4 g_1424fe0d4 read 4
 *   0x1424fe0d8 g_1424fe0d8 read 4
 *   0x1424fe0f0 g_1424fe0f0 read 4
 * interface:
 *   signature: i32@rax sub_1407dd310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407dd310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407adc20_0 * */
    uint64_t f0x3a0_64; /* struct s_1407dd310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd310_0) == 936, "");

struct s_1407adc20_0; /* likely: accessed elsewhere (types.h) */

struct s_1407dd310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd310_32) == 8, "");

// 0x1407dd310 sub_1407dd310 (130 bytes)
// likely: the result (heuristic)
int32_t sub_1407dd310(struct s_1407dd310_0 *a1)
{
    struct s_1407dd310_32 *v1;

    if (*(uint32_u *)&g_1422dbfec != 0 && *(uint32_u *)&g_1424fe0d4 == 0 && *(uint32_u *)&g_1424fe0d8 == 0) {
        sub_1407adc20(a1->f0x398_64, a1->f0x3a0_64, 0, 0);
        v1 = (struct s_1407dd310_32 *)a1->f0x3a0_64;
        VCALL(v1, 78)(v1) /* likely */;
        sub_1407acfd0(a1->f0x3a0_64, 0);
        if (*(uint32_u *)&g_1424fe0f0 != 0) {
            sub_1407f7c80(a1->f0x398_64, a1->f0x3a0_64);
        }
    }
    return 1;
}
