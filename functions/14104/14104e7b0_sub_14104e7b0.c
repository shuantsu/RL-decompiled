/* sub_14104e7b0 @ 0x14104e7b0
 * 128 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e7c9 (indirect)
 *   0x14104e7f5 (indirect)
 *   0x14104e81b (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104e7b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e7b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e7b0_33 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14104e7b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e7b0_0) == 32, "");

struct s_14104e7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e7b0_32) == 40, "");

struct s_14104e7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e7b0_33) == 40, "");

// 0x14104e7b0 sub_14104e7b0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14104e7b0(struct s_14104e7b0_0 *a1)
{
    void *v1;
    struct s_14104e7b0_32 *v2;
    uint32_t v3, v5;
    struct s_14104e7b0_33 *v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
        a1->f0x8_64 = 0;
    }
    v2 = (struct s_14104e7b0_32 *)a1->f0x18_64;
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        v2->f0x24_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(&v2->f0x10_64, 3)((void *)v2 + 16) /* likely */;
        }
        a1->f0x18_64 = 0;
    }
    v4 = (struct s_14104e7b0_33 *)a1->f0x0_64;
    if (v4 != NULL) {
        v5 = v4->f0x24_32;
        v4->f0x24_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(&v4->f0x10_64, 3)((void *)v4 + 16) /* likely */;
        }
        a1->f0x0_64 = 0;
    }
    return;
}
