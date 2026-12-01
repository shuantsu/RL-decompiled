/* sub_140e5b8d0 @ 0x140e5b8d0
 * 279 bytes, 3 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5b8f2 sub_140e09ae0
 *   0x140e5b901 sub_140e09ae0
 *   0x140e5b928 qsort (import)
 *   0x140e5b948 qsort (import)
 *   0x140e5b95d sub_140e61550
 *   0x140e5b967 sub_1403378d0
 *   0x140e5b97a sub_140e09ae0
 *   0x140e5b99a qsort (import)
 *   0x140e5b9cb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1425122b8 g_1425122b8 write 8
 *   0x142512ac0 g_142512ac0 read 8
 * interface:
 *   signature: void sub_140e5b8d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5b8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[936];
    uint64_t f0x3b0_64;
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[4];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b8d0_0) == 988, "");

struct s_140e09ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e5b8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b8d0_32) == 116, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5b8d0 sub_140e5b8d0 (279 bytes)
// likely: that there is no result (heuristic)
void sub_140e5b8d0(struct s_140e5b8d0_0 *a1, struct s_140e09ae0_1 *a2, struct s_140e09ae0_1 *a3)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140e09ae0((void *)a1 + 944, a2);
    sub_140e09ae0((void *)a1 + 960, a3);
    *(ptr_u *)&g_1425122b8 = a1;
    qsort(a1->f0x3b0_64, a1->f0x3b8_32, 44, sub_140e28ce0) /* likely */;
    qsort(a1->f0x3c0_64, a1->f0x3c8_32, 44, sub_140e28ce0) /* likely */;
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x400) != 0) {
        sub_140e09ae0((void *)a1 + 976, sub_1403378d0(sub_140e61550(), 0) + 136);
        qsort(a1->f0x3d0_64, a1->f0x3d8_32, 44, sub_140e28ce0) /* likely */;
    }
    v1 = *(uint64_u *)&g_142512ac0;
    shadow_0 = (uint64_t)a1;
    *(uint64_u *)&g_1425122b8 = 0;
    VCALL(a1, 69)(a1, v1, (void *)a1 + 1128, &shadow_0, 0) /* likely */;
    return;
}
