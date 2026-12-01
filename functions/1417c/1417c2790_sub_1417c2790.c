/* sub_1417c2790 @ 0x1417c2790
 * 101 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c27bc (indirect)
 *   0x1417c27e3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207aab0 "Number of joints"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417c2790(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417c2460_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1417c2790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2790_0) == 32, "");

struct s_1417c2790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2790_32) == 40, "");

// 0x1417c2790 sub_1417c2790 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1417c2790(struct s_1417c2790_0 *a1)
{
    struct s_1417c2790_32 *v1;
    void *v2;

    a1->f0x10_32 = a1->f0x10_32 - 1;
    if (a1->f0x18_64 != 0) {
        v1 = *(ptr_u *)&g_1425578c8;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
        VCALL(v2, 17)(v2, (void *)a1 + 16, a1, 0, "Number of joints", 4) /* likely */;
    }
    return;
}
