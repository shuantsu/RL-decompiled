/* sub_140bded70 @ 0x140bded70
 * 1142 bytes, 25 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdefb3 wcslen (import)
 *   0x140bdf039 lstrlenW (import)
 *   0x140bdf05e sub_14038f5c0
 *   0x140bdf06e memset (import)
 *   0x140bdf093 WideCharToMultiByte (import)
 *   0x140bdf0ae memcpy (import)
 *   0x140bdf0f5 sub_14038f780
 *   0x140bdf10f sub_140b5f550
 *   0x140bdf1d6 __security_check_cookie
 * structure: 8 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140bded70(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bded70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bded70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bded70_0) == 20, "");

struct s_140bded70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bded70_1) == 16, "");

// 0x140bded70 sub_140bded70 (1142 bytes)
// likely: the result (heuristic)
struct s_140bded70_0 *sub_140bded70(struct s_140bded70_0 *a1, struct s_140bded70_1 *a2)
{
    uint64_t r8; // = r8 at entry
    int32_t v1, v17, v18, v19;
    uint8_t v2, v20;
    uint32_t v3, v11, v15;
    uint64_t v4, v5, v6, v7, v9, v10, v12, v13;
    bool v8;
    void *v14, *v16;
    uint8_t local_e8[4];
    uint8_t local_e4[4];
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = a1->f0x10_32;
    v2 = a2->f0x0_8;
    a1->f0x10_32 = v1 + 1;
    *(uint8_t *)(v1 + a1->f0x0_64) = v2;
    v3 = (uint32_t)a2->f0x0_8 - 1;
    if (v3 > 6) {
        return a1;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = a2->f0x7_8;
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = a2->f0x6_8;
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = a2->f0x5_8;
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = a2->f0x4_8;
        break;
    case 1:
        v4 = a1->f0x10_32 + a1->f0x0_64;
        *(uint8_t *)v4 = a2->f0xb_8;
        *(uint8_t *)(v4 + 1) = a2->f0xa_8;
        *(uint8_t *)(v4 + 2) = a2->f0x9_8;
        *(uint8_t *)(v4 + 3) = a2->f0x8_8;
        *(uint8_t *)(v4 + 4) = a2->f0x7_8;
        *(uint8_t *)(v4 + 5) = a2->f0x6_8;
        *(uint8_t *)(v4 + 6) = a2->f0x5_8;
        *(uint8_t *)(v4 + 7) = a2->f0x4_8;
        a1->f0x10_32 = a1->f0x10_32 + 8;
        return a1;
    case 2:
        v5 = a2->f0x4_64;
        v6 = a1->f0x10_32 + a1->f0x0_64;
        *(uint8_t *)v6 = (uint8_t)(v5 >> 56);
        *(uint8_t *)(v6 + 1) = (uint8_t)(v5 >> 48);
        *(uint8_t *)(v6 + 2) = (uint8_t)(v5 >> 40);
        *(uint8_t *)(v6 + 3) = (uint8_t)(v5 >> 32);
        *(uint8_t *)(v6 + 4) = (uint8_t)(v5 >> 24);
        *(uint8_t *)(v6 + 5) = (uint8_t)(v5 >> 16);
        *(uint8_t *)(v6 + 6) = (uint8_t)(v5 >> 8);
        *(uint8_t *)(v6 + 7) = v5;
        a1->f0x10_32 = a1->f0x10_32 + 8;
        return a1;
    case 3:
        v7 = a2->f0x8_64;
        v8 = v7 == 0;
        if (v8) {
            v9 = 0;
        } else {
            v9 = wcslen(v7, 0x140000000, r8, a2) /* likely */;
        }
        *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = (uint8_t)(v9 >> 24);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = (uint8_t)(v9 >> 16);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = (uint8_t)(v9 >> 8);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = v9;
        a1->f0x10_32 = a1->f0x10_32 + 4;
        if (v8) {
            return a1;
        }
        local_d8 = 0;
        v10 = lstrlenW(v7, (uint32_t)v9 >> 8) /* likely */;
        v11 = (v10 << 1) + 2;
        if (v11 < 129) {
            v12 = (uint64_t)local_d4;
        } else {
            v12 = sub_14038f5c0(v11) /* likely */;
        }
        memset(v12, 0, v11) /* likely */;
        WideCharToMultiByte(local_d8, 0, v7, (uint32_t)v10, v12, v11, 0, 0) /* likely */;
        v13 = (int32_t)a1->f0x10_32 + a1->f0x0_64;
        local_50 = v12;
        memcpy(v13, v12, (int64_t)(int32_t)v9) /* likely */;
        v14 = (void *)local_50;
        if (v14 != NULL) {
            *(uint8_t *)v14 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
        a1->f0x10_32 = a1->f0x10_32 + (uint32_t)v9;
        return a1;
    case 4:
        v15 = a2->f0x4_32;
        *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = (uint8_t)(v15 >> 24);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = (uint8_t)(v15 >> 16);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = (uint8_t)(v15 >> 8);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = v15;
        break;
    case 5:
        *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = a2->f0x7_8;
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = a2->f0x6_8;
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = a2->f0x5_8;
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = a2->f0x4_8;
        a1->f0x10_32 = a1->f0x10_32 + 4;
        v16 = (void *)a2->f0x8_64;
        if ((int32_t)a2->f0x4_32 < 1) {
            return a1;
        }
        v17 = 0;
        do {
            v18 = a1->f0x10_32;
            v19 = v17 + 1;
            v20 = *(uint8_t *)v16;
            a1->f0x10_32 = v18 + 1;
            *(uint8_t *)(v18 + a1->f0x0_64) = v20;
            v17 = v19;
            v16 = v16 + 1;
        } while (v17 < (int32_t)a2->f0x4_32);
        return a1;
    case 6:
        sub_140b5f550(a2, local_e8, local_e4);
        *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = (uint8_t)(*(uint32_u *)local_e8 >> 24);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = (uint8_t)(*(uint32_u *)local_e8 >> 16);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = (uint8_t)(*(uint32_u *)local_e8 >> 8);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = *(uint8_t *)local_e8;
        a1->f0x10_32 = a1->f0x10_32 + 4;
        *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = (uint8_t)(*(uint32_u *)local_e4 >> 24);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = (uint8_t)(*(uint32_u *)local_e4 >> 16);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = (uint8_t)(*(uint32_u *)local_e4 >> 8);
        *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = *(uint8_t *)local_e4;
        break;
    default:
        __unreachable();
    }
    a1->f0x10_32 = a1->f0x10_32 + 4;
    return a1;
}
