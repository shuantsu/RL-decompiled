/* sub_141258f90 @ 0x141258f90
 * source (likely, from 2 reporter calls): crypto\evp\evp_rand.c:72-75
 * 103 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258f9b __chkstk
 *   0x141258fc6 sub_1411e1720
 *   0x141258fce sub_141249be0
 *   0x141258fd7 sub_1411ecb70
 *   0x141258fec sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e6f8 "crypto\\evp\\evp_rand.c"
 * interface:
 *   signature: void sub_141258f90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141258a40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141258f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141249be0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258f90_0) == 48, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x141258f90 sub_141258f90 (103 bytes)
// likely: that there is no result (heuristic)
void sub_141258f90(struct s_141258f90_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x20_32;
        a1->f0x20_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411e1720();
            sub_141249be0(a1->f0x0_64);
            sub_1411ecb70(a1->f0x28_64);
            sub_1411e1720();
        }
    }
    return;
}
