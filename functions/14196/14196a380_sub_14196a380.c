/* sub_14196a380 @ 0x14196a380
 * 274 bytes, 7 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196a439 sub_14194ce50
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14196a380(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196a380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196a380_0) == 136, "");

// 0x14196a380 sub_14196a380 (274 bytes)
// likely: that there is no result (heuristic)
void sub_14196a380(struct s_14196a380_0 *a1, uint32_t a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7, v10, v11, v12, v13;
    uint32_t v5, v8, v9;

    v1 = *(uint16_u *)(*(uint64_u *)a1->f0x80_64 + ((uint64_t)a2 << 5) + 28);
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (uint64_t)(uint32_t)v2 * 12;
        v4 = *(uint16_u *)(a1->f0x68_64 + v3 + 8);
        v5 = v2 << 2;
        v6 = 4;
        do {
            v7 = (uint64_t)v5 >> 5 << 2;
            v8 = shl32(1, (uint8_t)(v5 & 0x1f));
            v9 = ~v8;
            v10 = a1->f0x18_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 & v9;
            v11 = v7 + a1->f0x8_64;
            *(uint32_u *)v11 = *(uint32_u *)v11 & v9;
            v12 = v7 + a1->f0x28_64;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v8;
            sub_14194ce50((void *)a1 + 88, v5);
            v13 = a1->f0x58_64 + v7;
            *(uint32_u *)v13 = *(uint32_u *)v13 & v9;
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != 0);
        *(uint16_u *)(a1->f0x68_64 + v3 + 8) = a1->f0x78_16;
        a1->f0x78_16 = v2;
        v2 = v4;
    } while (v4 != 0);
    return;
}
