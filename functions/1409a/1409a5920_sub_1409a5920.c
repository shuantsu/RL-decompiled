/* sub_1409a5920 @ 0x1409a5920
 * 317 bytes, 13 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a595c (indirect)
 *   0x1409a598e (indirect)
 *   0x1409a59c5 (indirect)
 *   0x1409a59f5 (indirect)
 *   0x1409a5a15 (indirect)
 *   0x1409a5a39 (indirect)
 *   0x1409a5a4c (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409a5920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a5920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5920_1) == 48, "");

struct s_1409a5920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[792];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5920_0) == 1448, "");

// 0x1409a5920 sub_1409a5920 (317 bytes)
// likely: that there is no result (heuristic)
void sub_1409a5920(struct s_1409a5920_0 *a1, struct s_1409a5920_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v11, *v13;
    uint64_t v2, v3, v5, v10, v14;
    bool v7, v12;
    uint32_t v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    shadow_0 = 0;
    shadow_1 = shadow_1 != 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = shadow_0 != 0;
    v8 = v6 + 1;
    shadow_0 = v7;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 != 65) {
        v9 = v7;
    } else {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
        v9 = shadow_0;
    }
    if (a1->f0x280_64 == 0) {
        return;
    }
    v11 = (void *)a1->f0x5a0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = shadow_1 == 0;
    if (!v12 && v9 != 0) {
        VCALL(v11, 31)(v11, 3) /* likely */;
        return;
    }
    v13 = *(ptr_u *)v11;
    if (!v12) {
        VTCALL(v13, 31)(v11, 1) /* likely */;
        return;
    }
    v14 = *(uint64_u *)(v13 + 248);
    if (v9 != 0) {
        ((fn_t)v14)(v11, 2) /* likely */;
        return;
    }
    ((fn_t)v14)(v11, 0) /* likely */;
    return;
}
