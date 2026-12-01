/* sub_140bdf2f0 @ 0x140bdf2f0
 * 451 bytes, 13 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdf3cb lstrlenW (import)
 *   0x140bdf3f0 sub_14038f5c0
 *   0x140bdf400 memset (import)
 *   0x140bdf425 WideCharToMultiByte (import)
 *   0x140bdf463 memcpy (import)
 *   0x140bdf48a sub_14038f780
 *   0x140bdf4a1 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140bdf2f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bded70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bdf2f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdf2f0_1) == 12, "");

struct s_140bdf2f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdf2f0_0) == 20, "");

// 0x140bdf2f0 sub_140bdf2f0 (451 bytes)
// likely: the result (heuristic)
struct s_140bdf2f0_0 *sub_140bdf2f0(struct s_140bdf2f0_0 *a1, struct s_140bdf2f0_1 *a2)
{
    uint32_t v1, v2, v3, v8;
    bool v4;
    uint64_t v5, v6, v7;
    void *v9;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = a2->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = (uint8_t)(v2 >> 24);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = (uint8_t)(v2 >> 16);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = (uint8_t)(v2 >> 8);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = v2;
    a1->f0x10_32 = a1->f0x10_32 + 4;
    v3 = a2->f0x8_32;
    v4 = v3 == 0;
    if ((int32_t)(v4 ? 0 : v3 - 1) < 1) {
        return a1;
    }
    local_d8 = 0;
    if (v4) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = a2->f0x0_64;
        if (v5 == 0) {
            local_50 = 0;
            v6 = 0;
            goto L_b8;
        }
    }
    v7 = lstrlenW(v5, v2 >> 8) /* likely */;
    v8 = (v7 << 1) + 2;
    if (v8 < 129) {
        v6 = (uint64_t)local_d4;
    } else {
        v6 = sub_14038f5c0(v8) /* likely */;
    }
    memset(v6, 0, v8) /* likely */;
    WideCharToMultiByte(local_d8, 0, v5, (uint32_t)v7, v6, v8, 0, 0) /* likely */;
    local_50 = v6;
L_b8:
    memcpy((int32_t)a1->f0x10_32 + a1->f0x0_64, v6, (int64_t)(int32_t)v2) /* likely */;
    v9 = (void *)local_50;
    if (v9 != NULL) {
        *(uint8_t *)v9 = 0;
        if (local_50 != (uint64_t)local_d4) {
            sub_14038f780();
        }
    }
    a1->f0x10_32 = a1->f0x10_32 + v2;
    return a1;
}
