/* sub_140fa5190 @ 0x140fa5190
 * 134 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa51cb sub_140fa5080
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fa5190(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5190_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5190_32) == 12, "");

// 0x140fa5190 sub_140fa5190 (134 bytes)
// likely: the result (heuristic)
int8_t sub_140fa5190(void *a1)
{
    struct s_140fa5190_32 *v1;
    uint32_t v2, v3, v6, v7, v8;
    uint64_t v4;
    uint8_t v5;

    v1 = a1 + 72;
    v2 = 0;
    for (;;) {
        v1->f0x8_32 = 0;
        if (v1->f0x0_32 <= 11) {
            v3 = v1->f0x4_32;
            if (v3 <= 10) {
                v4 = sub_140fa5080((void *)v1 - 8, 11 - v3);
                if ((uint8_t)v4 == 0) {
                    v5 = 0;
                    break;
                }
            }
        }
        v1->f0x0_32 = 11;
        v6 = 0;
        do {
            v7 = v6 + 1;
            *(uint64_u *)(*(uint64_u *)((void *)v1 - 8) + ((uint64_t)v6 << 3)) = 0;
            v6 = v7;
        } while (v6 < v1->f0x0_32);
        v8 = v2 + 1;
        if (v8 >= 13) {
            v5 = 1;
            break;
        }
        v1 = (void *)v1 + 88;
        v2 = v8;
    }
    return v5;
}
