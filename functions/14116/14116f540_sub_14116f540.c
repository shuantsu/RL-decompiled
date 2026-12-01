/* sub_14116f540 @ 0x14116f540
 * 133 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116f560 sub_1411229e0
 *   0x14116f5ae oo2::newlz_compress_vtable_block_outer
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14116f540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116f540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14116f540_32 * */
    uint64_t f0x8_64; /* struct s_141170260_1 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f540_0) == 88, "");

struct s_14116f540_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f540_32) == 4, "");

struct s_141170260_1; /* likely: accessed elsewhere (types.h) */

// 0x14116f540 sub_14116f540 (133 bytes)
// likely: that there is no result (heuristic)
void sub_14116f540(struct s_14116f540_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1->f0x30_64;
    v2 = sub_1411229e0((uint8_t)*(uint32_u *)a1->f0x0_64, (int64_t)(int32_t)a1->f0x48_32);
    a1->f0x50_64 = oo2__newlz_compress_vtable_block_outer(a1->f0x0_64, a1->f0x8_64, v1, v1 + v2, a1->f0x38_64, a1->f0x40_64, a1->f0x48_32, a1->f0x4c_32, a1->f0x20_64, a1->f0x10_64, a1->f0x18_64) + (uint64_t)v1;
    return;
}
