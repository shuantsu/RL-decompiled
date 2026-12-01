/* sub_14123bda0 @ 0x14123bda0
 * 56 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123bda7 __chkstk
 *   0x14123bdbb sub_1411f30a0
 *   0x14123bdc4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14123bda0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123bda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bda0_0) == 40, "");

struct s_14123bda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bda0_32) == 136, "");

// 0x14123bda0 sub_14123bda0 (56 bytes)
// likely: the result (heuristic)
uint64_t sub_14123bda0(struct s_14123bda0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14123bda0_32 *v3;

    __chkstk();
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 32;
    } else {
        v3 = (struct s_14123bda0_32 *)sub_1411f30a0(v1);
        v2 = ((fn_t)v3->f0x80_64)(a1->f0x20_64) /* likely */;
    }
    a1->f0x20_64 = 0;
    return v2;
}
