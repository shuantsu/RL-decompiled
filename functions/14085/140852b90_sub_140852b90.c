/* sub_140852b90 @ 0x140852b90
 * 67 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140852ba5 sub_14170e6f0
 *   0x140852bbb memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140852b90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170e6f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14170e6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140852b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852b90_32) == 36, "");

// 0x140852b90 sub_140852b90 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140852b90(struct s_14170e6f0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140852b90_32 *v1;

    v1 = (struct s_140852b90_32 *)sub_14170e6f0(a1);
    memcpy(a2, (int32_t)v1->f0x20_32 + v1->f0x10_64) /* likely */;
    v1->f0x20_32 = v1->f0x20_32 + a3;
    return;
}
