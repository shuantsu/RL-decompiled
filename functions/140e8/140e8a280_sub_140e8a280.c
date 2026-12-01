/* sub_140e8a280 @ 0x140e8a280
 * 167 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8a2ba (indirect)
 *   0x140e8a2dc sub_1403a9c70
 *   0x140e8a2ef (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 addr
 *   0x1425172f8 g_1425172f8 read 8
 * interface:
 *   signature: void sub_140e8a280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8a280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a280_1) == 48, "");

struct s_140e8a280_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a280_2) == 12, "");

struct s_140e8a280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a280_0) == 8, "");

struct s_140e8a280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a280_32) == 12, "");

// 0x140e8a280 sub_140e8a280 (167 bytes)
// likely: that there is no result (heuristic)
void sub_140e8a280(struct s_140e8a280_0 *a1, struct s_140e8a280_1 *a2, struct s_140e8a280_2 *a3)
{
    void *v1, *v2, *v4, *v7;
    uint64_t v3, v5, v6;
    struct s_140e8a280_32 *v8;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = *(uint64_u *)&g_1425172f8;
    shadow_0 = 0;
    v6 = *(uint64_u *)(v4 + 536);
    ((fn_t)v6)(a1, sub_1403a9c70(a1, v5, 0), &shadow_0, 0) /* likely */;
    v7 = (void *)shadow_0;
    if (v7 != NULL) {
        v8 = v7 + 144;
    } else {
        v8 = (struct s_140e8a280_32 *)&g_1423e7980;
    }
    v9 = v8->f0x8_32;
    a3->f0x0_64 = v8->f0x0_64;
    a3->f0x8_32 = v9;
    return;
}
