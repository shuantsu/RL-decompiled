/* sub_1409a5a60 @ 0x1409a5a60
 * 322 bytes, 10 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a5a9c (indirect)
 *   0x1409a5ac1 (indirect)
 *   0x1409a5af8 (indirect)
 *   0x1409a5b2b sub_1402790b0
 *   0x1409a5b3a sub_1402790b0
 *   0x1409a5b56 (indirect)
 *   0x1409a5b6e (indirect)
 *   0x1409a5b8f (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409a5a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a5a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5a60_1) == 48, "");

struct s_1409a5a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1402790b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5a60_0) == 480, "");

struct s_1409a5a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1402790b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5a60_32) == 480, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a5a60 sub_1409a5a60 (322 bytes)
// likely: that there is no result (heuristic)
void sub_1409a5a60(struct s_1409a5a60_0 *a1, struct s_1409a5a60_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v13, *v15;
    uint64_t v2, v3, v5, v10, v14;
    bool v7;
    uint32_t v9, v16;
    struct s_1409a5a60_32 *v11;
    struct s_1402790b0_0 *v12;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_3 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = shadow_1 != 0;
    v8 = v6 + 1;
    shadow_1 = v7;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 != 65) {
        v9 = v7;
    } else {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
        v9 = shadow_1;
    }
    v11 = (struct s_1409a5a60_32 *)shadow_3;
    if (v11 == NULL || (void *)v11 == a1) {
        return;
    }
    v12 = (struct s_1402790b0_0 *)a1->f0x1d8_64;
    if (v12 == NULL) {
        return;
    }
    if (v11->f0x1d8_64 != 0) {
        v13 = (void *)sub_1402790b0(v12);
        v14 = sub_1402790b0(v11->f0x1d8_64);
        if (v13 != NULL && v14 != 0) {
            v15 = (void *)VCALL(v13, 1)(v13) /* likely */;
            v16 = (uint32_t)VCALL(v15, 42)(v15, v13, v14) /* likely */;
            VCALL(v15, 41)(v15, v13, v14, v9 == 0 ? v16 & 0xfffffffe : v16 | 1) /* likely */;
        }
    }
    return;
}
