/* sub_141839940 @ 0x141839940
 * 124 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183996a (indirect)
 *   0x141839975 sub_1409c4930
 *   0x141839983 sub_14182d0c0
 *   0x141839993 sub_1417ab840
 *   0x14183999a (indirect)
 *   0x1418399a3 sub_1409c4930
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141839940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839940_0) == 40, "");

struct s_1409c4930_0; /* likely: accessed elsewhere (types.h) */

struct s_141839940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839940_32) == 72, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4cc0_1; /* likely: accessed elsewhere (types.h) */

// 0x141839940 sub_141839940 (124 bytes)
// likely: the result (heuristic)
struct s_1409c4930_0 *sub_141839940(struct s_141839940_0 *a1, struct s_1409c4930_0 *a2)
{
    void *v1, *v2;
    uint8_t local_78[16];
    uint8_t local_68[36];
    uint8_t local_44[60];

    v1 = (void *)a1->f0x18_64;
    v2 = *(ptr_u *)v1;
    if (*(uint64_u *)(a1->f0x20_64 + 64) == 0) {
        sub_1409c4930(a2, VTCALL(v2, 14)(v1, local_78) /* likely */);
    } else {
        sub_1409c4930(local_68, VTCALL(v2, 14)(v1, local_78) /* likely */);
        sub_1417ab840(sub_14182d0c0(a1->f0x20_64, local_44), a2, local_68);
    }
    return a2;
}
