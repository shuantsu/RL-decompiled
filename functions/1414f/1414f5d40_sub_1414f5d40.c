/* sub_1414f5d40 @ 0x1414f5d40
 * 124 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5d77 sub_141375160
 *   0x1414f5d9a (indirect)
 *   0x1414f5da3 sub_141374610
 *   0x1414f5dab sub_14135f070
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414f5d40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f5d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f5d40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5d40_0) == 24, "");

struct s_1414f5d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5d40_32) == 104, "");

// 0x1414f5d40 sub_1414f5d40 (124 bytes)
// likely: the result (heuristic)
int8_t sub_1414f5d40(struct s_1414f5d40_0 *a1, struct s_1413743d0_0 *a2)
{
    struct s_1414f5d40_32 *v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = (struct s_1414f5d40_32 *)a1->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        sub_141375160(a2);
        return 0;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v3 + (v4 << 4)) == 0) break;
        v4 = (uint32_t)v5 + 1;
        if (v4 >= v2) {
            sub_141375160(a2);
            return 0;
        }
        v5 = v4;
    }
    if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v5 << 4) + 8) != 0) {
        v6 = (void *)v1->f0x48_64;
        sub_141374610(a2, VCALL(v6, 12)(v6, v1, v5, v2) /* likely */);
        if ((uint8_t)sub_14135f070(a2) != 0) {
            return 1;
        }
    }
    sub_141375160(a2);
    return 0;
}
