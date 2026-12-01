/* sub_1409a6c40 @ 0x1409a6c40
 * 204 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a6c7e (indirect)
 *   0x1409a6cb5 (indirect)
 *   0x1409a6cd8 (indirect)
 *   0x1409a6cf6 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409a6c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a6c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a6c40_1) == 48, "");

struct s_1409a6c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[792];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a6c40_0) == 1448, "");

// 0x1409a6c40 sub_1409a6c40 (204 bytes)
// likely: that there is no result (heuristic)
void sub_1409a6c40(struct s_1409a6c40_0 *a1, struct s_1409a6c40_1 *a2)
{
    void *v1, *v4, *v6, *v9, *v10;
    uint64_t v2, v3, v8;
    bool v5;
    uint32_t v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = shadow_0 != 0;
    v6 = v4 + 1;
    shadow_0 = v5;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 != 65) {
        v7 = v5;
    } else {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
        v7 = shadow_0;
    }
    if (a1->f0x280_64 == 0) {
        return;
    }
    v9 = (void *)a1->f0x5a0_64;
    if (v9 != NULL) {
        v10 = *(ptr_u *)v9;
        if (v7 != 0) {
            VTCALL(v10, 93)(v9) /* likely */;
            return;
        }
        VTCALL(v10, 92)(v9, 0.39999998f) /* likely */;
    }
    return;
}
