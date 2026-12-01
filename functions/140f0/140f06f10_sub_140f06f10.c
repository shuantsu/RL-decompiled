/* sub_140f06f10 @ 0x140f06f10
 * 356 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f06f52 sub_140f4c950
 *   0x140f06f5c sub_1403378d0
 *   0x140f06f6b sub_140f13980
 *   0x140f06fca sub_140e9d520
 *   0x140f06fe7 sub_140f07c80
 *   0x140f07019 sub_1402d7bd0
 *   0x140f0703a sub_140324c10
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140f06f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f06f10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f06f10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f06f10_1) == 16, "");

struct s_140f06f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06f10_0) == 108, "");

struct s_140f06f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06f10_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06f10_33) == 108, "");

struct s_140f06f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06f10_34) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140f06f10 sub_140f06f10 (356 bytes)
// likely: the result (heuristic)
struct s_140f06f10_1 *sub_140f06f10(struct s_140f06f10_0 *a1, struct s_140f06f10_1 *a2)
{
    struct s_140f06f10_32 *v1;
    struct s_140f13980_0 *v2;
    uint64_t v3, v14, v15;
    int32_t v4, v6, v11, v12, v13, v16;
    struct s_140f06f10_33 *v5;
    struct s_140f06f10_34 *v7, *v10;
    bool v8;
    struct s_140e9d520_16 *v9;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_48 = 1;
    v1 = *(ptr_u *)&g_142515660;
    if (v1 == NULL) {
        v2 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v2;
        sub_140f13980(v2);
        v1 = *(ptr_u *)&g_142515660;
    }
    if ((int32_t)a1->f0x68_32 < 1) {
        return a2;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_140f06f10_33 *)v1->f0x60_64;
        v6 = *(uint32_u *)(v3 + a1->f0x60_64);
        if (v6 < 0 || v6 >= (int32_t)v5->f0x68_32) goto continue_b17;
        v7 = *(ptr_u *)(v5->f0x60_64 + ((int64_t)v6 << 3));
        v8 = v7 == NULL;
        if (!v8 && (v7->f0x150_8 & 1) != 0) {
            v9 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v7 + 272);
            if (v9 != NULL) {
                shadow_0 = 0;
                if ((uint32_t)sub_140f07c80(v9, *(uint32_u *)&g_1423b0ce0, &shadow_0) == 0) {
                    v10 = (struct s_140f06f10_34 *)shadow_0;
                    if (v10 != NULL) goto L_b12;
                }
            }
        }
        if (v8) goto continue_b17;
        v10 = v7;
    L_b12:
        v11 = a2->f0x8_32;
        v12 = v11 + 1;
        a2->f0x8_32 = v12;
        v13 = a2->f0xc_32;
        if (v12 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            a2->f0xc_32 = v14;
            v15 = a2->f0x0_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v11 << 3)) = v10;
    continue_b17:
        v16 = v4 + 1;
        v3 = v3 + 4;
        v4 = v16;
    } while (v4 < (int32_t)a1->f0x68_32);
    return a2;
}
