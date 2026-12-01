/* class_142014dd8::vf3_off24 @ 0x14143f530
 * name: class_142014dd8::vf3_off24 (vtable); C name class_142014dd8__vf3_off24
 * 101 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f53d sub_141441d00
 *   0x14143f549 sub_1414870b0
 * tail calls:
 *   sub_14143eb30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014dd8 (slot 3 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x142014df0 vtable_142014df0 [code]
 * interface:
 *   signature: void class_142014dd8__vf3_off24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143f530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4564];
    uint64_t f0x11d4_64;
    uint32_t f0x11dc_32;
    uint8_t _pad_0x11e0[16];
    uint64_t f0x11f0_64;
    uint8_t _pad_0x11f8[32];
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[80];
    uint64_t f0x1270_64; /* pointer */
    uint64_t f0x1278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f530_0) == 4736, "");

// 0x14143f530 class_142014dd8__vf3_off24 (101 bytes)
// likely: that there is no result (heuristic)
void class_142014dd8__vf3_off24(struct s_14143f530_0 *a1)
{
    uint64_t v1;

    sub_141441d00((void *)a1 - 24);
    sub_1414870b0((void *)a1 + 4224);
    a1->f0x11d4_64 = 0;
    a1->f0x11dc_32 = 0;
    a1->f0x11f0_64 = 0;
    v1 = (uint64_t)a1 == 0xffffffffffffed90 ? 0 : (uint64_t)a1 + 4680;
    a1->f0x1218_64 = 0;
    a1->f0x1270_64 = v1;
    a1->f0x1278_64 = v1;
    sub_14143eb30((void *)a1 + 4736); return;
}
