/* sub_141681b00 @ 0x141681b00
 * 114 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141681b3f sub_1413c5580
 *   0x141681b5e memmove (import)
 * tail calls:
 *   sub_1415f74c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141681b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141681b00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681b00_0) == 32, "");

struct s_141681b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681b00_32) == 28, "");

// 0x141681b00 sub_141681b00 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141681b00(struct s_141681b00_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_141681b00_32 *v2;
    uint32_t v3;

    if (a1->f0x8_64 == 1) {
        sub_1415f74c0(a1, a1->f0x18_64, 0); return;
    }
    v1 = a2 << 3;
    v2 = *(ptr_u *)(a1->f0x0_64 + v1);
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    v4 = a1->f0x0_64 + v1;
    memmove(v4, v4 + 8, ((a1->f0x8_64 - a2) << 3) - 8) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
