/* sub_1408d00c0 @ 0x1408d00c0
 * 222 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d0103 (indirect)
 *   0x1408d012e (indirect)
 *   0x1408d0173 sub_1408bc3a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408d00c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d00c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d00c0_1) == 48, "");

struct s_1408d00c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d00c0_0) == 948, "");

struct s_1408bc3a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d00c0 sub_1408d00c0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_1408d00c0(struct s_1408d00c0_0 *a1, struct s_1408d00c0_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v7, v11;
    uint8_t v3;
    int32_t v8;
    int64_t v9;
    struct s_1408bc3a0_0 *v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    if (v7 == 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v8 = a1->f0x3b0_32 - 1;
    if (v8 < 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v9 = v8;
    do {
        v10 = *(ptr_u *)(a1->f0x3a8_64 + (v9 << 3));
        if (v10 == NULL) goto continue_b8;
        v11 = sub_1408bc3a0(v10, v7);
        if (v11 != 0) {
            *(uint64_u *)a3 = v11;
            return;
        }
    continue_b8:
        v9 = v9 - 1;
    } while (v9 > -1);
    *(uint64_u *)a3 = 0;
    return;
}
