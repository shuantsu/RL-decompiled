/* sub_141537e40 @ 0x141537e40
 * 286 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141537e8c (indirect)
 *   0x141537e98 (indirect)
 *   0x141537ea8 sub_14135f700
 *   0x141537ee8 sub_14170a484
 *   0x141537f54 sub_14170a418
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x1425306f8 g_1425306f8 write|addr 4
 *   0x1425306fc g_1425306fc write 4
 *   0x142530700 g_142530700 write 16
 *   0x142530710 g_142530710 write 4
 *   0x142530714 g_142530714 write 1
 *   0x142530715 g_142530715 write 4
 *   0x142530719 g_142530719 write 2
 *   0x14253071b g_14253071b write 1
 *   0x14253071c g_14253071c read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_141537e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141537e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537e40_32) == 96, "");

struct s_141537e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141537e40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537e40_0) == 112, "");

struct s_141537e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537e40_33) == 100, "");

struct s_141537e40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141537e40_34) == 21, "");

// 0x141537e40 sub_141537e40 (286 bytes)
// likely: the result (heuristic)
void *sub_141537e40(struct s_141537e40_0 *a1)
{
    struct s_141537e40_32 *gs_base; // = gs_base at entry
    struct s_141537e40_34 *v1, *v5, *v6;
    void *v2;
    uint64_t v3, v4;

    if (*(int32_u *)&g_14253071c > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14253071c);
        if (*(uint32_u *)&g_14253071c == -1) {
            *(uint64_u *)&g_142530700 = 0x42c8000042c80000;
            *(uint64_u *)((void *)&g_142530700 + 8) = 0;
            *(uint32_u *)&g_1425306f8 = 0;
            *(uint32_u *)&g_142530710 = 0x3f800000;
            *(uint32_u *)&g_1425306fc = 1;
            *(uint32_u *)&g_142530715 = 0xff0000;
            *(uint8_t *)&g_142530714 = 0;
            *(uint16_u *)&g_142530719 = 0;
            *(uint8_t *)&g_14253071b = 0;
            sub_14170a418(&g_14253071c);
        }
    }
    v1 = (struct s_141537e40_34 *)a1->f0x68_64;
    if (v1 != NULL && v1->f0x14_8 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = VCALL(v2, 15)(v2, a1) /* likely */;
        v4 = VCALL(v1, 1)(v1, v3) /* likely */;
        v5 = (struct s_141537e40_34 *)a1->f0x68_64;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        a1->f0x68_64 = v4;
    }
    v6 = (struct s_141537e40_34 *)a1->f0x68_64;
    if (v6 == NULL || v6->f0x10_32 > 5) {
        return (void *)&g_1425306f8;
    }
    return (void *)v6 + 24;
}
