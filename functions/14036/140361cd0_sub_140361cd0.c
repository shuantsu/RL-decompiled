/* sub_140361cd0 @ 0x140361cd0
 * 236 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140361d00 (indirect)
 *   0x140361d47 sub_1403c4d90
 *   0x140361d61 sub_140398300
 *   0x140361d79 sub_140324820
 *   0x140361db0 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b61880 u"%i"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140361cd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361cd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361cd0_2) == 16, "");

struct s_140361cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361cd0_1) == 48, "");

struct s_140361cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140361cd0_33 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140361cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361cd0_32) == 208, "");

struct s_140361cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361cd0_33) == 489, "");

struct s_140361cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361cd0_34) == 124, "");

// 0x140361cd0 sub_140361cd0 (236 bytes)
// likely: that there is no result (heuristic)
void sub_140361cd0(uint64_t a1, struct s_140361cd0_1 *a2, struct s_140361cd0_2 *a3)
{
    void *v1;
    uint64_t v2, v6, v7;
    uint8_t v3;
    struct s_140361cd0_32 *v4;
    struct s_140361cd0_34 *v5;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = shadow_1;
    v4 = *(ptr_u *)&g_1423b0da0;
    if (v4 != NULL && (*(uint8_t *)(v4->f0x50_64 + 488) & 0x40) != 0) {
        v5 = (struct s_140361cd0_34 *)v4->f0xc8_64;
        if (v5 != NULL && v3 < (int32_t)v5->f0x78_32) {
            shadow_3 = *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v3 << 3));
            sub_1403c4d90(&shadow_3, a3);
            return;
        }
    }
    sub_140398300(&local_18, u"%i", v3) /* likely */;
    if ((void *)a3 == &local_18) {
        v6 = local_18;
    } else {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = local_18;
        local_18 = 0;
        a3->f0x8_32 = *(uint32_u *)local_10;
        a3->f0xc_32 = *(uint32_u *)&local_10[4];
        v6 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
