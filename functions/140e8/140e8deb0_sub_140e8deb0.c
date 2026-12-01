/* sub_140e8deb0 @ 0x140e8deb0
 * 292 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8def1 (indirect)
 *   0x140e8df17 (indirect)
 *   0x140e8df42 (indirect)
 *   0x140e8df79 (indirect)
 *   0x140e8dfa8 sub_14030ad50
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8deb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8deb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8deb0_1) == 48, "");

struct s_140e8deb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8deb0_0) == 116, "");

struct s_140e8deb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8deb0_32) == 72, "");

// 0x140e8deb0 sub_140e8deb0 (292 bytes)
// likely: that there is no result (heuristic)
void sub_140e8deb0(struct s_140e8deb0_0 *a1, struct s_140e8deb0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v14, *v15;
    uint64_t v2, v3, v5, v8, v9, v11, v13, v16;
    uint32_t v10;
    int32_t v12, v18;
    struct s_140e8deb0_32 *v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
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
    v9 = shadow_1;
    v10 = shadow_0;
    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = v11 + a1->f0x68_64;
        if (*(uint64_u *)(v13 + 64) == 0) goto continue_b11;
        v14 = *(ptr_u *)(v13 + 56);
        if (v14 == NULL) goto continue_b11;
        if ((uint32_t)VCALL(v14, 14)(v14) /* likely */ != 0) goto continue_b11;
        v15 = (void *)a1->f0x68_64;
        v16 = v11 + (uint64_t)v15;
        v17 = *(ptr_u *)(v16 + 56);
        if (((uint64_t)v17 == v9 || v17->f0x40_64 == v9) && *(uint32_u *)v16 == v10) {
            sub_14030ad50(v15 + 56 + (int64_t)v12 * 88);
            *(uint8_t *)(v11 + a1->f0x68_64 + 44) = 3;
        }
    continue_b11:
        v18 = v12 + 1;
        v11 = v11 + 88;
        v12 = v18;
    } while (v12 < (int32_t)a1->f0x70_32);
    return;
}
