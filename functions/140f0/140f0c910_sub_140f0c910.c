/* sub_140f0c910 @ 0x140f0c910
 * 502 bytes, 32 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0c937 sub_140f01be0
 *   0x140f0c98a sub_1403a9c70
 *   0x140f0c99d (indirect)
 *   0x140f0c9c5 sub_140324c10
 *   0x140f0c9e7 memcpy (import)
 *   0x140f0ca03 sub_140324820
 *   0x140f0ca1f sub_140324820
 *   0x140f0ca46 sub_1403a21c0
 *   0x140f0ca5b sub_140324820
 *   0x140f0ca88 sub_140324820
 *   0x140f0ca9c sub_1402d3fe0
 *   0x140f0cacc sub_140324c10
 *   0x140f0caeb memcpy (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e9971c g_141e9971c addr
 *   0x141e99720 g_141e99720 addr
 *   0x142517000 g_142517000 read 8
 * interface:
 *   signature: void sub_140f0c910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f0c910_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c910_2) == 16, "");

struct s_140f0c910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c910_1) == 44, "");

struct s_140f0c910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c910_0) == 8, "");

struct s_140f0c910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0c910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c910_32) == 88, "");

struct s_140f0c910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c910_33) == 492, "");

struct s_140f0c910_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c910_34) == 16, "");

// 0x140f0c910 sub_140f0c910 (502 bytes)
// likely: that there is no result (heuristic)
void sub_140f0c910(struct s_140f0c910_0 *a1, struct s_140f0c910_1 *a2, struct s_140f0c910_2 *a3, void *a4)
{
    struct s_140f0c910_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9, v10, v12, v13, v14;
    uint32_t v3;
    int32_t v6, v15;
    struct s_140f0c910_34 *v11;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (struct s_140f0c910_32 *)sub_140f01be0(a2->f0x28_32);
    *(uint64_u *)a4 = a2->f0x20_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_141e99720;
    } else {
        v3 = *(uint32_u *)(v1->f0x50_64 + 488);
        if ((v3 >> 16) & 1) {
            v4 = a2->f0x18_64;
            local_30 = 0;
            *(uint64_u *)local_28 = 0;
            local_38 = v4;
            v5 = *(uint64_u *)(a1->f0x0_64 + 536);
            ((fn_t)v5)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142517000, 0), &local_38, 0) /* likely */;
            v6 = *(uint32_u *)local_28;
            local_48 = 0;
            local_40 = v6;
            local_3c = v6;
            if (v6 < 1) {
                v7 = 0;
                v8 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                local_48 = v7;
                v8 = v7;
            }
            if (v6 != 0) {
                memcpy(v7, local_30, (int64_t)v6 << 1) /* likely */;
            }
            shadow_1 = 1;
            *(uint64_u *)local_28 = 0;
            v9 = local_30;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_30 = 0;
            }
            if ((void *)a3 != &local_48) {
                v10 = a3->f0x0_64;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
                a3->f0x0_64 = v8;
                a3->f0x8_32 = v6;
                a3->f0xc_32 = v6;
                v7 = 0;
            }
            if (v7 == 0) {
                return;
            }
            sub_140324820(v7) /* likely */;
            return;
        }
        if ((int8_t)v3 <= -1) {
            v11 = (struct s_140f0c910_34 *)sub_1403a21c0(&local_38, a2->f0x10_32);
            if ((void *)a3 != v11) {
                v12 = a3->f0x0_64;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
                a3->f0x0_64 = v11->f0x0_64;
                v11->f0x0_64 = 0;
                a3->f0x8_32 = v11->f0x8_32;
                a3->f0xc_32 = v11->f0xc_32;
                v11->f0x8_64 = 0;
            }
            local_30 = 0;
            v7 = local_38;
            if (v7 == 0) {
                return;
            }
            sub_140324820(v7) /* likely */;
            return;
        }
        if ((v3 >> 14) & 1) {
            sub_1402d3fe0(a3, a2);
            return;
        }
        v2 = (uint64_t)&g_141e9971c;
    }
    v13 = a3->f0x0_64;
    if (v13 == v2) {
        return;
    }
    a3->f0x8_64 = 0;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = sub_140324c10(v13, 0, 8) /* likely */;
        a3->f0x0_64 = v14;
    }
    v15 = a3->f0x8_32;
    if (v15 == 0) {
        return;
    }
    memcpy(v14, v2, (int64_t)v15 << 1) /* likely */;
    return;
}
