/* sub_140fd0100 @ 0x140fd0100
 * 218 bytes, 24 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd0167 sub_140fd1db0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518500 g_142518500 read 8
 * interface:
 *   signature: i64@rax sub_140fd0100(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce7b0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fd0100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd0100_32 * */
    uint8_t _pad_0x20[741];
    uint8_t f0x305_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0100_32) == 774, "");

struct s_140fd0100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd0100_33 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0100_33) == 88, "");

// 0x140fd0100 sub_140fd0100 (218 bytes)
// likely: the result (heuristic)
void *sub_140fd0100(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v8;
    bool v2, v6;
    struct s_140fd0100_32 *v3;
    uint64_t v5;
    struct s_140fd0100_33 *v7;

    v1 = *(uint32_u *)a1;
    v2 = v1 != 0;
    if (!v2 && *(uint32_u *)a2 == v1) {
        v3 = *(ptr_u *)&g_142518500;
        while (v3 != NULL) {
            if (v3->f0x305_8 != 0) {
                return (void *)v3;
            }
            v3 = (struct s_140fd0100_32 *)v3->f0x18_64;
        }
        return NULL;
    }
    v4 = *(uint32_u *)a2;
    if (v4 == 0 || !v2) {
        sub_140fd1db0(a1, a2);
    }
    v5 = ((uint64_t)*(uint32_u *)a2 << 32) | *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_142518500;
    v6 = v3 == NULL;
    if (!v6) {
        v7 = (struct s_140fd0100_33 *)v3;
        do {
            if (v7->f0x20_64 == v5) {
                return (void *)v7;
            }
            v7 = (struct s_140fd0100_33 *)v7->f0x18_64;
        } while (v7 != NULL);
    }
    if (v4 != 0) {
        return NULL;
    }
    v8 = *(uint32_u *)a1;
    if (v8 != 0 && a3 != 0 && !v6) {
        do {
            if (*(uint32_u *)((void *)v3 + 84) == v8) {
                return (void *)v3;
            }
            v3 = (struct s_140fd0100_32 *)v3->f0x18_64;
        } while (v3 != NULL);
    }
    return NULL;
}
