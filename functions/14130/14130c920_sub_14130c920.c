/* sub_14130c920 @ 0x14130c920
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\pbkdf2.c
 * contains code of (likely; no name: none is this function's alone): kdf_pbkdf2_new (providers\implementations\kdfs\pbkdf2.c)
 * 151 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c927 __chkstk
 *   0x14130c932 sub_14028edf0
 *   0x14130c959 sub_1411e1a00
 *   0x14130c966 sub_1411f1920
 *   0x14130c97c sub_1411f1a40
 *   0x14130c98c sub_1411f1b40
 *   0x14130c9a4 sub_14130cf40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea270 "providers\\implementations\\kdfs\\pbkdf2.c"
 *   0x141fea298 "kdf_pbkdf2_new"
 * interface:
 *   signature: i64@rax sub_14130c920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130c920_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c920_16) == 8, "");

// 0x14130c920 sub_14130c920 (151 bytes)
// likely: the result (heuristic)
struct s_14130c920_16 *sub_14130c920(uint64_t a1)
{
    struct s_14130c920_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_14130c920_16 *)sub_1411e1a00(80);
    if (v1 != NULL) {
        v1->f0x0_64 = a1;
        sub_14130cf40(v1);
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", (uint32_t)((uint64_t)v1 + 75), "kdf_pbkdf2_new");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    return NULL;
}
