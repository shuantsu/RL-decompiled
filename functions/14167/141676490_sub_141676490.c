/* sub_141676490 @ 0x141676490
 * 120 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416764ba sub_141682080
 *   0x1416764e5 sub_1413c5580
 *   0x1416764f3 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141676490(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141676490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141676490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676490_0) == 24, "");

struct s_141676490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676490_32) == 28, "");

struct s_141676490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676490_33) == 32, "");

// 0x141676490 sub_141676490 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141676490(struct s_141676490_0 *a1, uint32_t a2, void *a3)
{
    struct s_141676490_32 *v1;
    struct s_141676490_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = *(ptr_u *)a3;
    v1->f0x18_32 = v1->f0x18_32 + 2;
    v2 = (struct s_141676490_33 *)a1->f0x10_64;
    sub_141682080(v2, v2->f0x18_64, v2->f0x8_64 + 1);
    v3 = v2->f0x0_64 - 16 + (v2->f0x8_64 << 4);
    if (v3 != 0) {
        *(ptr_u *)v3 = v1;
        v1->f0x18_32 = v1->f0x18_32 + 1;
        *(uint32_u *)(v3 + 8) = a2;
    }
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v1);
    }
    v5 = v1->f0x18_32;
    v1->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v1);
    }
    return;
}
