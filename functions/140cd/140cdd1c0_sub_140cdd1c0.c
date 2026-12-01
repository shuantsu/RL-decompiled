/* sub_140cdd1c0 @ 0x140cdd1c0
 * 141 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdd20a (indirect)
 *   0x140cdd22a sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cdd1c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdd1c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd1c0_0) == 16, "");

// 0x140cdd1c0 sub_140cdd1c0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_140cdd1c0(struct s_140cdd1c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v8;
    void *v4, *v5, *v6, *v7;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)(a1->f0x0_64 + v2);
            v5 = v4 + 24;
            if ((*(uint8_t *)v5 & 0x40) != 0) {
                v6 = v4 + 16;
                v7 = *(ptr_u *)v6;
                VCALL(v7, 2)(v7, v4, *(uint64_u *)(v4 + 32)) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            *(uint32_u *)v5 = 0;
            v2 = v2 + 48;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
