/* sub_14159b7a0 @ 0x14159b7a0
 * 97 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159b7b6 sub_1416253e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159b7a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159b7a0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b7a0_2) == 1, "");

struct s_14159b7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14159b7a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b7a0_0) == 104, "");

struct s_14159b7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b7a0_32) == 188, "");

// 0x14159b7a0 sub_14159b7a0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14159b7a0(struct s_14159b7a0_0 *a1, uint64_t a2, struct s_14159b7a0_2 *a3)
{
    uint64_t v1;
    struct s_14159b7a0_32 *v2;

    if ((a3->f0x0_8 & 0x1f) == 0) {
        v1 = a1->f0x60_64 + 184;
        *(uint32_u *)v1 = *(uint32_u *)v1 & 0xffffff9f;
        return;
    }
    v2 = (struct s_14159b7a0_32 *)a1->f0x60_64;
    if ((uint8_t)sub_1416253e0(a3) == 0) {
        v2->f0xb8_32 = v2->f0xb8_32 & 0xffffff7f;
        v2->f0xb8_32 = v2->f0xb8_32 | 0x100;
        return;
    }
    v2->f0xb8_32 = v2->f0xb8_32 | 0x180;
    return;
}
