/* sub_140d00d00 @ 0x140d00d00
 * 315 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d00d64 sub_140cfb600
 *   0x140d00d80 sub_14038e7a0
 *   0x140d00db9 (indirect)
 *   0x140d00ddf sub_14038f780
 *   0x140d00dfe (indirect)
 *   0x140d00e0f sub_140324820
 *   0x140d00e23 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d00d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00d00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00d00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00d00_2) == 32, "");

struct s_140d00d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00d00_1) == 12, "");

struct s_140d00d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d00d00_32 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00d00_0) == 136, "");

struct s_140d00d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d00d00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00d00_32) == 104, "");

struct s_140d00d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00d00_33) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d00d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00d00_34) == 136, "");

// 0x140d00d00 sub_140d00d00 (315 bytes)
// likely: that there is no result (heuristic)
void sub_140d00d00(struct s_140d00d00_0 *a1, struct s_140d00d00_1 *a2, struct s_140d00d00_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    struct s_140d00d00_34 *v3;
    uint64_t v7;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_e0[4];
    uint64_t local_d8;
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    local_c8 = (uint64_t)a3;
    v1 = a1->f0x78_32 & 0x8f;
    if (v1 != 8) {
        if (v1 - 9 > 1) goto L_b10;
    }
    local_e8 = 0;
    *(uint32_u *)local_e0 = 0;
    sub_140cfb600(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 96) + 64), local_f8, a3);
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    v3 = (struct s_140d00d00_34 *)sub_14038e7a0(local_b8, v2);
    v4 = (void *)a1->f0x70_64;
    VCALL(v4, 5)(v4, a1->f0x80_64, v3->f0x80_64, local_f8, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
    v5 = (void *)local_38;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    if ((*(uint8_t *)local_e0 & 0x40) != 0) {
        v6 = (void *)local_e8;
        VCALL(v6, 2)(v6, local_f8, local_d8) /* likely */;
    }
L_b10:
    a3->f0x18_64 = 0;
    v7 = a3->f0x10_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a3->f0x10_64 = 0;
    }
    return;
}
