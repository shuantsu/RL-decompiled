/* sub_141477e80 @ 0x141477e80
 * 200 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141477eaa (indirect)
 *   0x141477eb7 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141477e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141477e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477e80_0) == 50, "");

// 0x141477e80 sub_141477e80 (200 bytes)
// likely: that there is no result (heuristic)
void sub_141477e80(struct s_141477e80_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v12, v13;
    void *v6, *v7;
    int64_t v11;

    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    if (a2 != NULL) {
        a1->f0x20_64 = VCALL(a2, 1)(a2) /* likely */;
        a1->f0x28_64 = VCALL(a2, 2)(a2) /* likely */;
    }
    v1 = a1->f0x8_64;
    a1->f0x30_16 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 + a1->f0x0_64;
        v4 = *(uint64_u *)v3;
        v5 = *(uint64_u *)(v3 + 8);
        v6 = (void *)(v3 + 24);
        *(uint64_u *)v6 = v4;
        v7 = (void *)(v3 + 32);
        *(uint64_u *)v7 = v5;
        v8 = a1->f0x28_64;
        if (v8 == 0) goto continue_141477f2e;
        v9 = a1->f0x20_64;
        if (v5 != 0) {
            if (v4 > v9) {
                v10 = v8 + v4;
                *(uint64_u *)v6 = v10;
                goto continue_141477f2e;
            }
            if (v9 < v5 + v4) {
                v11 = *(uint64_u *)(v3 + 16);
                if (v11 < 0) {
                    *(uint64_u *)v7 = v8 + v5;
                    goto continue_141477f2e;
                }
                v12 = v11 + v4;
                *(uint64_u *)v6 = v12;
                goto continue_141477f2e;
            }
        }
        if (v4 <= v9) goto continue_141477f2e;
        v13 = v8 + v4;
        *(uint64_u *)v6 = v13;
    continue_141477f2e:
        v2 = v2 + 64;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
