/* sub_1415f43b0 @ 0x1415f43b0
 * 299 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4440 sub_1413741b0
 *   0x1415f4457 sub_141374c20
 *   0x1415f4464 sub_141374a60
 *   0x1415f4471 sub_1415ee460
 *   0x1415f447e sub_141374a60
 *   0x1415f44a4 sub_141742150
 *   0x1415f44cd (indirect)
 * tail calls:
 *   sub_1417404b0
 *   sub_1417404b0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f43b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f43b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f43b0_3) == 24, "");

struct s_1415f43b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f43b0_32) == 36, "");

// 0x1415f43b0 sub_1415f43b0 (299 bytes)
// likely: that there is no result (heuristic)
void sub_1415f43b0(void *a1, uint64_t a2, void *a3, struct s_1415f43b0_3 *a4)
{
    struct s_1415f43b0_32 *v1;
    bool v2, v3;
    void *v4, *v5, *v6, *v8, *v9, *v11;
    uint64_t v7;
    uint32_t v10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x20_32 == 0;
    if (v2) {
        return;
    }
    v3 = (a4->f0x0_32 & 0x1f) - 12 > 3;
    if (!v3) {
        if (a4->f0x10_64 == 0) {
            if (v2) {
                return;
            }
            v4 = (void *)v1->f0x0_64;
            v5 = a1 + 88;
            if (*(uint8_t *)v4 != 46) {
                sub_1417404b0(v5, 0, v4, 0xffffffffffffffff); return;
            }
            sub_1417404b0(v5, 1, v4, 0xffffffffffffffff); return;
        }
    }
    if (!v3) {
        v6 = (void *)a4->f0x10_64;
        sub_1413741b0(&shadow_2);
        sub_141374c20(&shadow_2, *(uint64_u *)*(uint64_u *)a3, 0xffffffffffffffff);
        sub_141374a60(&shadow_2, 123);
        sub_1415ee460(&shadow_2, v6);
        sub_141374a60(&shadow_2, 125);
        v7 = shadow_2 & 0xfffffffffffffffc;
        sub_141742150(a1 + 88, v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff);
        v8 = (void *)(shadow_2 & 0xfffffffffffffffc);
        v9 = v8 + 8;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v10 - 1;
        if (v10 == 1) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v8) /* likely */;
        }
    }
    return;
}
