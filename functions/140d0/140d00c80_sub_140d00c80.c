/* sub_140d00c80 @ 0x140d00c80
 * 120 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d00cab sub_140396550
 *   0x140d00cd5 sub_140396550
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e00680 u"Scheduled garbage collection for next advance, mode: %u"
 *   0x141e006f0 u"Immediately collecting garbage, mode: %u"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d00c80(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00c80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d00c80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00c80_0) == 104, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d00c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00c80_32) == 72, "");

// 0x140d00c80 sub_140d00c80 (120 bytes)
// likely: that there is no result (heuristic)
void sub_140d00c80(struct s_140d00c80_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140396550_0 *v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(ptr_u *)&g_1422b1420;
    v2 = a2;
    if (a3 != 0) {
        sub_140396550(v1, 208, u"Immediately collecting garbage, mode: %u", v2) /* likely */;
        v3 = *(ptr_u *)(a1->f0x60_64 + 64);
        VCALL(v3, 50)(v3, v2) /* likely */; return;
    }
    sub_140396550(v1, 208, u"Scheduled garbage collection for next advance, mode: %u", v2) /* likely */;
    v4 = *(ptr_u *)(a1->f0x60_64 + 64);
    VCALL(v4, 52)(v4, v2) /* likely */; return;
}
