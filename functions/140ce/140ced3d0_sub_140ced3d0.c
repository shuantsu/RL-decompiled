/* sub_140ced3d0 @ 0x140ced3d0
 * 135 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ced3f0 sub_141362490
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ced3d0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140ced3d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced3d0_3) == 32, "");

struct s_140ced3d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140ced3d0_3 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ced3d0_0) == 64, "");

// 0x140ced3d0 sub_140ced3d0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140ced3d0(struct s_140ced3d0_0 *a1, uint32_t a2, uint8_t a3, struct s_140ced3d0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    sub_141362490(a1);
    a1->f0xa_16 = v1;
    a1->f0x0_32 = a2;
    a1->f0x9_8 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    if (v2 != 0) {
        a1->f0x8_8 = a1->f0x8_8 | 1;
    }
    if (a4 != NULL && v1 == 1) {
        a1->f0x20_32 = a4->f0x0_32;
        a1->f0x24_32 = a4->f0x4_32;
        a1->f0x28_64 = a4->f0x8_64;
        a1->f0x30_64 = a4->f0x10_64;
        a1->f0x38_64 = a4->f0x18_64;
    }
    return;
}
