/* sub_1414500d0 @ 0x1414500d0
 * 142 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141450104 sub_14144e520
 *   0x14145011a sub_1413f0ff0
 *   0x14145012c (indirect)
 *   0x14145013c (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414500d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414500d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414500d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414500d0_32) == 32, "");

struct s_1414500d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414500d0_33) == 4, "");

// 0x1414500d0 sub_1414500d0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1414500d0(void *a1, uint64_t a2)
{
    void *v1, *v5, *v6;
    struct s_1414500d0_32 *v2;
    struct s_1414500d0_33 *v3;
    uint32_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1 - 8 + (a2 << 3);
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b7;
        sub_14144e520((void *)v2 + 32);
        v3 = (struct s_1414500d0_33 *)v2->f0x18_64;
        if (v3 != NULL) {
            v4 = v3->f0x0_32;
            v3->f0x0_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413f0ff0(v3);
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v3) /* likely */;
            }
        }
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v2) /* likely */;
    continue_b7:
        v1 = v1 - 8;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
