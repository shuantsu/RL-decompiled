/* sub_1417d68d0 @ 0x1417d68d0
 * 166 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6915 free (import)
 *   0x1417d6934 (indirect)
 *   0x1417d6954 free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d68d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d68d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d68d0_0) == 24, "");

struct s_1417d68d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d68d0_32) == 24, "");

// 0x1417d68d0 sub_1417d68d0 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d68d0(struct s_1417d68d0_0 *a1)
{
    int64_t v1, v6;
    uint64_t v2, v4, v7;
    struct s_1417d68d0_32 *v3;
    void *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 - 8);
            if (v3 == NULL) goto continue_b6;
            v4 = v3->f0x0_64;
            if (v4 != 0) {
                free(v4) /* likely */;
            }
            v3->f0x0_64 = 0;
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v3) /* likely */;
        continue_b6:
            a1->f0x8_64 = a1->f0x8_64 - 8;
            v6 = a1->f0x8_64 - a1->f0x0_64;
        } while ((uint32_t)((uint64_t)v6 >> 3) != 0);
        v2 = v6 >> 3;
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        v2 = free(v7) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return v2;
}
