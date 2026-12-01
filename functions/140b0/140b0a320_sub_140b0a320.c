/* sub_140b0a320 @ 0x140b0a320
 * 73 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0a329 sub_140b053f0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b0a320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b0a320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[32];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a320_0) == 72, "");

struct s_140b0a320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b0a320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a320_32) == 208, "");

struct s_140b0a320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a320_33) == 112, "");

// 0x140b0a320 sub_140b0a320 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140b0a320(struct s_140b0a320_0 *a1)
{
    uint64_t v1;
    int32_t v2, v3;

    sub_140b053f0(a1);
    if ((int32_t)a1->f0x20_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 8;
            v3 = v2 + 1;
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + v1 - 8) + 200) + 108) = a1->f0x44_32;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x20_32);
    }
    return;
}
