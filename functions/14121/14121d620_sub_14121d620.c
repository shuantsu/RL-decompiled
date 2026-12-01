/* sub_14121d620 @ 0x14121d620
 * source (likely, from 1 reporter call): crypto\rsa\rsa_lib.c:177
 * 263 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121d62f __chkstk
 *   0x14121d662 (indirect)
 *   0x14121d668 ENGINE_finish
 *   0x14121d67c sub_1411ecfc0
 *   0x14121d688 sub_1411ecb70
 *   0x14121d691 sub_141214310
 *   0x14121d69a sub_141214310
 *   0x14121d6a3 sub_141213f20
 *   0x14121d6ac sub_141213f20
 *   0x14121d6b5 sub_141213f20
 *   0x14121d6be sub_141213f20
 *   0x14121d6c7 sub_141213f20
 *   0x14121d6d0 sub_141213f20
 *   0x14121d6dc sub_14126e6a0
 *   0x14121d6ef sub_1411ec580
 *   0x14121d6fb sub_14126c660
 *   0x14121d707 sub_14126c660
 *   0x14121d71c sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84a98 "crypto\\rsa\\rsa_lib.c"
 * interface:
 *   signature: void sub_14121d620(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14121d620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141228be0_0 * */
    uint64_t f0x28_64; /* struct s_141214310_0 * */
    uint64_t f0x30_64; /* struct s_141214310_0 * */
    uint64_t f0x38_64; /* struct s_141213f20_0 * */
    uint64_t f0x40_64; /* struct s_141213f20_0 * */
    uint64_t f0x48_64; /* struct s_141213f20_0 * */
    uint64_t f0x50_64; /* struct s_141213f20_0 * */
    uint64_t f0x58_64; /* struct s_141213f20_0 * */
    uint64_t f0x60_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint64_t f0xc0_64; /* struct s_14126c660_0 * */
    uint64_t f0xc8_64; /* struct s_14126c660_0 * */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d620_0) == 216, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c660_0; /* likely: accessed elsewhere (types.h) */

// 0x14121d620 sub_14121d620 (263 bytes)
// likely: that there is no result (heuristic)
void sub_14121d620(struct s_14121d620_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0xa0_32;
    a1->f0xa0_32 = v1 - 1;
    if (v1 > 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        v3 = *(uint64_u *)(v2 + 64);
        if (v3 != 0) {
            ((fn_t)v3)(a1) /* likely */;
        }
    }
    ENGINE_finish(a1->f0x20_64);
    sub_1411ecfc0(9, a1, (void *)a1 + 144);
    sub_1411ecb70(a1->f0xd0_64);
    sub_141214310(a1->f0x28_64);
    sub_141214310(a1->f0x30_64);
    sub_141213f20(a1->f0x38_64);
    sub_141213f20(a1->f0x40_64);
    sub_141213f20(a1->f0x48_64);
    sub_141213f20(a1->f0x50_64);
    sub_141213f20(a1->f0x58_64);
    sub_141213f20(a1->f0x60_64);
    sub_14126e6a0(a1->f0x80_64);
    sub_1411ec580(a1->f0x88_64, sub_14126e980);
    sub_14126c660(a1->f0xc0_64);
    sub_14126c660(a1->f0xc8_64);
    sub_1411e1720();
    return;
}
