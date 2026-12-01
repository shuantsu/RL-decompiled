/* sub_140d73d40 @ 0x140d73d40
 * 323 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d73d73 sub_140312940
 *   0x140d73d96 _wcsicmp (import)
 *   0x140d73daf sub_140324820
 *   0x140d73e23 sub_140324820
 *   0x140d73e35 __security_check_cookie
 *   0x140d73e5c sub_140d6eb60
 *   0x140d73e77 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e207c8 g_141e207c8 arg
 *   0x14250fa80 g_14250fa80 read 8
 *   0x14250fab8 g_14250fab8 addr
 *   0x14250fac0 g_14250fac0 read 8
 *   0x14250fac8 g_14250fac8 read 8
 * interface:
 *   signature: i32@rax sub_140d73d40(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d67490_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140d73d40_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d73d40_2) == 64, "");

// 0x140d73d40 sub_140d73d40 (323 bytes)
// likely: the result (heuristic)
int32_t sub_140d73d40(uint64_t a1, uint8_t a2, struct s_140d73d40_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v13, v15;
    int32_t v5, v9;
    uint32_t v7, v14;
    void *v8, *v10, *v11;
    bool v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;

    local_28 = (uint64_t)a3;
    sub_140312940(&local_38, &g_141e207c8);
    v1 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    if (a3->f0x38_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a3->f0x30_64;
    }
    v3 = _wcsicmp(v2, v1) /* likely */;
    *(uint64_u *)local_30 = 0;
    v4 = local_38;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if ((uint32_t)v3 != 0) {
        v5 = *(uint64_u *)&g_14250fac8;
        if (v5 != 0) {
            v6 = *(uint64_u *)&g_14250fac0;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)&g_14250fab8 : 0) | v6) + ((((int64_t)v5 - 1) & (uint64_t)a2) << 2));
            v8 = *(ptr_u *)&g_14250fa80;
            v9 = v7;
            while (v9 != -1) {
                v10 = v8 + (int64_t)v9 * 24;
                if (*(uint32_u *)v10 != a2) goto continue_140d73e0f;
                if (v10 == NULL) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 == NULL) break;
                v12 = sub_140d6eb60(v11 + 8, (void *)a3 + 48) != 0;
                a3->f0x38_64 = 0;
                v13 = a3->f0x30_64;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    a3->f0x30_64 = 0;
                }
                return (uint32_t)v12;
            continue_140d73e0f:
                v14 = *(uint32_u *)(v10 + 16);
                v9 = v14;
            }
        }
        a3->f0x38_64 = 0;
    } else {
        a3->f0x38_64 = 0;
    }
    v15 = a3->f0x30_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a3->f0x30_64 = 0;
    }
    return 0;
}
