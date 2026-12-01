/* sub_1411f58b0 @ 0x1411f58b0
 * source (likely, from 2 reporter calls): crypto\evp\evp_enc.c:1637-1640
 * 113 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f58bb __chkstk
 *   0x1411f58ec sub_1411e1720
 *   0x1411f58f5 sub_141249be0
 *   0x1411f5901 sub_1411ecb70
 *   0x1411f5916 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 * interface:
 *   signature: void sub_1411f58b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1411f58b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_141249be0_0 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f58b0_0) == 136, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f58b0 sub_1411f58b0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1411f58b0(struct s_1411f58b0_0 *a1)
{
    int32_t v1;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a1->f0x14_32 == 0) {
        v1 = a1->f0x78_32;
        a1->f0x78_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411e1720();
            sub_141249be0(a1->f0x70_64);
            sub_1411ecb70(a1->f0x80_64);
            sub_1411e1720();
        }
    }
    return;
}
