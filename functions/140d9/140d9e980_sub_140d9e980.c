/* sub_140d9e980 @ 0x140d9e980
 * 641 bytes, 28 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9e9d7 (indirect)
 *   0x140d9ea21 TryEnterCriticalSection (import)
 *   0x140d9ea32 EnterCriticalSection (import)
 *   0x140d9ea59 sub_1402d7bd0
 *   0x140d9ea80 sub_140324c10
 *   0x140d9eaca sub_140311ab0
 *   0x140d9eae1 sub_140da01f0
 *   0x140d9eb13 sub_14038f780
 *   0x140d9eb35 TryEnterCriticalSection (import)
 *   0x140d9eb46 EnterCriticalSection (import)
 *   0x140d9eb6d sub_1402d7bd0
 *   0x140d9eb94 sub_140324c10
 *   0x140d9ebce LeaveCriticalSection (import)
 *   0x140d9ebdf __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140d9e980(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9e980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9e980_1) == 40, "");

struct s_140d9e980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9e980_32) == 1888, "");

struct s_140d9e980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9e980_33) == 176, "");

struct s_140d9e980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9e980_34) == 264, "");

// 0x140d9e980 sub_140d9e980 (641 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9e980(uint32_t a1, struct s_140d9e980_1 *a2)
{
    struct s_140d9e980_33 *v1;
    struct s_140d9e980_32 *v2;
    void *v3, *v6, *v12, *v14, *v18;
    uint32_t v4, v15, v16;
    uint64_t v5, v10, v11, v17, v22, v23;
    int32_t v7, v8, v9, v19, v20, v21;
    struct s_140d9e980_34 *v13;
    uint8_t local_178[32];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (struct s_140d9e980_33 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178);
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)v2->f0x758_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140d9e980_33 *)VCALL(v3, 86)(v3) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1 == 1) {
        v4 = a2->f0x10_32;
        v5 = a2->f0x0_64;
        local_158 = (uint64_t)v1 + 176;
        v6 = (void *)v1 + 184;
        if ((uint32_t)TryEnterCriticalSection(v6) /* likely */ == 0) {
            EnterCriticalSection(v6) /* likely */;
        }
        v7 = v1->f0xa8_32;
        v8 = v7 + 1;
        v1->f0xa8_32 = v8;
        v9 = v1->f0xac_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 40);
            v1->f0xac_32 = v10;
            v11 = v1->f0xa0_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                v1->f0xa0_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 3, 8) /* likely */;
            }
        }
        v12 = (void *)(v1->f0xa0_64 + (int64_t)v7 * 40);
        if (v12 != NULL) {
            *(uint64_u *)v12 = v5;
            *(uint32_u *)(v12 + 8) = v4;
            *(uint64_u *)(v12 + 16) = 0;
            *(uint64_u *)(v12 + 24) = 0;
            *(uint32_u *)(v12 + 36) = 0;
        }
    } else {
        if (a1 == 4) {
            v13 = (struct s_140d9e980_34 *)sub_140311ab0(local_148, a2->f0x20_64);
            v1 = (struct s_140d9e980_33 *)sub_140da01f0(v1, a2->f0x0_64, a2->f0x10_32, v13->f0x100_64);
            v14 = (void *)local_48;
            if (v14 == NULL) {
                return (uint64_t)v1;
            }
            *(uint16_u *)v14 = 0;
            if (local_48 == (uint64_t)local_148) {
                return (uint64_t)local_148;
            }
            v1 = (struct s_140d9e980_33 *)sub_14038f780();
            return (uint64_t)v1;
        }
        if (a1 != 8) {
            return (uint64_t)v1;
        }
        v15 = a2->f0x1c_32;
        v16 = a2->f0x10_32;
        v17 = a2->f0x0_64;
        local_158 = (uint64_t)v1 + 176;
        v18 = (void *)v1 + 184;
        if ((uint32_t)TryEnterCriticalSection(v18) /* likely */ == 0) {
            EnterCriticalSection(v18) /* likely */;
        }
        v19 = v1->f0xa8_32;
        v20 = v19 + 1;
        v1->f0xa8_32 = v20;
        v21 = v1->f0xac_32;
        if (v20 > v21) {
            v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 40);
            v1->f0xac_32 = v22;
            v23 = v1->f0xa0_64;
            if (v23 != 0 || (int32_t)v22 >= 1) {
                v1->f0xa0_64 = sub_140324c10(v23, (uint32_t)(v22 * 5) << 3, 8) /* likely */;
            }
        }
        v12 = (void *)(v1->f0xa0_64 + (int64_t)v19 * 40);
        if (v12 != NULL) {
            *(uint64_u *)v12 = v17;
            *(uint32_u *)(v12 + 8) = v16;
            *(uint64_u *)(v12 + 16) = 0;
            *(uint64_u *)(v12 + 24) = 0;
            *(uint32_u *)(v12 + 32) = v15;
            *(uint32_u *)(v12 + 36) = 2;
        }
    }
    v1 = (struct s_140d9e980_33 *)LeaveCriticalSection((void *)v1 + 184, v12) /* likely */;
    return (uint64_t)v1;
}
