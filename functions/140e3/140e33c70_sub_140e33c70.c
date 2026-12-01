/* sub_140e33c70 @ 0x140e33c70
 * 174 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33cea sub_14037ce70
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e33c70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e33c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33c70_1) == 12, "");

struct s_14037ce70_1; /* likely: accessed elsewhere (types.h) */

struct s_140e33c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33c70_32) == 132, "");

// 0x140e33c70 sub_140e33c70 (174 bytes)
// likely: the result (heuristic)
void *sub_140e33c70(uint64_t a1, struct s_140e33c70_1 *a2, struct s_14037ce70_1 *a3, uint64_t a4)
{
    void *v1, *v2;
    struct s_140e33c70_32 *v3;
    int32_t v4;
    uint64_t v5, v6;

    v1 = (void *)a2->f0x0_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
    if (v1 == v2) {
        return NULL;
    }
    for (;;) {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_b11;
        v4 = v3->f0x68_32;
        if (v4 != 0) {
            v5 = v3->f0x60_64;
            v6 = v5 + ((int64_t)v4 << 3);
            if (v5 >= v6) goto continue_b11;
            while (*(uint64_u *)v5 != a4) {
                v5 = v5 + 8;
                if (v5 >= v6) goto continue_b11;
            }
            if ((uint32_t)((v5 - v3->f0x60_64) >> 3) == -1) goto continue_b11;
        }
        if (v3->f0x80_32 == 0) break;
        if ((uint32_t)sub_14037ce70((void *)v3 + 120, a3) != 0) break;
    continue_b11:
        v1 = v1 + 8;
        if (v1 == v2) {
            return NULL;
        }
    }
    return (void *)v3;
}
