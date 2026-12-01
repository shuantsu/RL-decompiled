/* sub_14168e970 @ 0x14168e970
 * 127 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168e991 sub_14168e770
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168e970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14168e970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[70];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[380];
    uint64_t f0x228_64; /* struct s_14168e970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e970_0) == 560, "");

struct s_14168e970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e970_32) == 40, "");

// 0x14168e970 sub_14168e970 (127 bytes)
void sub_14168e970(struct s_14168e970_0 *a1)
{
    struct s_14168e970_32 *v1;

    v1 = (struct s_14168e970_32 *)a1->f0x228_64;
    if (v1->f0x20_64 == 0) {
        a1->f0xa8_32 = 0;
        return;
    }
    if (a1->f0x61_8 != 0) {
        if ((uint8_t)sub_14168e770(a1) != 0) {
            v1->f0x18_64 = (uint64_t)sub_14168dde0;
            a1->f0xa8_32 = 0;
            return;
        }
    }
    v1->f0x18_64 = (uint64_t)sub_14168d920;
    a1->f0xa8_32 = 0;
    return;
}
