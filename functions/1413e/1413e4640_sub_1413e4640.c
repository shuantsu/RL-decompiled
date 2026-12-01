/* sub_1413e4640 @ 0x1413e4640
 * 156 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e4663 sub_1413e3260
 *   0x1413e46a9 sub_1413e5470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e4640(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e4640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e5470_0 * */
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[56];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4640_0) == 205, "");

struct s_1413e5470_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e4640 sub_1413e4640 (156 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4640(struct s_1413e4640_0 *a1, float a2, float a3)
{
    uint32_t v1, v2, v4;
    struct s_1413e5470_0 *v3;
    uint64_t v5;

    sub_1413e3260(a1, a1->f0xcc_8 & 1) /* likely */;
    v1 = a1->f0x78_32;
    v2 = a1->f0x7c_32;
    v3 = (struct s_1413e5470_0 *)a1->f0x38_64;
    v4 = a1->f0x80_32;
    if ((a1->f0xcc_8 & 1) != 0) {
        v5 = 2;
    } else {
        v5 = 1;
    }
    sub_1413e5470(v3, (void *)a1 + 132, v5, v2, v4, v1, a2, a3);
    a1->f0xcc_8 = a1->f0xcc_8 & 0xfe;
    a1->f0xcc_8 = a1->f0xcc_8 | 0x88;
    a1->f0xbc_32 = as_u32(a2);
    a1->f0xc0_32 = as_u32(a3);
    return;
}
