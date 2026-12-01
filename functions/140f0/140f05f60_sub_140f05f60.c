/* sub_140f05f60 @ 0x140f05f60
 * 290 bytes, 26 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f05fd5 sub_1402d4070
 *   0x140f06041 sub_140324820
 *   0x140f06074 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f05f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f05f60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05f60_1) == 66, "");

struct s_140f05f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05f60_0) == 108, "");

struct s_140f05f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05f60_32) == 162, "");

// 0x140f05f60 sub_140f05f60 (290 bytes)
// likely: the result (heuristic)
void *sub_140f05f60(struct s_140f05f60_0 *a1, struct s_140f05f60_1 *a2)
{
    void *v1, *v2;
    struct s_140f05f60_32 *v3;
    uint8_t v4;
    uint64_t v5, v7, v8, v9;
    uint32_t v6;

    v1 = (void *)a1->f0x60_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x68_32 << 3);
    while (v1 != v2) {
        v3 = *(ptr_u *)v1;
        v4 = v3->f0xa0_8;
        if (v4 != a2->f0x40_8 || v3->f0xa1_8 != a2->f0x41_8) goto continue_b18;
        if (v4 == 2 || v4 == 3) {
            if (v3->f0x60_64 == 0 || a2->f0x0_64 == 0) {
                v5 = v3->f0x68_64;
                if (v5 == 0) {
                    v6 = v3->f0x60_64 == a2->f0x0_64;
                } else {
                    v7 = a2->f0x8_64;
                    if (v7 == 0) {
                        v6 = v3->f0x60_64 == a2->f0x0_64;
                    } else if (v5 != v7 || v3->f0x70_64 != a2->f0x10_64) {
                        v6 = 0;
                    } else {
                        v6 = 1;
                    }
                }
            } else {
                v6 = v3->f0x60_64 == a2->f0x0_64;
            }
        } else if (v4 != 11) {
            v6 = v3->f0x60_64 == a2->f0x0_64;
        } else {
            v6 = (uint32_t)sub_1402d4070((void *)v3 + 144, (void *)a2 + 48);
        }
        if (v6 == 0) goto continue_b18;
        a2->f0x38_64 = 0;
        v8 = a2->f0x30_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            a2->f0x30_64 = 0;
        }
        return (void *)v3;
    continue_b18:
        v1 = v1 + 8;
    }
    a2->f0x38_64 = 0;
    v9 = a2->f0x30_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a2->f0x30_64 = 0;
    }
    return NULL;
}
