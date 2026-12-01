/* sub_141370e30 @ 0x141370e30
 * 150 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141370e66 sub_1413713b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141370e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141370e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141370e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370e30_0) == 120, "");

struct s_141370e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370e30_32) == 26, "");

// 0x141370e30 sub_141370e30 (150 bytes)
// likely: the result (heuristic)
void *sub_141370e30(struct s_141370e30_0 *a1, uint64_t a2, void *a3)
{
    struct s_141370e30_32 *v1, *v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = (struct s_141370e30_32 *)a1->f0x70_64;
    v2 = a2 + 16;
    if (v1 == NULL || v1->f0x18_16 < v2) {
        if ((uint8_t)sub_1413713b0(a1, v2) == 0) {
            return NULL;
        }
    }
    v3 = (struct s_141370e30_32 *)a1->f0x70_64;
    v4 = (void *)v3 - v3->f0x18_16;
    v5 = v4 + 4096;
    *(ptr_u *)v5 = a3;
    *(uint32_u *)(v4 + 4104) = 1;
    *(uint16_u *)(v4 + 4108) = (uint16_t)(uint64_t)v3 - (uint16_t)(uint64_t)v5;
    *(uint8_t *)(v4 + 4110) = (uint8_t)(a2 >> 4) + 1;
    *(uint8_t *)(v4 + 4111) = 0;
    v3->f0x18_16 = v3->f0x18_16 - (uint16_t)v2;
    return v5;
}
