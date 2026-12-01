/* sub_141608040 @ 0x141608040
 * 40 bytes, 5 blocks, 16 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141608040(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608040_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608040_2) == 104, "");

struct s_141608040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608040_32) == 108, "");

// 0x141608040 sub_141608040 (40 bytes)
// likely: that there is no result (heuristic)
void sub_141608040(uint64_t a1, void *a2, struct s_141608040_2 *a3)
{
    struct s_141608040_32 *v1;
    uint8_t v2;

    if (a3 != NULL) {
        v1 = (struct s_141608040_32 *)a3->f0x60_64;
        if (v1 != NULL) {
            v2 = v1->f0x6a_16;
            if (v2 >> 7 != 0) {
                *(uint8_t *)a2 = (v2 >> 1) & 1;
                return;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
