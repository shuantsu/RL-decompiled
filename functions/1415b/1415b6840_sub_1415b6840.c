/* sub_1415b6840 @ 0x1415b6840
 * 14 bytes, 3 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415b6840(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6840_0) == 93, "");

// 0x1415b6840 sub_1415b6840 (14 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6840(struct s_1415b6840_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x5c_8;
    if ((v1 & 2) != 0) {
        a1->f0x5c_8 = v1 | 4;
    }
    return;
}
