/* sub_140e039f0 @ 0x140e039f0
 * 296 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e03a32 (indirect)
 *   0x140e03a5b (indirect)
 *   0x140e03a86 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e039f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e039f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e039f0_1) == 48, "");

struct s_140e039f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e039f0_0) == 644, "");

struct s_140e039f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e039f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e039f0_32) == 88, "");

struct s_140e039f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e039f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e039f0_33) == 136, "");

// 0x140e039f0 sub_140e039f0 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140e039f0(struct s_140e039f0_0 *a1, struct s_140e039f0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v11, *v12, *v13;
    uint64_t v2, v3, v5, v8, v10;
    int32_t v9;
    struct s_140e039f0_32 *v14;
    struct s_140e039f0_33 *v15;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = shadow_0;
    if (v9 < 0 || v9 >= (int32_t)a1->f0x280_32) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v10 = (int64_t)v9 * 304 + a1->f0x278_64;
    v11 = *(ptr_u *)(v10 + 120);
    v12 = v11 + ((int64_t)*(int32_u *)(v10 + 128) << 3);
    if (v11 == v12) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v13 = (void *)shadow_1;
    do {
        v14 = *(ptr_u *)v11;
        if (v14 == NULL) goto continue_b11;
        if (v13 != NULL) {
            v15 = (struct s_140e039f0_33 *)v14->f0x50_64;
            if (v15 == NULL) goto continue_b11;
            while (v15 != v13) {
                v15 = (struct s_140e039f0_33 *)v15->f0x80_64;
                if (v15 == NULL) goto continue_b11;
            }
        }
        *(ptr_u *)a3 = v14;
        return;
    continue_b11:
        v11 = v11 + 8;
    } while (v11 != v12);
    *(uint64_u *)a3 = 0;
    return;
}
