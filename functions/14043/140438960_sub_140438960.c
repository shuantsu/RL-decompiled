/* sub_140438960 @ 0x140438960
 * 39 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043897e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140438960(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140438960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438960_32) == 32, "");

// 0x140438960 sub_140438960 (39 bytes)
// likely: that there is no result (heuristic)
void sub_140438960(void *a1)
{
    struct s_140438960_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x1c_32;
        v1->f0x1c_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    return;
}
