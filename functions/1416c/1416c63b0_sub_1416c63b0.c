/* sub_1416c63b0 @ 0x1416c63b0
 * 218 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c63d6 sub_1416c6fc0
 *   0x1416c63e0 sub_1416c6fe0
 *   0x1416c63fa (indirect)
 *   0x1416c6402 sub_1416c6fe0
 *   0x1416c640f sub_1416c6f50
 *   0x1416c641b sub_1416c6f50
 *   0x1416c6424 sub_1416c6f50
 *   0x1416c642d sub_1416c6f50
 *   0x1416c6436 sub_1416c6f50
 *   0x1416c6442 sub_1416c7dd0
 *   0x1416c644e sub_1416c7dd0
 *   0x1416c645f (indirect)
 *   0x1416c6469 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c63b0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c63b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[16];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c63b0_0) == 360, "");

struct s_1416c63b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c63b0_2) == 24, "");

struct s_1416c63b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c63b0_32) == 40, "");

// 0x1416c63b0 sub_1416c63b0 (218 bytes)
// likely: that there is no result (heuristic)
void sub_1416c63b0(struct s_1416c63b0_0 *a1, uint8_t a2, struct s_1416c63b0_2 *a3)
{
    void *v1;
    struct s_1416c63b0_32 *v2;
    uint8_t local_18[16];

    v1 = (void *)a1 + 40;
    sub_1416c6fc0(local_18, v1);
    v2 = (struct s_1416c63b0_32 *)sub_1416c6fe0(local_18);
    while (v2 != NULL) {
        if (v2->f0x1c_32 != 0) {
            ((fn_t)a3->f0x10_64)(v2->f0x20_64) /* likely */;
        }
        v2 = (struct s_1416c63b0_32 *)sub_1416c6fe0(local_18);
    }
    sub_1416c6f50(a1);
    sub_1416c6f50((void *)a1 + 264);
    sub_1416c6f50(v1);
    sub_1416c6f50((void *)a1 + 80);
    sub_1416c6f50((void *)a1 + 120);
    sub_1416c7dd0((void *)a1 + 160);
    sub_1416c7dd0((void *)a1 + 208);
    if (a2 != 0) {
        ((fn_t)a3->f0x10_64)(a1->f0x160_64) /* likely */;
        ((fn_t)a3->f0x10_64)(a1->f0x148_64) /* likely */;
    }
    ((fn_t)a3->f0x10_64)(a1) /* likely */; return;
}
