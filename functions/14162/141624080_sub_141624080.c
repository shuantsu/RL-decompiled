/* sub_141624080 @ 0x141624080
 * 256 bytes, 16 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141624113 sub_141618590
 *   0x141624132 (indirect)
 *   0x141624151 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141624080(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141624080_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624080_0) == 40, "");

struct s_141618590_0; /* likely: accessed elsewhere (types.h) */

// 0x141624080 sub_141624080 (256 bytes)
// likely: that there is no result (heuristic)
void sub_141624080(struct s_141624080_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3, *v8, *v9;
    struct s_141618590_0 *v7;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = a1->f0x8_64;
        v3 = (void *)(a1->f0x20_64 + ((v1 - 1) << 3));
        if (v2 == 0) {
            v4 = 0;
        } else {
            v4 = v2 >> 6;
        }
        do {
            a1->f0x10_64 = a1->f0x10_64 - 1;
            v5 = a1->f0x10_64;
            if (v5 >= v4) {
                if (v5 != v4) {
                    v6 = 0;
                } else {
                    v6 = a1->f0x8_32 & 0x3f;
                }
            } else {
                v6 = 64;
            }
            v7 = (struct s_141618590_0 *)(*(uint64_u *)v3 - 136 + v6 * 136);
            if (v6 == 0) goto continue_b12;
            do {
                sub_141618590(v7);
                v7 = (void *)v7 - 136;
                v6 = v6 - 1;
            } while (v6 != 0);
        continue_b12:
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, *(uint64_u *)v3) /* likely */;
            v3 = v3 - 8;
        } while (a1->f0x10_64 != 0);
        a1->f0x10_64 = a1->f0x10_64 - 1;
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, a1->f0x20_64) /* likely */;
    }
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    return;
}
