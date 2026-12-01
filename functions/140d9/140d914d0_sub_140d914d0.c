/* sub_140d914d0 @ 0x140d914d0
 * 228 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9150f (indirect)
 *   0x140d91535 (indirect)
 *   0x140d91560 (indirect)
 *   0x140d91587 (indirect)
 *   0x140d9159f sub_140da37f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d914d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d914d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d914d0_1) == 48, "");

struct s_140d914d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d914d0_32) == 1888, "");

struct s_140da37f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d914d0 sub_140d914d0 (228 bytes)
// likely: that there is no result (heuristic)
void sub_140d914d0(uint64_t a1, struct s_140d914d0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v12;
    uint64_t v2, v3, v5, v8;
    struct s_140d914d0_32 *v9;
    uint8_t v10;
    int64_t v11;
    struct s_140da37f0_0 *v13;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = *(ptr_u *)&g_1424fb810;
    v10 = shadow_1;
    v11 = shadow_3;
    if (v9 != NULL) {
        v12 = (void *)v9->f0x758_64;
        if (v12 != NULL) {
            v13 = (struct s_140da37f0_0 *)VCALL(v12, 86)(v12) /* likely */;
            if (v13 != NULL) {
                sub_140da37f0(v13, a1, v11, v10);
            }
        }
    }
    return;
}
