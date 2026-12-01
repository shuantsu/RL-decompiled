/* sub_140ffc3e0 @ 0x140ffc3e0
 * 179 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffc468 (indirect)
 *   0x140ffc473 (indirect)
 * tail calls:
 *   sub_140ffd590
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_140ffc3e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffc3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[88];
    uint64_t f0xd8_64; /* struct s_140ffc3e0_32 * */
    uint8_t _pad_0xe0[40];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc3e0_0) == 272, "");

struct s_140ffc3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc3e0_32) == 33, "");

// 0x140ffc3e0 sub_140ffc3e0 (179 bytes)
__regs_t sub_140ffc3e0(struct s_140ffc3e0_0 *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v4;
    void *v2, *v5;
    bool v3;

    if (a1->f0x108_32 != 0 || a1->f0x10c_32 != 2) {
        v1 = a1->f0xd8_64;
        if (v1 != 0 && (*(uint8_t *)(v1 + 32) & 1) != 0) {
            VCALL(&a1->f0x78_64, 2)((void *)a1 + 120) /* likely */;
            v1 = VCALL(&a1->f0x78_64, 6)((void *)a1 + 120, /*out xmm0*/ &xmm0) /* likely */;
            if ((uint32_t)v1 != 1) {
                return __tailcall(sub_140ffd590(a1));
            }
        }
    } else {
        v2 = (void *)a1->f0x8_64;
        v3 = v2 == NULL;
        v1 = v3 ? 0 : (uint64_t)v2 - 24;
        if (v1 != 0) {
            *(uint32_u *)(v1 + 756) = 0;
            v4 = v3 ? 765 : (uint64_t)v2 + 741;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0x3f;
            v5 = (void *)(v3 ? 766 : (uint64_t)v2 + 742);
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
            return __regs(/*rax*/ (uint64_t)v5, /*xmm0*/ xmm0);
        }
    }
    return __regs(/*rax*/ v1, /*xmm0*/ xmm0);
}
