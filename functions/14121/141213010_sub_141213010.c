/* sub_141213010 @ 0x141213010
 * 79 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213017 __chkstk
 *   0x141213035 (indirect)
 *   0x14121304d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141213010(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141213010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213010_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213010_0) == 24, "");

struct s_141213010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213010_32) == 192, "");

// 0x141213010 sub_141213010 (79 bytes)
// likely: the result (heuristic)
int8_t sub_141213010(struct s_141213010_0 *a1)
{
    uint32_t v1;

    __chkstk();
    if (a1->f0x8_64 != 0) {
        v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 184))(a1->f0x10_64) /* likely */;
        if (a1->f0x8_64 != 0) {
            return v1 != 0;
        }
    }
    v1 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x0_64 + 64))(a1->f0x10_64) /* likely */;
    return v1 != 0;
}
