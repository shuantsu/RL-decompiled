/* sub_1413964b0 @ 0x1413964b0
 * 180 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413964cd sub_1414079e0
 *   0x1413964f1 sub_141395480
 *   0x141396508 EnterCriticalSection (import)
 *   0x141396516 sub_1414079e0
 *   0x14139653a sub_141395480
 *   0x141396543 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: void sub_1413964b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395b80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413964b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413964b0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413964b0_1) == 32, "");

struct s_1413964b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413964b0_0) == 568, "");

struct s_1413964b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413964b0_32) == 16, "");

struct s_141395480_0; /* likely: accessed elsewhere (types.h) */

// 0x1413964b0 sub_1413964b0 (180 bytes)
// likely: that there is no result (heuristic)
void sub_1413964b0(struct s_1413964b0_0 *a1, struct s_1413964b0_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        v1 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v1) /* likely */;
        sub_1414079e0((void *)a1 + 24, a2->f0x18_64);
        *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
        *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
        sub_141395480(*(uint64_u *)&g_14251fcb0, a2);
        LeaveCriticalSection(v1) /* likely */;
    } else {
        sub_1414079e0((void *)a1 + 24, a2->f0x18_64);
        *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
        *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
        sub_141395480(*(uint64_u *)&g_14251fcb0, a2);
    }
    a1->f0x230_64 = a1->f0x230_64 - 4096;
    return;
}
