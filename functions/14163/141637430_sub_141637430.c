/* sub_141637430 @ 0x141637430
 * 85 bytes, 10 blocks, 29 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141637430(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141637430_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637430_1) == 32, "");

// 0x141637430 sub_141637430 (85 bytes)
// likely: that there is no result (heuristic)
void sub_141637430(uint64_t a1, struct s_141637430_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    bool v3;
    uint64_t v4;

    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    v3 = v2 < 11;
    if (v3) {
        return;
    }
    v4 = v1 >> 9;
    if (((uint8_t)(v1 >> 9) & 1) != 0 || v3) {
        return;
    }
    if (v2 < 16) {
        if (a2->f0x10_64 != 0) {
            ((fn_t)a3)(a1, v2 - 11 < 5 ? (uint64_t)&a2->f0x10_64 : 0, a3, v4) /* likely */; return;
        }
    } else if (v2 <= 17) {
        if (a2->f0x18_64 != 0) {
            ((fn_t)a3)(a1, (void *)a2 + 24, a3, v4) /* likely */; return;
        }
    }
    return;
}
