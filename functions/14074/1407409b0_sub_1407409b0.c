/* sub_1407409b0 @ 0x1407409b0
 * 164 bytes, 16 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407409bc (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407409b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407409b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407409b0_0) == 145, "");

// 0x1407409b0 sub_1407409b0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1407409b0(struct s_1407409b0_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    int32_t v2, v4, v6, v8;

    if ((uint32_t)VCALL(a1, 19)(a1) /* likely */ == 0) {
        return;
    }
    if (a1->f0x78_8 != 0) {
        if ((int32_t)a1->f0x70_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = a1->f0x68_64 + v1 + 64;
                if (((*(uint8_t *)v3 - 1) & 0xfb) == 0) {
                    *(uint8_t *)v3 = 3;
                }
                v4 = v2 + 1;
                v1 = v1 + 68;
                v2 = v4;
            } while (v2 < (int32_t)a1->f0x70_32);
        }
        a1->f0x78_8 = 0;
    }
    if (a1->f0x90_8 == 0) {
        return;
    }
    if ((int32_t)a1->f0x88_32 < 1) {
        a1->f0x90_8 = 0;
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = a1->f0x80_64 + v5 + 64;
        if (((*(uint8_t *)v7 - 1) & 0xfb) == 0) {
            *(uint8_t *)v7 = 3;
        }
        v8 = v6 + 1;
        v5 = v5 + 68;
        v6 = v8;
    } while (v6 < (int32_t)a1->f0x88_32);
    a1->f0x90_8 = 0;
    return;
}
