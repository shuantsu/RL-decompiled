/* sub_1404d3660 @ 0x1404d3660
 * 417 bytes, 27 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d3697 sub_140324c10
 *   0x1404d36bd sub_140324c10
 *   0x1404d36fb sub_1404c25d0
 *   0x1404d3743 sub_1402d7bd0
 *   0x1404d3764 sub_140324c10
 *   0x1404d3796 sub_1402d7bd0
 *   0x1404d37b5 sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404d3660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d3660_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3660_2) == 16, "");

struct s_1404d3660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3660_1) == 16, "");

struct s_1404d3660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3660_0) == 2116, "");

struct s_1404c25d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404d3660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3660_32) == 320, "");

// 0x1404d3660 sub_1404d3660 (417 bytes)
// likely: that there is no result (heuristic)
void sub_1404d3660(struct s_1404d3660_0 *a1, struct s_1404d3660_1 *a2, struct s_1404d3660_2 *a3)
{
    uint64_t v1, v2, v3, v7, v13, v14, v19;
    int32_t v4, v6, v9, v10, v11, v12, v15, v16, v17, v18, v20;
    struct s_1404d3660_32 *v5;
    void *v8;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x840_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_1404d3660_32 *)sub_1404c25d0(*(uint64_u *)(v3 + a1->f0x838_64));
        if (v5 == NULL) goto continue_b24;
        v6 = a2->f0x8_32;
        if (v6 >= 1) {
            v7 = v5->f0x138_64;
            v8 = (void *)a2->f0x0_64;
            v9 = 0;
            do {
                if (*(uint64_u *)v8 == v7) goto L_b18;
                v10 = v9 + 1;
                v8 = v8 + 8;
                v9 = v10;
            } while (v9 < v6);
        }
        v11 = a2->f0xc_32;
        v12 = v6 + 1;
        a2->f0x8_32 = v12;
        if (v12 > v11) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
            a2->f0xc_32 = v13;
            v14 = a2->f0x0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)) = v5->f0x138_64;
    L_b18:
        if ((uint32_t)v6 == a2->f0x8_32) goto continue_b24;
        v15 = a3->f0x8_32;
        v16 = a3->f0xc_32;
        v17 = v15 + 1;
        a3->f0x8_32 = v17;
        if (v17 > v16) {
            v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 16);
            a3->f0xc_32 = v18;
            v19 = a3->f0x0_64;
            if (v19 != 0 || v18 >= 1) {
                a3->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
            }
        }
        *(uint128_u *)(a3->f0x0_64 + ((int64_t)v15 << 4)) = *(uint128_u *)((void *)v5 + 320);
    continue_b24:
        v20 = v4 + 1;
        v3 = v3 + 8;
        v4 = v20;
    } while (v4 < (int32_t)a1->f0x840_32);
    return;
}
