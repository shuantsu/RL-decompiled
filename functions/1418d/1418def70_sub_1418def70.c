/* sub_1418def70 @ 0x1418def70
 * 201 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418def8d sub_14183b460
 *   0x1418def99 sub_1417a77e0
 *   0x1418defb3 (indirect)
 *   0x1418defbc (indirect)
 *   0x1418defd7 (indirect)
 *   0x1418deff8 (indirect)
 *   0x1418df020 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14209d018 "Radius"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i8@rax sub_1418def70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418def70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418def70_0) == 56, "");

struct s_1418def70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418def70_1) == 112, "");

struct s_1418def70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418def70_32) == 40, "");

struct s_1418def70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418def70_33) == 40, "");

// 0x1418def70 sub_1418def70 (201 bytes)
// likely: the result (heuristic)
int8_t sub_1418def70(struct s_1418def70_0 *a1, struct s_1418def70_1 *a2)
{
    void *v1, *v3, *v4, *v7;
    struct s_1418def70_32 *v2;
    uint128_t v5;
    struct s_1418def70_33 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 24;
    sub_14183b460(v1, a2, (void *)a1 + 8);
    sub_1417a77e0(a1, a2->f0x68_64, __noarg, __noarg) /* likely */;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
        v4 = (void *)a1->f0x30_64;
        v5 = VCALL(v4, 48)(v4) /* likely */;
        v6 = *(ptr_u *)&g_1425578c8;
        shadow_0 = v5;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 18)(v7, &shadow_0, a1 == NULL ? 0 : (uint64_t)v1, 0, "Radius", 1) /* likely */;
    }
    return 1;
}
