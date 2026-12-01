/* sub_140d9d470 @ 0x140d9d470
 * 90 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9d494 (indirect)
 * tail calls:
 *   sub_140da8ed0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d9d470(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d470_0) == 152, "");

struct s_140d9d470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d470_32) == 1888, "");

// 0x140d9d470 sub_140d9d470 (90 bytes)
// likely: that there is no result (heuristic)
void sub_140d9d470(struct s_140d9d470_0 *a1)
{
    struct s_140d9d470_32 *v1;
    void *v2, *v3;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x758_64;
        if (v2 != NULL) {
            if (VCALL(v2, 86)(v2) /* likely */ != 0) {
                v3 = (void *)a1->f0x90_64;
                sub_140da8ed0(__noarg, a1, v3 + 144, v3 + 156); return;
            }
        }
    }
    return;
}
