/* sub_140d67630 @ 0x140d67630
 * 196 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d67684 sub_1402d7bd0
 *   0x140d676a3 sub_140324c10
 *   0x140d676ca sub_140303d60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140d67630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d67630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67630_0) == 16, "");

struct s_140d67630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67630_1) == 16, "");

// 0x140d67630 sub_140d67630 (196 bytes)
// likely: the result (heuristic)
int32_t sub_140d67630(struct s_140d67630_0 *a1, struct s_140d67630_1 *a2)
{
    int32_t v1, v5, v6, v7, v8;
    uint64_t v2, v9;
    void *v3, *v10;
    uint32_t v4;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = a2->f0x0_64;
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == v2 && *(uint64_u *)(v3 + 8) == a2->f0x8_64) {
                return v4;
            }
            v5 = v4 + 1;
            v3 = v3 + 32;
            v4 = v5;
        } while ((int32_t)v4 < v1);
    }
    v6 = a1->f0xc_32;
    v7 = v1 + 1;
    a1->f0x8_32 = v7;
    if (v7 > v6) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 32);
        a1->f0xc_32 = v8;
        v9 = a1->f0x0_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 5), 8) /* likely */;
        }
    }
    v10 = (void *)(a1->f0x0_64 + ((int64_t)v1 << 5));
    *(uint32_u *)(v10 + 16) = 0;
    *(uint64_u *)(v10 + 24) = 0;
    sub_140303d60(v10, a2);
    return v1;
}
