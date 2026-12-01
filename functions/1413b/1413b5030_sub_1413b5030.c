/* sub_1413b5030 @ 0x1413b5030
 * 175 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b50a9 sub_1413b3f00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413b5030(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b5030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5030_0) == 104, "");

// 0x1413b5030 sub_1413b5030 (175 bytes)
// likely: the result (heuristic)
int32_t sub_1413b5030(struct s_1413b5030_0 *a1, int32_t a2)
{
    int32_t v1, v4;
    uint32_t v2, v5, v10, v11;
    uint8_t v3, v6, v7, v8, v9;

    if (a2 < 1) {
        return 0;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = a1->f0x29_8;
        if (v3 == 0) {
            v4 = a1->f0x50_32 - a1->f0x4c_32;
            a1->f0x29_8 = 0;
            if (v4 <= 0) {
                sub_1413b3f00(a1, 1);
            }
            v5 = a1->f0x4c_32;
            v6 = *(uint8_t *)(v5 + a1->f0x60_64);
            a1->f0x4c_32 = v5 + 1;
            a1->f0x28_8 = v6;
            a1->f0x29_8 = 8;
        } else if (v1 < v3) {
            v7 = a1->f0x28_8;
            v8 = v3 - (uint32_t)v1;
            a1->f0x29_8 = v8;
            v9 = v8 & 0x1f;
            a1->f0x28_8 = (shl8(1, v9) - 1) & v7;
            v1 = 0;
            v2 = v2 | lshr32((uint32_t)v7, v9);
        } else {
            v10 = a1->f0x28_8;
            v11 = v1 - (uint32_t)v3;
            a1->f0x29_8 = 0;
            v1 = v11;
            v2 = v2 | (v10 << ((uint8_t)v11 & 0x1f));
        }
    } while (v1 > 0);
    return v2;
}
