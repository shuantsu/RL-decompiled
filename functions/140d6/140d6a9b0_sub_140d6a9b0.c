/* sub_140d6a9b0 @ 0x140d6a9b0
 * 75 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6a9be sub_140550b30
 *   0x140d6a9de sub_140d69a90
 *   0x140d6a9ee (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d6a9b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6a9b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d6a9b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a9b0_0) == 16, "");

struct s_140d6a9b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140d69a90_0 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a9b0_32) == 32, "");

struct s_140d69a90_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6a9b0 sub_140d6a9b0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_140d6a9b0(struct s_140d6a9b0_0 *a1)
{
    struct s_140d6a9b0_32 *v1;

    if (a1->f0x0_32 != 19) {
        if ((uint32_t)sub_140550b30() != 0) {
            v1 = (struct s_140d6a9b0_32 *)a1->f0x8_64;
            sub_140d69a90(v1->f0x10_64, v1->f0x8_32, v1->f0x18_64, a1);
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    return;
}
