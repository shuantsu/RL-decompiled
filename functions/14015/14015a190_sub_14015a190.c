/* sub_14015a190 @ 0x14015a190
 * 68 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142006fb0::class_142006fb0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14015a1a7 sub_14038f780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14015a190(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015a190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_14015a190_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a190_1) == 96, "");

struct s_14015a190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a190_32) == 152, "");

// 0x14015a190 sub_14015a190 (68 bytes)
// likely: that there is no result (heuristic)
void sub_14015a190(uint64_t a1, struct s_14015a190_1 *a2)
{
    struct s_14015a190_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14015a190_32 *)a2->f0x58_64;
    sub_14038f780();
    v2 = v1->f0x80_64;
    v3 = v1->f0x88_64;
    a2->f0x48_64 = v1->f0x90_64;
    a2->f0x40_64 = v3;
    a2->f0x38_64 = v2;
    return;
}
