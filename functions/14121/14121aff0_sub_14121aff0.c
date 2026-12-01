/* sub_14121aff0 @ 0x14121aff0
 * 62 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121affb __chkstk
 *   0x14121b00a sub_14028ee20
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14121aff0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14121aff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_14121aff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121aff0_32) == 112, "");

struct s_14121aff0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121aff0_33) == 8, "");

// 0x14121aff0 sub_14121aff0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_14121aff0(uint32_t a1, uint64_t a2, struct s_14028ee20_0 *a3)
{
    struct s_14121aff0_32 *v1;
    struct s_14121aff0_33 *v2;

    __chkstk();
    v1 = (struct s_14121aff0_32 *)sub_14028ee20(a3);
    v2 = (struct s_14121aff0_33 *)v1->f0x68_64;
    v2->f0x0_32 = a1;
    *(uint32_u *)(v1->f0x68_64 + 4) = a2;
    ((fn_t)v1->f0x60_64)(v1, a2, v2) /* likely */; return;
}
