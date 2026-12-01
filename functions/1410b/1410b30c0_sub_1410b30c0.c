/* sub_1410b30c0 @ 0x1410b30c0
 * 122 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b3116 memcpy (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410b30c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2d30_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410b30c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b30c0_0) == 73, "");

// 0x1410b30c0 sub_1410b30c0 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_1410b30c0(struct s_1410b30c0_0 *a1)
{
    uint64_t v1, v6;
    int32_t v2, v3, v4, v5, v7;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x18_64 + ((int64_t)(int32_t)a1->f0x3c_32 << 2));
        if (v3 > -1) {
            v4 = v3;
        } else {
            v4 = v3 + 3;
        }
        v5 = v4 >> 2;
        v6 = memcpy(*(uint64_u *)(v1 + a1->f0x28_64), *(uint64_u *)(a1->f0x20_64 + v1) + ((int64_t)v5 << 2), (uint32_t)(v5 << 2)) /* likely */;
        v7 = v2 + 1;
        v1 = v1 + 8;
        v2 = v7;
    } while (v2 < (int32_t)a1->f0x10_32);
    a1->f0x48_8 = 1;
    return v6;
}
