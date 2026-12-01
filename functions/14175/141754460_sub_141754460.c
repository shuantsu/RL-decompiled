/* sub_141754460 @ 0x141754460
 * 77 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175447c (indirect)
 *   0x14175449a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i32@rax sub_141754460(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141754460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141754460_1) == 32, "");

// 0x141754460 sub_141754460 (77 bytes)
// likely: the result (heuristic)
int32_t sub_141754460(uint64_t a1, struct s_141754460_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = a2->f0x8_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
        a2->f0x8_64 = 0;
    }
    v3 = a2->f0x18_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        a2->f0x18_64 = 0;
    }
    return 0;
}
