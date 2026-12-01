/* sub_141397420 @ 0x141397420
 * 197 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139745d sub_141397420
 *   0x1413974b6 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141397420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141397010_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141397420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141397420_1 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141397420_1 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397420_1) == 80, "");

// 0x141397420 sub_141397420 (197 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141397420(void *a1, struct s_141397420_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4;
    struct s_141397420_1 *v2;

    if (a2 == NULL) {
        return;
    }
    do {
        v1 = a4;
        sub_141397420(a1, a2->f0x18_64, a3, v1) /* likely */;
        v2 = a2;
        do {
            v3 = ((uint64_t)v2 + 4095) & 0xfffffffffffff000;
            v4 = ((v2->f0x48_64 << ((uint8_t)*(uint64_u *)a1 & 0x3f)) + (uint64_t)v2) & 0xfffffffffffff000;
            if (v3 + 4096 <= v4) {
                VCALL(a3, 1)(a3, v1, 0, v3, v4 - v3) /* likely */;
            }
            v2 = (struct s_141397420_1 *)v2->f0x8_64;
        } while (v2 != a2);
        a2 = (struct s_141397420_1 *)a2->f0x20_64;
    } while (a2 != NULL);
    return;
}
