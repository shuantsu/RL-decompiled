/* sub_140bcf900 @ 0x140bcf900
 * 382 bytes, 18 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcf938 (indirect)
 *   0x140bcf946 sub_1403c4d50
 *   0x140bcf971 sub_140396550
 *   0x140bcf989 sub_140324820
 *   0x140bcf9da (indirect)
 *   0x140bcf9f0 (indirect)
 *   0x140bcfa05 sub_1403c4d50
 *   0x140bcfa35 sub_140396550
 *   0x140bcfa4a sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d773c0 u"Beacon (%s) sending host has cancelled message to clients"
 *   0x141d77440 u"Beacon (%s) failed to notify client that host is cancelling ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140bcf900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcf900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[52];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcf900_0) == 188, "");

struct s_140bcf900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcf900_1) == 48, "");

struct s_140bcf900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcf900_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bcf900_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcf900_33) == 12, "");

// 0x140bcf900 sub_140bcf900 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140bcf900(struct s_140bcf900_0 *a1, struct s_140bcf900_1 *a2)
{
    void *v1, *v2, *v3, *v10, *v11;
    struct s_140bcf900_32 *v4;
    uint64_t v5, v6, v7, v9, v12, v14, v15;
    int32_t v8, v16;
    struct s_140bcf900_33 *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = (void *)a1 + 132;
    v4 = (struct s_140bcf900_32 *)sub_1403c4d50(v3, &local_38);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sending host has cancelled message to clients", v5) /* likely */;
    local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    shadow_0 = 8;
    if ((int32_t)a1->f0xb8_32 < 1) {
        a1->f0x78_32 = a1->f0x78_32 & 0xfffffffb;
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = v7 + a1->f0xb0_64;
        if (*(uint64_u *)v9 == 0) goto continue_b16;
        v10 = *(ptr_u *)(v9 + 80);
        if ((uint32_t)VCALL(v10, 13)(v10, &shadow_0, 1, shadow_1) /* likely */ != 0) goto continue_b16;
        v11 = *(ptr_u *)&g_14250ade0;
        v12 = VCALL(v11, 18)(v11, 0xffffffff) /* likely */;
        v13 = (struct s_140bcf900_33 *)sub_1403c4d50(v3, &local_38);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to notify client that host is cancelling with (%s)", v14, v12) /* likely */;
        local_30 = 0;
        v15 = local_38;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_38 = 0;
        }
    continue_b16:
        v16 = v8 + 1;
        v7 = v7 + 88;
        v8 = v16;
    } while (v8 < (int32_t)a1->f0xb8_32);
    a1->f0x78_32 = a1->f0x78_32 & 0xfffffffb;
    return;
}
