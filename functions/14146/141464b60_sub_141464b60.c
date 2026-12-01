/* sub_141464b60 @ 0x141464b60
 * 76 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464b83 (indirect)
 *   0x141464ba0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1c78 g_1423a1c78 read|arg|stored 8
 *   0x1423a1c88 g_1423a1c88 read|arg|stored 8
 * interface:
 *   signature: i64@rax sub_141464b60(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141464b60_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141464b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464b60_0) == 16, "");

struct s_141464b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464b60_32) == 16, "");

struct s_141464b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464b60_33) == 16, "");

// 0x141464b60 sub_141464b60 (76 bytes)
// likely: the result (heuristic)
struct s_141464b60_0 *sub_141464b60(struct s_141464b60_0 *a1, void *a2, uint8_t a3)
{
    a1->f0x8_64 = (uint64_t)a2;
    if (a3 != 0) {
        a1->f0x0_64 = (uint64_t)&g_1423a1c88;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1c88 + 8))(&g_1423a1c88) /* likely */;
        return a1;
    }
    a1->f0x0_64 = (uint64_t)&g_1423a1c78;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1c78 + 8))(&g_1423a1c78) /* likely */;
    return a1;
}
