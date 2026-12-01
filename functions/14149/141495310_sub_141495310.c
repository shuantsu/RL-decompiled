/* sub_141495310 @ 0x141495310
 * 141 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149535b (indirect)
 *   0x14149536b (indirect)
 *   0x14149537b (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141495310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141495310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141495310_1 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495310_0) == 9, "");

struct s_141495310_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495310_1) == 32, "");

// 0x141495310 sub_141495310 (141 bytes)
// likely: the result (heuristic)
struct s_141495310_0 *sub_141495310(struct s_141495310_0 *a1, struct s_141495310_1 *a2)
{
    struct s_141495310_1 *v1;
    void *v2, *v3, *v5, *v6, *v7;
    uint32_t v4;

    v1 = (struct s_141495310_1 *)a1->f0x0_64;
    if (v1 == a2) {
        a1->f0x8_8 = a2 != NULL;
        return a1;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 != 0) {
            a1->f0x8_8 = 0;
            v2 = (void *)(v1->f0x18_64 & 0xfffffffffffffffc);
            v3 = v2 + 8;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v4 - 1;
            if (v4 == 1) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v2) /* likely */;
            }
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v1->f0x0_64) /* likely */;
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v1) /* likely */;
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return a1;
}
