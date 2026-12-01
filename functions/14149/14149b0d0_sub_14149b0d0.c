/* sub_14149b0d0 @ 0x14149b0d0
 * 127 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149b11c sub_1414993f0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14149b0d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149b0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149b0d0_0) == 80, "");

struct s_14149b0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149b0d0_32) == 120, "");

struct s_14149b0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414993f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149b0d0_33) == 64, "");

struct s_1414993f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14149b0d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149b0d0_34) == 144, "");

// 0x14149b0d0 sub_14149b0d0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14149b0d0(struct s_14149b0d0_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    struct s_14149b0d0_32 *v3;
    struct s_14149b0d0_34 *v5;

    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (a1->f0x40_64 < 3) {
            v2 = (void *)a1 + 72;
        } else {
            v2 = (void *)a1->f0x48_64;
        }
        v3 = *(ptr_u *)(v2 + (v1 << 3));
        if (v3->f0x70_64 == 0) goto continue_b8;
        v4 = 0;
        do {
            v5 = (struct s_14149b0d0_34 *)sub_1414993f0(*(uint64_u *)(*(uint64_u *)(v3->f0x68_64 + (v4 << 3)) + 56));
            v4 = v4 + 1;
            v5->f0x88_64 = v5->f0x88_64 - 1;
        } while (v4 < v3->f0x70_64);
    continue_b8:
        v1 = v1 + 1;
    } while (v1 < a1->f0x40_64);
    return;
}
