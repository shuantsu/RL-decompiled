/* sub_140f217d0 @ 0x140f217d0
 * 475 bytes, 25 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f21823 sub_140324c10
 *   0x140f21868 sub_1403a3420
 *   0x140f21904 sub_140f24d10
 *   0x140f21923 sub_1402d7bd0
 *   0x140f21944 sub_140324c10
 *   0x140f21988 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f217d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f217d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f217d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f217d0_1) == 16, "");

struct s_140f217d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f217d0_2) == 12, "");

struct s_140f217d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f217d0_0) == 348, "");

struct s_140f24d10_0; /* likely: accessed elsewhere (types.h) */

// 0x140f217d0 sub_140f217d0 (475 bytes)
// likely: the result (heuristic)
struct s_140f217d0_1 *sub_140f217d0(struct s_140f217d0_0 *a1, struct s_140f217d0_1 *a2, struct s_140f217d0_2 *a3)
{
    int32_t v1, v3, v10, v16, v17, v18, v21, v22;
    uint64_t v2, v4, v5, v8, v9, v11, v13, v15, v19, v20, v23;
    uint32_t v6, v12;
    void *v7;
    struct s_140f24d10_0 *v14;
    uint32_t local_58;
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    local_58 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_58 = 1;
    v1 = a3->f0x8_32;
    if (v1 >= 1) {
        a2->f0xc_32 = v1;
        a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
    }
    if ((int32_t)a3->f0x8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            *(uint128_u *)local_48 = *(uint128_u *)(v2 + a3->f0x0_64);
            if (a1->f0x158_32 == 0) goto continue_b19;
            v4 = sub_1403a3420(local_48, 16, 0);
            v5 = a1->f0x150_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 328 : 0) | v5) + ((((int64_t)(int32_t)a1->f0x158_32 - 1) & (int32_t)v4) << 2));
            if (v6 == -1) goto continue_b19;
            v7 = (void *)a1->f0x110_64;
            v8 = *(uint64_u *)&local_48[8];
            v9 = *(uint64_u *)local_48;
            v10 = v6;
            for (;;) {
                v11 = ((int64_t)v10 << 5) + (uint64_t)v7;
                if (*(uint64_u *)v11 == v9 && *(uint64_u *)(v11 + 8) == v8) break;
                v12 = *(uint32_u *)(v11 + 24);
                if (v12 == -1) goto continue_b19;
                v10 = v12;
            }
            if (v10 == -1) goto continue_b19;
            v13 = v11 == 0 ? 0 : v11 + 16;
            if (v13 == 0) goto continue_b19;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) goto continue_b19;
            v15 = sub_140f24d10(v14, shadow_2);
            v16 = a2->f0x8_32;
            v17 = v16 + 1;
            a2->f0x8_32 = v17;
            v18 = a2->f0xc_32;
            if (v17 > v18) {
                v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 4);
                a2->f0xc_32 = v19;
                v20 = a2->f0x0_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(a2->f0x0_64 + ((int64_t)v16 << 2)) = *(uint32_u *)v15;
        continue_b19:
            v21 = v3 + 1;
            v2 = v2 + 16;
            v3 = v21;
        } while (v3 < (int32_t)a3->f0x8_32);
    }
    v22 = a2->f0x8_32;
    if (a2->f0xc_32 != (uint32_t)v22) {
        a2->f0xc_32 = v22;
        v23 = a2->f0x0_64;
        if (v23 != 0 || v22 >= 1) {
            a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 2), 8) /* likely */;
        }
    }
    return a2;
}
