/* sub_1407fd780 @ 0x1407fd780
 * 83 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fd797 sub_1407d48c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407fd780(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fd780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_1407fd780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd780_32) == 712, "");

struct s_1407fd780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407fd780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd780_33) == 928, "");

struct s_1407fd780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd780_34) == 404, "");

// 0x1407fd780 sub_1407fd780 (83 bytes)
// likely: that there is no result (heuristic)
void sub_1407fd780(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_1407fd780_32 *v1;

    if (a3 != NULL) {
        v1 = *(ptr_u *)a3;
        if (sub_1407d48c0(v1) != 0) {
            *(uint32_u *)(*(uint64_u *)(v1->f0x2c0_64 + 920) + 400) = a2;
            return;
        }
        *(uint32_u *)400 = a2;
    }
    return;
}
