/* sub_141696520 @ 0x141696520
 * 195 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169654b (indirect)
 *   0x141696571 sub_141696740
 *   0x141696583 sub_141695e10
 *   0x141696599 sub_1416953a0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141696520(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141696520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[120];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696520_0) == 140, "");

struct s_141696520_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696520_32) == 24, "");

// 0x141696520 sub_141696520 (195 bytes)
// likely: that there is no result (heuristic)
void sub_141696520(struct s_141696520_0 *a1, int32_t a2)
{
    struct s_141696520_32 *v1;
    int32_t v2, v4;
    uint32_t v3;
    void *v5;

    v1 = (struct s_141696520_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)a2 << 5) /* likely */;
    v1->f0x0_32 = 0;
    v1->f0x4_64 = 31;
    v1->f0xc_64 = 63;
    v1->f0x14_32 = 31;
    sub_141696740(a1, v1);
    v2 = (uint32_t)sub_141695e10(a1, v1, 1, (uint32_t)a2);
    if (v2 >= 1) {
        v3 = 0;
        do {
            sub_1416953a0(a1, v1, v3);
            v4 = v3 + 1;
            v3 = v4;
            v1 = (void *)v1 + 32;
        } while ((int32_t)v3 < v2);
    }
    v5 = (void *)a1->f0x0_64;
    a1->f0x88_32 = v2;
    *(uint32_u *)(v5 + 40) = 98;
    *(uint32_u *)(a1->f0x0_64 + 44) = v2;
    VCALL(a1, 1)(a1, 1) /* likely */; return;
}
