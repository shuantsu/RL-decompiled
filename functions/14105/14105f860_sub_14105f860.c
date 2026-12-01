/* sub_14105f860 @ 0x14105f860
 * 422 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105f8a8 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14105f8c0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14105f9e4 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14105f860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105f860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f860_0) == 16, "");

struct s_14105f860_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f860_32) == 84, "");

// 0x14105f860 sub_14105f860 (422 bytes)
// likely: the result (heuristic)
int8_t sub_14105f860(struct s_14105f860_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v6, v9, v10;
    void *v7;
    struct s_14105f860_32 *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_64;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v5 = (uint64_t)v4 * 136;
    if (v3 == 0) {
        v6 = AK__MemoryMgr__Malloc(v3, v5) /* likely */;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)a1->f0x0_64;
        if (v7 != NULL && (uint64_t)v7 != v6) {
            if (v2 != 0) {
                v8 = (struct s_14105f860_32 *)(v6 + 52);
                v9 = v2;
                do {
                    if ((uint64_t)v8 != 52) {
                        *(uint64_u *)((void *)v8 - 4) = 0;
                        v8->f0x4_32 = 0;
                        v8->f0x8_32 = 0x3f800000;
                        v8->f0xc_32 = 0x3f800000;
                        v8->f0x10_64 = 0x3f800000;
                        v8->f0x18_64 = 0;
                        v8->f0x20_64 = 0;
                        v8->f0x28_32 = 0x42c80000;
                        v8->f0x2c_32 = 0x3f800000;
                        v8->f0x30_32 = 0x3f800000;
                        v8->f0x34_32 = 0xffffffff;
                        v8->f0x38_32 = 0;
                        v8->f0x3c_64 = 0;
                        v8->f0x44_64 = 0x3f800000;
                        v8->f0x4c_32 = 0;
                    }
                    v10 = a1->f0x0_64 + (uint64_t)v8 + (0xffffffffffffffcc - v6);
                    *(uint128_u *)((void *)v8 - 52) = *(uint128_u *)v10;
                    *(uint128_u *)((void *)v8 - 36) = *(uint128_u *)(v10 + 16);
                    *(uint128_u *)((void *)v8 - 20) = *(uint128_u *)(v10 + 32);
                    *(uint128_u *)((void *)v8 - 4) = *(uint128_u *)(v10 + 48);
                    *(uint128_u *)&v8->f0xc_32 = *(uint128_u *)(v10 + 64);
                    *(uint128_u *)((void *)v8 + 28) = *(uint128_u *)(v10 + 80);
                    *(uint128_u *)&v8->f0x2c_32 = *(uint128_u *)(v10 + 96);
                    *(uint128_u *)&v8->f0x3c_64 = *(uint128_u *)(v10 + 112);
                    v8->f0x4c_64 = *(uint64_u *)(v10 + 128);
                    v8 = (void *)v8 + 136;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v7) /* likely */;
        }
    } else {
        v6 = AK__MemoryMgr__Realloc(0, v3, v5) /* likely */;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)v6;
    }
    a1->f0x0_64 = v6;
    a1->f0xc_32 = v4;
    return 1;
}
