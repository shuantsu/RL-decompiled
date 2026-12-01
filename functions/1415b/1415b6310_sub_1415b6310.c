/* sub_1415b6310 @ 0x1415b6310
 * 43 bytes, 5 blocks, 17 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415b6310(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6310_0) == 120, "");

// 0x1415b6310 sub_1415b6310 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6310(struct s_1415b6310_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((int32_t)a1->f0x74_32 <= -1) {
        v1 = a1->f0x72_8;
        if ((v1 & 7) != 0) {
            v2 = (uint32_t)((v1 & 0x40) != 0) + 1;
            a1->f0x74_32 = v2;
            *(uint32_u *)a2 = v2;
            return;
        }
        a1->f0x74_32 = 0;
    }
    *(uint32_u *)a2 = a1->f0x74_32;
    return;
}
