/* sub_141608800 @ 0x141608800
 * 52 bytes, 7 blocks, 15 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141608800(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608800_2) == 104, "");

struct s_141608800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[77];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608800_32) == 188, "");

// 0x141608800 sub_141608800 (52 bytes)
// likely: that there is no result (heuristic)
void sub_141608800(uint64_t a1, uint64_t a2, struct s_141608800_2 *a3, uint8_t a4)
{
    struct s_141608800_32 *v1;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_141608800_32 *)a3->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x6a_8 >> 7 != 0) {
        if (a4 != 0) {
            v1->f0xb8_32 = v1->f0xb8_32 | 0x800;
            return;
        }
        v1->f0xb8_32 = v1->f0xb8_32 & 0xfffff7ff;
    }
    return;
}
