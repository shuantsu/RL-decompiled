/* sub_140ffd690 @ 0x140ffd690
 * 107 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffd6c6 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ffd690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffd690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd690_32) == 32, "");

// 0x140ffd690 sub_140ffd690 (107 bytes)
// likely: the result (heuristic)
int8_t sub_140ffd690(void *a1, void *a2)
{
    uint64_t v1;
    struct s_140ffd690_32 *v2;
    uint32_t v3;

    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3) + 216);
        if (v2 == NULL || v2->f0x18_64 != (uint64_t)a2) goto continue_b4;
        if ((uint8_t)VCALL(v2, 23)(v2) /* likely */ != 0) {
            return 1;
        }
    continue_b4:
        v3 = (uint32_t)v1 + 1;
        v1 = v3;
    } while (v3 < 2);
    return 0;
}
