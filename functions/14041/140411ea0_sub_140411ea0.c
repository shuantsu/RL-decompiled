/* sub_140411ea0 @ 0x140411ea0
 * 87 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411ece sub_1403933c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140411ea0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140411ea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140411ea0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411ea0_0) == 40, "");

struct s_140411ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411ea0_32) == 68, "");

// 0x140411ea0 sub_140411ea0 (87 bytes)
// likely: that there is no result (heuristic)
void sub_140411ea0(struct s_140411ea0_0 *a1)
{
    struct s_140411ea0_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_140411ea0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x18_32 == 0) {
        a1->f0x18_32 = 1;
        v1->f0x40_32 = v1->f0x40_32 - 1;
        v2 = (struct s_140411ea0_32 *)a1->f0x0_64;
        v3 = a1->f0x10_64;
        if (v3 != v2->f0x28_64) {
            sub_1403933c0(v2, v3);
        }
        *(uint64_u *)(a1->f0x0_64 + 16) = a1->f0x8_64;
        *(uint64_u *)(a1->f0x0_64 + 48) = a1->f0x20_64;
        a1->f0x8_64 = 0;
    }
    return;
}
