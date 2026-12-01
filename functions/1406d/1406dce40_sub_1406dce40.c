/* sub_1406dce40 @ 0x1406dce40
 * 399 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dce8a sub_1403197c0
 *   0x1406dce92 sub_1406dbdc0
 *   0x1406dcec8 sub_140324c10
 *   0x1406dceec memcpy (import)
 *   0x1406dcf0d sub_1403ab3f0
 *   0x1406dcf37 sub_140396550
 *   0x1406dcf4c sub_140324820
 *   0x1406dcf6b sub_1403ab3f0
 *   0x1406dcf94 sub_1403963c0
 *   0x1406dcfa9 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c777a0 u"Committing map change via %s was not successful: %s"
 *   0x141c77808 u"Committed map change via %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1406dce40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406dce40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2652];
            uint8_t f0xa5c_8;
            uint8_t _pad_0xa5d[67];
            uint32_t f0xaa0_32;
            uint8_t _pad_0xaa4[12];
            uint32_t f0xab0_32;
            uint8_t _pad_0xab4[4];
            uint64_t f0xab8_64;
            uint32_t f0xac0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2652];
            uint32_t f0xa5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dce40_0) == 2756, "");

struct s_1406dce40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dce40_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dce40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dce40_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406dce40 sub_1406dce40 (399 bytes)
// likely: that there is no result (heuristic)
void sub_1406dce40(struct s_1406dce40_0 *a1)
{
    int32_t v1, v5;
    struct s_1406dce40_33 *v2;
    uint64_t v3, v4, v6, v8, v9;
    struct s_1406dce40_32 *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0xa5c_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0xaa0_32;
    if (v1 < 1) {
        return;
    }
    if ((uint32_t)v1 != a1->f0xab0_32) {
        shadow_0 = 0;
        sub_1403197c0(0);
    }
    if ((uint32_t)sub_1406dbdc0(a1) != 0) {
        v2 = (struct s_1406dce40_33 *)sub_1403ab3f0(a1, &local_38, 0);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Committed map change via %s", v3) /* likely */;
        *(uint64_u *)local_30 = 0;
        v4 = local_38;
        if (v4 == 0) {
            a1->f0xa5c_32 = a1->f0xa5c_32 & 0xffffffdf;
            return;
        }
    } else {
        v5 = a1->f0xac0_32;
        local_38 = 0;
        *(uint32_u *)local_30 = v5;
        *(uint32_u *)&local_30[4] = v5;
        if (v5 < 1) {
            v6 = 0;
            v4 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_38 = v6;
            v4 = v6;
        }
        if (v5 != 0) {
            memcpy(v6, a1->f0xab8_64, (int64_t)v5 << 1) /* likely */;
        }
        v7 = (struct s_1406dce40_32 *)sub_1403ab3f0(a1, &local_48, 0);
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Committing map change via %s was not successful: %s", v8, v5 != 0 ? v6 : (uint64_t)&g_141a682c0) /* likely */;
        local_40 = 0;
        v9 = local_48;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_48 = 0;
        }
        if (v4 == 0) {
            a1->f0xa5c_32 = a1->f0xa5c_32 & 0xffffffdf;
            return;
        }
    }
    sub_140324820(v4) /* likely */;
    a1->f0xa5c_32 = a1->f0xa5c_32 & 0xffffffdf;
    return;
}
