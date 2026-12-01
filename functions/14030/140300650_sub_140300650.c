/* sub_140300650 @ 0x140300650
 * 94 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140300690 (indirect)
 *   0x1403006a4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * interface:
 *   signature: void sub_140300650(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140300650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140300650_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300650_0) == 24, "");

struct s_140300650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300650_32) == 52, "");

// 0x140300650 sub_140300650 (94 bytes)
// likely: that there is no result (heuristic)
void sub_140300650(struct s_140300650_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1->f0x8_64 != 0) {
        *(uint64_u *)(a1->f0x0_64 + 16) = a1->f0x10_64;
        *(uint32_u *)(a1->f0x0_64 + 48) = 0;
        a1->f0x8_64 = 0;
        if (*(uint64_u *)(a1->f0x0_64 + 40) == 0) {
            v1 = *(ptr_u *)&g_1424f2850;
            v2 = VCALL(v1, 1)(v1, 0, 0) /* likely */;
            *(uint64_u *)(a1->f0x0_64 + 40) = v2;
        }
        v3 = *(ptr_u *)(a1->f0x0_64 + 40);
        VCALL(v3, 2)(v3) /* likely */;
    }
    return;
}
