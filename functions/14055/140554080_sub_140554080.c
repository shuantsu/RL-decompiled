/* sub_140554080 @ 0x140554080
 * 210 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405540c1 (indirect)
 *   0x140554144 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140554080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140554080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140554080_0) == 172, "");

// 0x140554080 sub_140554080 (210 bytes)
// likely: that there is no result (heuristic)
void sub_140554080(struct s_140554080_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v9;
    int64_t v2;
    int32_t v4, v7;
    uint32_t v5, v8;

    if (a1->f0xa8_32 == 0) {
        v1 = (void *)a1->f0x90_64;
        VCALL(v1, 14)(v1, a2) /* likely */; return;
    }
    if (a1->f0x9c_32 != 0) {
        return;
    }
    v2 = a2 - VCALL(a1, 11)(a1) /* likely */;
    if (v2 > 0) {
        v3 = (void *)a1->f0xa0_64;
        v4 = a1->f0x98_32;
        for (;;) {
            v5 = v4 + 1;
            v2 = v2 - (uint64_t)*(uint16_u *)(*(uint64_u *)v3 + ((int64_t)v4 << 1) - 2);
            a1->f0x98_32 = v5;
            if (v2 > 0) {
                v4 = v5;
            } else {
                break;
            }
        }
        a1->f0x98_32 = v4 + 2;
    } else if (v2 <= -1) {
        v6 = (void *)a1->f0xa0_64;
        v7 = a1->f0x98_32;
        do {
            v8 = v7 - 1;
            v2 = v2 + (uint64_t)*(uint16_u *)(*(uint64_u *)v6 + ((int64_t)v7 << 1) - 2);
            a1->f0x98_32 = v8;
            v7 = v8;
        } while (v2 < 0);
    }
    v9 = (void *)a1->f0x90_64;
    VCALL(v9, 14)(v9, a2) /* likely */;
    return;
}
