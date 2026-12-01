/* sub_1409c1710 @ 0x1409c1710
 * 131 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c1737 sub_14096d9a0
 *   0x1409c175a (indirect)
 *   0x1409c177a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c1710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c1710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[12];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c1710_0) == 544, "");

struct s_1409c1710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c1710_1) == 152, "");

// 0x1409c1710 sub_1409c1710 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1409c1710(struct s_1409c1710_0 *a1, struct s_1409c1710_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (a2 != NULL) {
        if (a1->f0x200_32 != a2->f0x94_32) {
            return;
        }
    }
    v1 = (void *)sub_14096d9a0(a1->f0x200_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x210_64;
    if (v2 != 0) {
        VCALL(v1, 8)(v1, v2) /* likely */;
        a1->f0x210_64 = 0;
    }
    v3 = a1->f0x218_64;
    if (v3 != 0) {
        VCALL(v1, 8)(v1, v3) /* likely */;
        a1->f0x218_64 = 0;
    }
    return;
}
