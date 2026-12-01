/* sub_1408e7210 @ 0x1408e7210
 * 217 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e725a (indirect)
 *   0x1408e7285 (indirect)
 *   0x1408e729b sub_140900e00
 *   0x1408e72c2 sub_140906ef0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408e7210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e7210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7210_1) == 48, "");

struct s_1408e7210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7210_0) == 648, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e7210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7210_32) == 112, "");

// 0x1408e7210 sub_1408e7210 (217 bytes)
// likely: that there is no result (heuristic)
void sub_1408e7210(struct s_1408e7210_0 *a1, struct s_1408e7210_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6, v8;
    uint8_t v3;
    struct s_140900e00_0 *v7, *v10;
    struct s_1408e7210_32 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
    v7 = (struct s_140900e00_0 *)a1->f0x280_64;
    v8 = shadow_0;
    if (v7 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v9 = (struct s_1408e7210_32 *)sub_140900e00(v7, v8);
    if (v9 != NULL) {
        *(uint64_u *)a3 = v9->f0x68_64;
        return;
    }
    if (v8 != 0) {
        v10 = (struct s_140900e00_0 *)a1->f0x280_64;
        if (v10 != NULL) {
            if ((uint32_t)sub_140906ef0(v10, v8) != -1) {
                *(uint64_u *)a3 = v8;
                return;
            }
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}
