/* sub_1416f9410 @ 0x1416f9410
 * 46 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f9426 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: void sub_1416f9410(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f9410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9410_0) == 28, "");

struct s_1416f9410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9410_32) == 40, "");

// 0x1416f9410 sub_1416f9410 (46 bytes)
void sub_1416f9410(struct s_1416f9410_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    a1->f0x18_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))() /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */; return;
}
