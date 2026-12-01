/* sub_1418ef690 @ 0x1418ef690
 * 170 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ef6df sub_14177bfe0
 *   0x1418ef719 sub_1418ef690
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ef690(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ef690_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef690_3) == 16, "");

struct s_1418ef690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418ef690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef690_32) == 40, "");

// 0x1418ef690 sub_1418ef690 (170 bytes)
// likely: that there is no result (heuristic)
void sub_1418ef690(uint32_t a1, uint64_t a2, void *a3, struct s_1418ef690_3 *a4)
{
    void *v1;
    struct s_1418ef690_32 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    if (a1 >= (uint32_t)a2) {
        return;
    }
    v1 = a3 + (uint64_t)a1 * 40;
    if (*(uint32_u *)(v1 + 24) == 0) {
        return;
    }
    v2 = *(ptr_u *)(v1 + 32);
    if (v2 == NULL) {
        v3 = a2;
    } else {
        do {
            if (a4->f0x4_32 == a4->f0x0_32) {
                sub_14177bfe0(a4, 1);
            }
            *(ptr_u *)(a4->f0x8_64 + ((uint64_t)a4->f0x4_32 << 3)) = v2;
            a4->f0x4_32 = a4->f0x4_32 + 1;
            v2 = (struct s_1418ef690_32 *)v2->f0x20_64;
        } while (v2 != NULL);
        v3 = (uint32_t)a2;
    }
    v4 = 1;
    do {
        sub_1418ef690((uint32_t)((a1 << 3) + v4), v3, a3, a4) /* likely */;
        v5 = (uint32_t)v4 + 1;
        v4 = v5;
        v3 = (uint32_t)a2;
    } while (v5 < 9);
    return;
}
