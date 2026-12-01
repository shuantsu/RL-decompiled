/* sub_14008ff80 @ 0x14008ff80
 * 131 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14008fe90; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14008ffd0 sub_1417096b8
 *   0x14008fffb _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008ff80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008ff80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14008ff80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ff80_1) == 56, "");

struct s_14008ff80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[23];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ff80_32) == 32, "");

// 0x14008ff80 sub_14008ff80 (131 bytes)
// likely: that there is no result (heuristic)
void sub_14008ff80(uint64_t a1, struct s_14008ff80_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;
    struct s_14008ff80_32 *v6;

    v1 = *(uint64_u *)(a2->f0x30_64 + 24);
    if (v1 >= 16) {
        v2 = *(ptr_u *)a2->f0x30_64;
        v3 = v1 + 1;
        if (v3 >= 4096) {
            v4 = v2 - 8;
            v5 = v4 - *(uint64_u *)v4;
            if ((uint64_t)v5 > 31) {
                _invalid_parameter_noinfo_noreturn(v5, v3) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    v6 = (struct s_14008ff80_32 *)a2->f0x30_64;
    *(uint64_u *)((void *)v6 + 16) = 0;
    v6->f0x18_64 = 15;
    v6->f0x0_8 = 0;
    return;
}
