/* sub_140fdbd50 @ 0x140fdbd50
 * 225 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdbd6e sub_140fdd850
 *   0x140fdbe0b memmove (import)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517fb8 g_142517fb8 read 8
 * interface:
 *   signature: i32@rax sub_140fdbd50(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdbd50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbd50_2) == 56, "");

struct s_140fdbd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fdbd50_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbd50_32) == 44, "");

// 0x140fdbd50 sub_140fdbd50 (225 bytes)
// likely: the result (heuristic)
int32_t sub_140fdbd50(uint64_t a1, uint32_t a2, struct s_140fdbd50_2 *a3)
{
    struct s_140fdbd50_32 *v1;
    void *v2, *v3, *v5;
    uint64_t v4;

    if (a3 == NULL) {
        v1 = *(ptr_u *)&g_142517fb8;
        if (v1 == NULL) {
            return 1;
        }
        do {
            v2 = (void *)v1->f0x20_64;
            v3 = v2 + (uint64_t)v1->f0x28_32 * 12;
            if (v2 == v3) goto continue_b12;
            while (*(uint32_u *)v2 != a2) {
                v2 = v2 + 12;
                if (v2 == v3) goto continue_b12;
            }
            v4 = v1->f0x20_64 + (uint64_t)(v1->f0x28_32 - 1) * 12;
            if ((uint64_t)v2 < v4) {
                memmove(v2, v2 + 12, (uint32_t)((int64_t)(v4 - (uint64_t)v2) / 12 * 3) << 2) /* likely */;
            }
            v1->f0x28_32 = v1->f0x28_32 - 1;
        continue_b12:
            v1 = (struct s_140fdbd50_32 *)v1->f0x10_64;
        } while (v1 != NULL);
    } else {
        v5 = (void *)a3->f0x30_64;
        if (v5 != NULL) {
            sub_140fdd850(v5 + 32, a2);
            return 1;
        }
    }
    return 1;
}
