/* sub_1409d2ed0 @ 0x1409d2ed0
 * 256 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d2f09 sub_1403a6150
 *   0x1409d2f18 sub_1409d2850
 *   0x1409d2f3f sub_1403a6150
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1409d2ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d2ed0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2ed0_2) == 12, "");

struct s_1409d2ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2ed0_1) == 12, "");

struct s_1409d2ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2ed0_32) == 8, "");

struct s_1409d2ed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2ed0_33) == 76, "");

struct s_1409d2ed0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2ed0_34) == 8, "");

// 0x1409d2ed0 sub_1409d2ed0 (256 bytes)
// likely: the result (heuristic)
int32_t sub_1409d2ed0(void *a1, struct s_1409d2ed0_1 *a2, struct s_1409d2ed0_2 *a3)
{
    uint64_t v1, v3, v4, v6, v12;
    struct s_1409d2ed0_33 *v2;
    int32_t v5, v9;
    uint32_t v7, v11;
    void *v8, *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    v2 = (struct s_1409d2ed0_33 *)sub_1409d2850(a1 + 184, *(uint64_u *)sub_1403a6150(shadow_0, v1, 1));
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if (a2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a2->f0x0_64;
    }
    v4 = *(uint64_u *)sub_1403a6150(shadow_2, v3, 1);
    v5 = v2->f0x48_32;
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = v2->f0x40_64;
    v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v2 + 56 : 0) | v6) + ((((int64_t)v5 - 1) & (int32_t)v4) << 2));
    if (v7 == -1) {
        return 0xffffffff;
    }
    v8 = (void *)v2->f0x0_64;
    v9 = v7;
    for (;;) {
        v10 = v8 + (int64_t)v9 * 20;
        if (*(uint64_u *)v10 == v4) break;
        v11 = *(uint32_u *)(v10 + 12);
        if (v11 == -1) {
            return 0xffffffff;
        }
        v9 = v11;
    }
    v12 = v10 == NULL ? 0 : (uint64_t)v10 + 8;
    if (v12 != 0) {
        return *(uint32_u *)v12;
    }
    return 0xffffffff;
}
