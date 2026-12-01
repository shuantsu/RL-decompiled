/* sub_14103f140 @ 0x14103f140
 * 595 bytes, 31 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103f15f sub_14103efe0
 *   0x14103f18f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103f1f9 sub_14105c970
 *   0x14103f224 void AK::MemoryMgr::Free(int, void*)
 *   0x14103f23a sub_14103edb0
 *   0x14103f248 void AK::MemoryMgr::Free(int, void*)
 *   0x14103f260 sub_14105d150
 *   0x14103f26d void AK::MemoryMgr::Free(int, void*)
 *   0x14103f29f sub_141039380
 *   0x14103f2c6 sub_141039100
 *   0x14103f2fd memmove (import)
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i64@rax sub_14103f140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141039380_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14103f140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f140_0) == 12, "");

struct s_14103f140_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14103f140_32 * */
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f140_16) == 18, "");

struct s_14103f140_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint64_t f0x4c_64;
            uint16_t f0x54_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[12];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f140_32) == 86, "");

struct s_141039100_0; /* likely: accessed elsewhere (types.h) */

// 0x14103f140 sub_14103f140 (595 bytes)
// likely: the result (heuristic)
struct s_14103f140_16 *sub_14103f140(struct s_14103f140_0 *a1, void *a2)
{
    struct s_14103f140_16 *v1;
    struct s_14103f140_32 *v2, *v3;
    struct s_141039100_0 *v4, *v5;
    uint64_t v6, v8, v9, v10, v13, v15;
    int64_t v7;
    uint32_t v11, v12, v14;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (struct s_14103f140_16 *)sub_14103efe0(a1, *(uint16_u *)a2, &shadow_2);
    if (v1 == NULL) {
        return v1;
    }
    if (v1->f0x8_64 == 0 && v1->f0x11_8 == 0) {
        v2 = (struct s_14103f140_32 *)AK__MemoryMgr__Malloc(5, 88) /* likely */;
        if (v2 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x44_32 = 28;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x4c_64 = 0x1000000;
            v2->f0x54_16 = 0;
            v1->f0x8_64 = (uint64_t)v2;
            if ((uint32_t)sub_14105c970((void *)v2 + 32, &g_14238fea0, 2, 4, 4) != 1) {
                v3 = (struct s_14103f140_32 *)v1->f0x8_64;
                if (v3 != NULL) {
                    if (v3->f0x0_64 != 0) {
                        v3->f0x8_32 = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v3->f0x0_64 = 0;
                        v3->f0xc_32 = 0;
                    }
                    if (v3->f0x10_64 != 0) {
                        sub_14103edb0((void *)v3 + 16);
                        AK__MemoryMgr__Free(5) /* likely */;
                        v3->f0x10_64 = 0;
                        v3->f0x1c_32 = 0;
                    }
                    sub_14105d150((void *)v3 + 32, &g_14238fea0);
                    AK__MemoryMgr__Free(5) /* likely */;
                }
                v1->f0x8_64 = 0;
            }
        }
    }
    if (v1->f0x8_64 == 0 && v1->f0x11_8 == 0) {
        v4 = (struct s_141039100_0 *)sub_141039380(a1, *(uint16_u *)a2, &shadow_2);
        v5 = shadow_2 != 0 ? v4 : NULL;
        if (v5 != NULL) {
            v6 = a1->f0x0_64 + (uint64_t)(a1->f0x8_32 - 1) * 24;
            sub_141039100(v5, 0);
            if ((uint64_t)v5 < v6) {
                memmove(v5, (void *)v5 + 24, (uint32_t)((int64_t)(v6 - (uint64_t)v5) / 24 * 3) << 3) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
        }
        return NULL;
    }
    if (shadow_2 != 0) {
        return v1;
    }
    v7 = (int64_t)((uint64_t)v1 - a1->f0x0_64) / 24;
    v1->f0x0_32 = v7;
    if ((uint32_t)v7 != 0) {
        v8 = 0;
        v9 = (uint32_t)v7;
        do {
            v10 = a1->f0x0_64 + v8;
            v11 = *(uint32_u *)v10;
            if (v11 >= (uint32_t)v7) {
                *(uint32_u *)v10 = v11 + 1;
            }
            v8 = v8 + 24;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v12 = v7 + 1;
    if (v12 < a1->f0x8_32) {
        v13 = v12;
        do {
            v14 = (uint32_t)v13 + 1;
            v15 = a1->f0x0_64 + v13 * 24;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v13 = v14;
        } while (v14 < a1->f0x8_32);
    }
    return v1;
}
