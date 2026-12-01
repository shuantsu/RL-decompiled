/* sub_1419529f0 @ 0x1419529f0
 * 297 bytes, 9 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141952aa3 sub_14194ce50
 *   0x141952aba sub_14194ce50
 *   0x141952acd sub_14194ce50
 * tail calls:
 *   sub_1418560e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a4600 "Volume not found"
 * interface:
 *   signature: void sub_1419529f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1419529f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419529f0_0) == 112, "");

// 0x1419529f0 sub_1419529f0 (297 bytes)
// likely: that there is no result (heuristic)
void sub_1419529f0(struct s_1419529f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v7;
    uint16_t v2;
    uint64_t v4, v5, v6, v8, v9, v10;

    v1 = a1->f0x18_32;
    v2 = *(uint16_u *)a2;
    if (v2 >= a1->f0x20_32 * v1) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1); return;
    }
    if ((uint32_t)v2 >> 5 >= a1->f0x50_32) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1); return;
    }
    v3 = shl32(1, (uint8_t)((uint32_t)v2 & 0x1f));
    v4 = (uint64_t)v2 >> 5 << 2;
    if ((*(uint32_u *)(v4 + a1->f0x48_64) & v3) == 0) {
        sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1); return;
    }
    if (a1->f0x1c_32 != 1) {
        v5 = *(uint64_u *)(a1->f0x38_64 + ((uint64_t)v2 >> (a1->f0x24_8 & 0x3f) << 3));
        v6 = ((v1 - 1) & (uint64_t)v2) * 9;
    } else {
        v5 = *(uint64_u *)a1->f0x38_64;
        v6 = (uint64_t)v2 * 9;
    }
    if (v5 + (v6 << 2) != 0) {
        sub_14194ce50(a1, v2);
        v7 = ~v3;
        v8 = v4 + a1->f0x0_64;
        *(uint32_u *)v8 = *(uint32_u *)v8 & v7;
        sub_14194ce50((void *)a1 + 88, v2);
        v9 = v4 + a1->f0x58_64;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v3;
        sub_14194ce50((void *)a1 + 104, v2);
        v10 = v4 + a1->f0x68_64;
        *(uint32_u *)v10 = *(uint32_u *)v10 & v7;
        return;
    }
    sub_1418560e0(3, "Internal error: %s: \n", "Volume not found", v1); return;
}
