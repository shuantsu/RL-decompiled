/* sub_1411c2600 @ 0x1411c2600
 * 235 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c261b __chkstk
 *   0x1411c2631 SetLastError (import)
 *   0x1411c2645 sub_1411c2710
 *   0x1411c2678 (indirect)
 *   0x1411c268f sub_1411a0550
 *   0x1411c26b3 (indirect)
 *   0x1411c26bd sub_1411a0550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411c2600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c2600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[412];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[8];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2600_0) == 444, "");

// 0x1411c2600 sub_1411c2600 (235 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c2600(struct s_1411c2600_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a5;
    __chkstk();
    SetLastError(0) /* likely */;
    if (a1->f0x1ac_32 != 0) {
        sub_1411c2710(a1, 0);
    }
    v2 = (void *)a1->f0x8_64;
    a1->f0x1b8_32 = 1;
    v3 = VTCALL(v2, 13)(a1, 23, 0, a2, a3, a4, v1) /* likely */;
    if ((uint32_t)v3 != -1 || a1->f0x1b8_32 != 2) {
        a1->f0x1b8_32 = 0;
    } else {
        sub_1411a0550(a1, (uint32_t)(v3 + 2));
        v4 = VCALL(&a1->f0x8_64, 13)(a1, 23, 0, a2, a3, a4, v1) /* likely */;
        sub_1411a0550(a1, 0);
        v3 = (uint32_t)v4;
    }
    return v3;
}
