/* sub_14136ad80 @ 0x14136ad80
 * 74 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136adb5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136ad80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136ad80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14136ad80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ad80_0) == 32, "");

struct s_14136ad80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136ad80_0 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ad80_1) == 20, "");

// 0x14136ad80 sub_14136ad80 (74 bytes)
// likely: that there is no result (heuristic)
void sub_14136ad80(struct s_14136ad80_0 *a1, struct s_14136ad80_1 *a2)
{
    struct s_14136ad80_1 *v1;
    uint64_t v2;

    v1 = (struct s_14136ad80_1 *)a1->f0x18_64;
    if (v1 == a2) {
        return;
    }
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 & 0xfffffffe;
        *(uint64_u *)a1->f0x18_64 = 0;
    }
    a1->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)a1;
        if ((uint8_t)VCALL(a1, 6)(a1) /* likely */ != 0) {
            v2 = a1->f0x18_64 + 16;
            *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
        }
    }
    return;
}
