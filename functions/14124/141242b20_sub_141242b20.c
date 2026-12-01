/* sub_141242b20 @ 0x141242b20
 * 59 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242b2b __chkstk
 *   0x141242b48 sub_14000b700
 *   0x141242b50 sub_141242ee0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141242b20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141242b20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242b20_0) == 17, "");

// 0x141242b20 sub_141242b20 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141242b20(struct s_141242b20_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL && (a1->f0x10_8 & 0x10) == 0) {
        sub_14000b700(v1, (int64_t)(int32_t)a1->f0x0_32);
    }
    sub_141242ee0(a1);
    return;
}
