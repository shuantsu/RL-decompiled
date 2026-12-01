/* sub_14137a620 @ 0x14137a620
 * 290 bytes, 23 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a68c (indirect)
 *   0x14137a6ab (indirect)
 *   0x14137a6c8 (indirect)
 *   0x14137a6eb (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137a620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137a620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14137a620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a620_32) == 32, "");

struct s_14137a620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a620_33) == 56, "");

struct s_14137a620_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a620_34) == 16, "");

// 0x14137a620 sub_14137a620 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_14137a620(void *a1, void *a2, uint64_t a3)
{
    uint64_t rdi; // = rdi at entry
    struct s_14137a620_32 *v1;
    uint64_t v2;
    struct s_14137a620_33 *v3, *v5;
    void *v4, *v7, *v8;
    struct s_14137a620_34 *v6;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_14137a620_32 *)(*(uint64_u *)a1 + 16 + (a3 << 5));
    if (v1->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3) {
            if (v1->f0x10_32 != 0) {
                v3 = (struct s_14137a620_33 *)v1->f0x18_64;
                v4 = (void *)v3->f0x28_64;
                if (v4 == NULL || *(uint64_u *)a2 == 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 0;
                } else {
                    rdi = (uint8_t)VCALL(v4, 5)(v4, v3->f0x30_64, a2) /* likely */;
                }
            } else {
                v5 = (struct s_14137a620_33 *)v1->f0x18_64;
                v6 = (struct s_14137a620_34 *)VCALL(v5, 1)(v5, &local_28) /* likely */;
                v7 = (void *)v6->f0x0_64;
                if (v7 == NULL || *(uint64_u *)a2 == 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 0;
                } else {
                    rdi = (uint8_t)VCALL(v7, 5)(v7, v6->f0x8_64, a2) /* likely */;
                }
                v8 = (void *)local_28;
                if (v8 != NULL) {
                    VCALL(v8, 2)(v8, local_20) /* likely */;
                }
            }
            if ((uint8_t)rdi != 0) break;
        }
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_14137a620_32 *)(*(uint64_u *)a1 + 16 + (v2 << 5));
    }
    return v2;
}
