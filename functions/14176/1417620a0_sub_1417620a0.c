/* sub_1417620a0 @ 0x1417620a0
 * 208 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417620d1 sub_141747170
 *   0x1417620e8 (indirect)
 *   0x14176211b memcpy (import)
 *   0x141762127 sub_141747170
 *   0x141762136 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417620a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417620a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417620a0_0) == 44, "");

// 0x1417620a0 sub_1417620a0 (208 bytes)
// likely: the result (heuristic)
uint64_t sub_1417620a0(struct s_1417620a0_0 *a1)
{
    uint16_t v1, v5;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v7;

    v1 = a1->f0x2a_16;
    if ((uint32_t)a1->f0x28_16 + 1 > v1) {
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 1;
        } else {
            v2 = 1;
        }
        v3 = (void *)sub_141747170();
        v4 = VCALL(v3, 0)(v3, (uint64_t)v2 << 3, 65) /* likely */;
        if (v4 == 0) {
            return v4;
        }
        v5 = a1->f0x2a_16;
        if (v5 != 0) {
            memcpy(v4, a1->f0x18_64, (uint64_t)v5 << 3) /* likely */;
            if (a1->f0x18_64 != 0) {
                v6 = (void *)sub_141747170();
                VCALL(v6, 3)(v6, a1->f0x18_64) /* likely */;
                a1->f0x18_64 = 0;
            }
        }
        a1->f0x18_64 = v4;
        a1->f0x2a_16 = v2;
    }
    v7 = a1->f0x20_64;
    *(uint64_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x28_16 << 3)) = v7;
    a1->f0x28_16 = a1->f0x28_16 + 1;
    return (v7 & 0xffffffffffffff00) | 1;
}
