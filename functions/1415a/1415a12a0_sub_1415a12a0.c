/* sub_1415a12a0 @ 0x1415a12a0
 * 70 bytes, 7 blocks, 18 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1413c4780
 *   sub_1413c4780
 *   sub_1413c4780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420301c8 "never"
 *   0x1420301d0 "always"
 *   0x1420301d8 "auto"
 * interface:
 *   signature: void sub_1415a12a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a12a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a12a0_0) == 124, "");

// 0x1415a12a0 sub_1415a12a0 (70 bytes)
void sub_1415a12a0(struct s_1415a12a0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x78_32;
    if (v1 == 0) {
        sub_1413c4780(a2, "never"); return;
    }
    if (v1 == 1) {
        sub_1413c4780(a2, "always"); return;
    }
    if (v1 != 2) {
        return;
    }
    sub_1413c4780(a2, "auto"); return;
}
