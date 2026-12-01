/* sub_14096a530 @ 0x14096a530
 * 138 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096a55b (indirect)
 *   0x14096a574 (indirect)
 *   0x14096a58b (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14096a530(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096a530_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096a530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096a530_0) == 180, "");

// 0x14096a530 sub_14096a530 (138 bytes)
// likely: that there is no result (heuristic)
void sub_14096a530(struct s_14096a530_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x88_64;
    if (v1 == NULL) {
        v2 = a1->f0xb0_32;
        a1->f0xb0_32 = (((a2 << 8) ^ v2) & 0x100) ^ v2;
        return;
    }
    v3 = VCALL(v1, 27)(v1, 2) /* likely */;
    if (a2 == 0) {
        if ((uint8_t)v3 == 0) {
            VCALL(v1, 25)(v1, 2) /* likely */;
        }
    } else if ((uint8_t)v3 != 0) {
        VCALL(v1, 26)(v1, 2) /* likely */;
    }
    v2 = a1->f0xb0_32;
    a1->f0xb0_32 = (((a2 << 8) ^ v2) & 0x100) ^ v2;
    return;
}
