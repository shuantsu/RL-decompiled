/* sub_1416e2d80 @ 0x1416e2d80
 * 235 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2dea (indirect)
 *   0x1416e2dfb sub_1416e2730
 *   0x1416e2e03 (indirect)
 *   0x1416e2e10 (indirect)
 *   0x1416e2e3e (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: void sub_1416e2d80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e2d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[2672];
    uint64_t f0xb58_64;
    uint8_t _pad_0xb60[1392];
    uint64_t f0x10d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2d80_0) == 4312, "");

struct s_1416e2d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2d80_32) == 144, "");

struct s_1416e2d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2d80_33) == 136, "");

// 0x1416e2d80 sub_1416e2d80 (235 bytes)
// likely: that there is no result (heuristic)
void sub_1416e2d80(struct s_1416e2d80_0 *a1)
{
    void *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8;

    if (a1->f0x10d0_64 == 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 128))(a1) /* likely */; return;
    }
    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL && (*(uint8_t *)v1 & 0x10) != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 128))(a1) /* likely */; return;
    }
    if (a1->f0xb58_64 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x10d0_64 + v2;
            v5 = (void *)(v4 + 24);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 136))(v6) /* likely */;
                *(uint64_u *)v5 = 0;
                *(uint32_u *)(v4 + 40) = 0;
                sub_1416e2730(v4 + 56);
                ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v4) /* likely */;
                v7 = (void *)(v4 + 8);
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v4 = 0;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            v3 = v3 + 1;
            v2 = v2 + 136;
        } while (v3 < a1->f0xb58_64);
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10d0_64) /* likely */;
    a1->f0x10d0_64 = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 128))(a1) /* likely */; return;
}
