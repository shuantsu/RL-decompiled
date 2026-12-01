/* sub_14054e110 @ 0x14054e110
 * 329 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054e151 sub_140338540
 *   0x14054e1b8 _wcsicmp (import)
 *   0x14054e1ed memcpy (import)
 *   0x14054e241 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14054e110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054e110_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14054e110_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14054e110_1) == 16, "");

struct s_14054e110_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054e110_2) == 12, "");

struct s_14054e110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054e110_0) == 196, "");

// 0x14054e110 sub_14054e110 (329 bytes)
// likely: the result (heuristic)
struct s_14054e110_1 *sub_14054e110(struct s_14054e110_0 *a1, struct s_14054e110_1 *a2, struct s_14054e110_2 *a3)
{
    int32_t v1, v4, v12, v14;
    uint64_t v2, v5, v7, v8, v9, v10, v11, v13;
    uint32_t v3, v15;
    void *v6;

    v1 = a1->f0xc0_32;
    if (v1 != 0) {
        v2 = a1->f0xb8_64;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 176 : 0) | v2) + (((int32_t)sub_1402d9420(a3) & ((int64_t)v1 - 1)) << 2));
        v4 = v3;
        while (v4 != -1) {
            v5 = (int64_t)v4 * 40;
            v6 = (void *)a1->f0x78_64;
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            v8 = v5 + (uint64_t)v6;
            if (*(uint32_u *)(v8 + 8) == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = *(uint64_u *)v8;
            }
            if ((uint32_t)_wcsicmp(v9, v7) /* likely */ != 0) goto continue_14054e1c2;
            if (v4 == -1) break;
            v10 = a1->f0x78_64 + v5;
            v11 = v10 == 0 ? 0 : v10 + 16;
            if (v11 == 0) break;
            v12 = *(uint32_u *)(v11 + 8);
            a2->f0x0_64 = 0;
            a2->f0x8_32 = v12;
            a2->f0xc_32 = v12;
            if (v12 < 1) {
                v13 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                a2->f0x0_64 = v13;
            }
            v14 = a2->f0x8_32;
            if (v14 == 0) {
                return a2;
            }
            memcpy(v13, *(uint64_u *)v11, (int64_t)v14 << 1) /* likely */;
            return a2;
        continue_14054e1c2:
            v15 = *(uint32_u *)(a1->f0x78_64 + v5 + 32);
            v4 = v15;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
