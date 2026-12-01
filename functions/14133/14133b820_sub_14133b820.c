/* sub_14133b820 @ 0x14133b820
 * source (likely, from 4 reporter calls): providers\implementations\storemgmt\file_store.c:118-121
 * 128 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133b82b __chkstk
 *   0x14133b845 sub_1411e1720
 *   0x14133b854 sub_14122e240
 *   0x14133b86a sub_1411e1720
 *   0x14133b880 sub_1411e1720
 *   0x14133b895 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffc6d0 "providers\\implementations\\storemgmt\\file_store.c"
 * interface:
 *   signature: void sub_14133b820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133b820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_14122e240_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b820_0) == 56, "");

struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

// 0x14133b820 sub_14133b820 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14133b820(struct s_14133b820_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        if (a1->f0x10_32 != 1) {
            sub_14122e240(a1->f0x20_64);
            sub_1411e1720();
            sub_1411e1720();
        }
        sub_1411e1720();
    }
    return;
}
