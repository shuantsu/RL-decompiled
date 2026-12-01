/* sub_140f03d60 @ 0x140f03d60
 * 367 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f03d96 sub_140f4c950
 *   0x140f03da0 sub_1403378d0
 *   0x140f03daf sub_140f13980
 *   0x140f03e1c sub_140e9d520
 *   0x140f03e3f sub_140f07c80
 *   0x140f03e7a sub_1402d7bd0
 *   0x140f03e9b sub_140324c10
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140f03d60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f03d60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03d60_1) == 16, "");

struct s_140f03d60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03d60_2) == 12, "");

struct s_140f03d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f03d60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03d60_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f03d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03d60_33) == 100, "");

struct s_140f03d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03d60_34) == 108, "");

struct s_140f03d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03d60_35) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140f03d60 sub_140f03d60 (367 bytes)
// likely: the result (heuristic)
struct s_140f03d60_1 *sub_140f03d60(uint64_t a1, struct s_140f03d60_1 *a2, struct s_140f03d60_2 *a3, uint64_t a4)
{
    struct s_140f03d60_32 *v1;
    struct s_140f13980_0 *v2;
    void *v3, *v4;
    struct s_140f03d60_33 *v5;
    struct s_140f03d60_34 *v6;
    int32_t v7, v12, v13, v14;
    struct s_140f03d60_35 *v8, *v11;
    bool v9;
    struct s_140e9d520_16 *v10;
    uint64_t v15, v16;
    uint32_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    v1 = *(ptr_u *)&g_142515660;
    if (v1 == NULL) {
        v2 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v2;
        sub_140f13980(v2);
        v1 = *(ptr_u *)&g_142515660;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_48 = 1;
    v3 = (void *)a3->f0x0_64;
    v4 = v3 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
    if (v3 == v4) {
        return a2;
    }
    do {
        v5 = *(ptr_u *)v3;
        v6 = (struct s_140f03d60_34 *)v1->f0x60_64;
        v7 = v5->f0x60_32;
        if (v7 < 0 || v7 >= (int32_t)v6->f0x68_32) goto continue_b18;
        v8 = *(ptr_u *)(v6->f0x60_64 + ((int64_t)v7 << 3));
        v9 = v8 == NULL;
        if (!v9 && (v8->f0x150_8 & 1) != 0) {
            v10 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v8 + 272);
            if (v10 != NULL) {
                shadow_2 = 0;
                if ((uint32_t)sub_140f07c80(v10, *(uint32_u *)&g_1423b0ce0, &shadow_2) == 0) {
                    v11 = (struct s_140f03d60_35 *)shadow_2;
                    if (v11 != NULL) goto L_b12;
                }
            }
        }
        if (v9) goto continue_b18;
        v11 = v8;
    L_b12:
        if (v11->f0x60_64 != a4) goto continue_b18;
        v12 = a2->f0x8_32;
        v13 = v12 + 1;
        a2->f0x8_32 = v13;
        v14 = a2->f0xc_32;
        if (v13 > v14) {
            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
            a2->f0xc_32 = v15;
            v16 = a2->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v12 << 3)) = v5;
    continue_b18:
        v3 = v3 + 8;
    } while (v3 != v4);
    return a2;
}
