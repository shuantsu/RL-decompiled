/* sub_140a0a320 @ 0x140a0a320
 * 68 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0a33f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a0a320(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a0a320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a0a320_33 * */
    uint64_t f0x8_64; /* struct s_140a0a320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0a320_0) == 16, "");

struct s_140a0a320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0a320_32) == 16, "");

struct s_140a0a320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0a320_33) == 16, "");

// 0x140a0a320 sub_140a0a320 (68 bytes)
// likely: that there is no result (heuristic)
void sub_140a0a320(struct s_140a0a320_0 *a1)
{
    struct s_140a0a320_32 *v1;
    struct s_140a0a320_33 *v2;

    v1 = (struct s_140a0a320_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x8_64, 0)((void *)v1 + 8, 1) /* likely */;
    }
    v2 = (struct s_140a0a320_33 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(&v2->f0x8_64, 0)((void *)v2 + 8, 1) /* likely */; return;
}
