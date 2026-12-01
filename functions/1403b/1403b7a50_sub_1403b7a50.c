/* sub_1403b7a50 @ 0x1403b7a50
 * 128 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b7a92 sub_14033f670
 * tail calls:
 *   sub_1403304e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403b7a50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b7a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_1403b7a50_0 * */
    uint8_t _pad_0x48[224];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7a50_0) == 297, "");

// 0x1403b7a50 sub_1403b7a50 (128 bytes)
// likely: that there is no result (heuristic)
void sub_1403b7a50(struct s_1403b7a50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1403b7a50_0 *v2, *v3;

    v1 = a1->f0x3c_32;
    if (a2 == v1) {
        return;
    }
    v2 = a1;
    for (;;) {
        v3 = (struct s_1403b7a50_0 *)v2->f0x40_64;
        if (v3 == NULL) break;
        v2 = v3;
    }
    if ((v2->f0x128_8 & 4) != 0) {
        a1->f0x3c_32 = 0xffffffff;
    } else {
        if (v1 != -1) {
            sub_14033f670(v2, a1);
        }
        a1->f0x3c_32 = a2;
        if (a2 != -1) {
            sub_1403304e0(v2, a1); return;
        }
    }
    return;
}
