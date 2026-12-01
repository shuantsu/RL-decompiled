/* sub_140dfe320 @ 0x140dfe320
 * 193 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfe361 (indirect)
 *   0x140dfe38c (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfe320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfe320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe320_1) == 48, "");

struct s_140dfe320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfe320_0) == 108, "");

// 0x140dfe320 sub_140dfe320 (193 bytes)
// likely: that there is no result (heuristic)
void sub_140dfe320(struct s_140dfe320_0 *a1, struct s_140dfe320_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    int32_t v7, v8, v9, v10, v11;
    uint32_t v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0x64_32;
    *(uint64_u *)shadow_1 = 0;
    if (v7 < 1) {
        *(uint64_u *)a3 = *(uint64_u *)shadow_1;
        return;
    }
    v8 = a1->f0x68_32;
    if (v8 >= 1) {
        v9 = shadow_0;
        v10 = v8 - 1;
        v11 = v9 / v7;
        if (v11 < 0) {
            v12 = 0;
        } else {
            v12 = v11 < v10 ? v11 : v10;
        }
        *(uint32_u *)shadow_1 = v12;
        *(uint32_u *)&shadow_1[4] = v9 - v7 * v12;
    }
    *(uint64_u *)a3 = *(uint64_u *)shadow_1;
    return;
}
