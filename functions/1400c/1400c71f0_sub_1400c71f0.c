/* sub_1400c71f0 @ 0x1400c71f0
 * 234 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c7226 (indirect)
 *   0x1400c7299 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c71f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c71f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[23];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c71f0_0) == 144, "");

// 0x1400c71f0 sub_1400c71f0 (234 bytes)
// likely: that there is no result (heuristic)
void sub_1400c71f0(struct s_1400c71f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (a1->f0x48_8 == 0) {
        return;
    }
    v1 = a1->f0x38_64;
    v2 = a1->f0x80_64;
    if (v1 > 1) {
        for (;;) {
            if (v2 < v1) {
                return;
            }
            v3 = a1->f0x70_64;
            if (v2 >= v3) {
                v4 = a1->f0x68_64;
                v5 = a1->f0x88_64;
                v6 = v3 + v5;
                a1->f0x88_64 = v6 == a1->f0x60_64 + v4 ? v4 : v6;
                a1->f0x80_64 = v2 - v3;
            } else {
                v5 = 0;
            }
            VCALL(a1, 57)(a1, v5, v1) /* likely */;
            v2 = a1->f0x80_64;
            v1 = a1->f0x38_64;
        }
    }
    while (v2 != 0) {
        v7 = a1->f0x68_64;
        v8 = a1->f0x88_64;
        v9 = a1->f0x60_64 + v7;
        v10 = v9 - v8;
        v11 = v2 < v10 ? v2 : v10;
        v12 = v8 + v11;
        a1->f0x88_64 = v12;
        a1->f0x80_64 = v2 - v11;
        if (v2 == v11 || v12 == v9) {
            a1->f0x88_64 = v7;
        }
        VCALL(a1, 57)(a1, v8, v2, v7) /* likely */;
        v2 = a1->f0x80_64;
    }
    return;
}
