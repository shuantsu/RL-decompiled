/* sub_1402edf10 @ 0x1402edf10
 * 219 bytes, 18 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402edf5e sub_140395780
 *   0x1402edf64 sub_1406e4490
 *   0x1402edf79 sub_140b652c0
 *   0x1402edfa4 sub_140324c10
 *   0x1402edfc2 memcpy (import)
 *   0x1402edfd7 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402edf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402edf10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edf10_1) == 16, "");

struct s_1402edf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edf10_0) == 124, "");

struct s_1402edf10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edf10_2) == 12, "");

struct s_140b652c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402edf10 sub_1402edf10 (219 bytes)
// likely: the result (heuristic)
struct s_1402edf10_1 *sub_1402edf10(struct s_1402edf10_0 *a1, struct s_1402edf10_1 *a2, struct s_1402edf10_2 *a3)
{
    uint64_t v1, v6, v8;
    void *v2, *v3;
    struct s_140b652c0_0 *v4;
    int32_t v5, v7;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a1->f0x68_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a1->f0x60_64;
    }
    if (a3->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a3->f0x0_64;
    }
    if (a1->f0x78_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a1->f0x70_64;
    }
    sub_140395780(&local_20, v3, v2, v1, 0, 0);
    v4 = (struct s_140b652c0_0 *)sub_1406e4490();
    if (v4 == NULL) {
        a2->f0x0_64 = 0;
        v5 = *(uint32_u *)local_18;
        a2->f0x8_32 = v5;
        a2->f0xc_32 = v5;
        if (v5 < 1) {
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            a2->f0x0_64 = v6;
        }
        v7 = a2->f0x8_32;
        if (v7 != 0) {
            memcpy(v6, local_20, (int64_t)v7 << 1) /* likely */;
        }
        *(uint64_u *)local_18 = 0;
    } else {
        sub_140b652c0(v4, a2, &local_20);
        *(uint64_u *)local_18 = 0;
    }
    v8 = local_20;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return a2;
}
