/* sub_1403de4b0 @ 0x1403de4b0
 * 114 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de4ea sub_1417096b8
 *   0x1403de51b _invoke_watson (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403de4b0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403de4b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403de4b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de4b0_0) == 32, "");

// 0x1403de4b0 sub_1403de4b0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1403de4b0(struct s_1403de4b0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x18_64;
    if (v1 >= 16) {
        v2 = (void *)a1->f0x0_64;
        if (v1 + 1 >= 4096) {
            if ((uint64_t)v2 - *(uint64_u *)(v2 - 8) - 8 > 31) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    return;
}
