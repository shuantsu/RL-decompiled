/* sub_140de8740 @ 0x140de8740
 * 322 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de8784 (indirect)
 *   0x140de87af (indirect)
 *   0x140de8802 sub_1403716e0
 *   0x140de8834 sub_1403a9c70
 *   0x140de8847 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512890 g_142512890 read 8
 * interface:
 *   signature: void sub_140de8740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de8740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8740_1) == 48, "");

struct s_140de8740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8740_0) == 180, "");

struct s_140de8740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[52];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8740_32) == 164, "");

struct s_140de8740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8740_33) == 8, "");

// 0x140de8740 sub_140de8740 (322 bytes)
// likely: that there is no result (heuristic)
void sub_140de8740(struct s_140de8740_0 *a1, struct s_140de8740_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v11;
    uint64_t v2, v6, v7, v8, v12, v13;
    uint8_t v3;
    uint32_t v9;
    struct s_140de8740_32 *v10;
    int32_t v14;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    if ((int32_t)a1->f0xb0_32 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(v8 + a1->f0xa8_64);
        if ((int32_t)v10->f0x68_32 < 1) goto continue_b9;
        if (v10->f0xa0_32 != 0) {
            v11 = (void *)v10->f0x0_64;
            v12 = *(uint64_u *)&g_142512890;
            local_40 = 0;
            local_48 = v7;
            v13 = *(uint64_u *)(v11 + 536);
            ((fn_t)v13)(v10, sub_1403a9c70(v10, v12, 0), &local_48, 0) /* likely */;
            if (local_40 != 0) break;
        } else if (*(uint64_u *)sub_1403716e0(v10, shadow_1) == v7) break;
    continue_b9:
        v14 = v9 + 1;
        if (v14 >= (int32_t)a1->f0xb0_32) {
            *(uint32_u *)a3 = 0;
            return;
        }
        v8 = v8 + 8;
        v9 = v14;
    }
    *(uint32_u *)a3 = 1;
    return;
}
