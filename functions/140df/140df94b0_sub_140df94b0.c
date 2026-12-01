/* sub_140df94b0 @ 0x140df94b0
 * 322 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df94f3 (indirect)
 *   0x140df9523 (indirect)
 *   0x140df955c (indirect)
 *   0x140df95b7 sub_140d00c80
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df94b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df94b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df94b0_1) == 48, "");

struct s_140df94b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df94b0_0) == 316, "");

struct s_140df94b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df94b0_32) == 204, "");

struct s_140d00c80_0; /* likely: accessed elsewhere (types.h) */

// 0x140df94b0 sub_140df94b0 (322 bytes)
// likely: that there is no result (heuristic)
void sub_140df94b0(struct s_140df94b0_0 *a1, struct s_140df94b0_1 *a2)
{
    void *v1, *v4, *v6, *v8;
    uint64_t v2, v3, v5, v10, v12, v15;
    bool v7;
    uint32_t v9;
    uint8_t v11;
    int32_t v13, v16, v18, v19;
    struct s_140df94b0_32 *v14;
    struct s_140d00c80_0 *v17;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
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
    v11 = shadow_0;
    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(v12 + a1->f0x130_64);
        if ((int32_t)v14->f0xc8_32 < 1) goto continue_b9;
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v15 + v14->f0xc0_64);
            if (v17 != NULL) {
                sub_140d00c80(v17, v11, v9);
            }
            v18 = v16 + 1;
            v15 = v15 + 8;
            v16 = v18;
        } while (v16 < (int32_t)v14->f0xc8_32);
    continue_b9:
        v19 = v13 + 1;
        v12 = v12 + 8;
        v13 = v19;
    } while (v13 < (int32_t)a1->f0x138_32);
    return;
}
