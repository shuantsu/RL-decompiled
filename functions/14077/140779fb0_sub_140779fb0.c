/* sub_140779fb0 @ 0x140779fb0
 * 142 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140779fea class_141c99cd0::~class_141c99cd0
 *   0x140779ffc sub_140324820
 *   0x14077a01b sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140779fb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140779fb0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140779fb0_0) == 16, "");

// 0x140779fb0 sub_140779fb0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_140779fb0(struct s_140779fb0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
            class_141c99cd0__dtor((struct class_141c99cd0 *)(v4 + 40));
            *(uint64_u *)(v4 + 16) = 0;
            v5 = (void *)(v4 + 8);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 80;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
