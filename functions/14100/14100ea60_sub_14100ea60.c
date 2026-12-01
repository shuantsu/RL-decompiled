/* sub_14100ea60 @ 0x14100ea60
 * 398 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ea98 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14100eaaa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14100ebcc void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100ea60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fab840_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14100ea60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ea60_0) == 16, "");

struct s_14100ea60_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14100ea60_32) == 84, "");

// 0x14100ea60 sub_14100ea60 (398 bytes)
// likely: the result (heuristic)
int8_t sub_14100ea60(struct s_14100ea60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9;
    void *v6;
    struct s_14100ea60_32 *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 136;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (struct s_14100ea60_32 *)(v5 + 52);
                v8 = v1;
                do {
                    if ((uint64_t)v7 != 52) {
                        *(uint64_u *)((void *)v7 - 4) = 0;
                        v7->f0x4_32 = 0;
                        v7->f0x8_32 = 0x3f800000;
                        v7->f0xc_32 = 0x3f800000;
                        v7->f0x10_64 = 0x3f800000;
                        v7->f0x18_64 = 0;
                        v7->f0x20_64 = 0;
                        v7->f0x28_32 = 0x42c80000;
                        v7->f0x2c_32 = 0x3f800000;
                        v7->f0x30_32 = 0x3f800000;
                        v7->f0x34_32 = 0xffffffff;
                        v7->f0x38_32 = 0;
                        v7->f0x3c_64 = 0;
                        v7->f0x44_64 = 0x3f800000;
                        v7->f0x4c_32 = 0;
                    }
                    v9 = 0xffffffffffffffcc - v5 + (uint64_t)v7 + a1->f0x0_64;
                    *(uint128_u *)((void *)v7 - 52) = *(uint128_u *)v9;
                    *(uint128_u *)((void *)v7 - 36) = *(uint128_u *)(v9 + 16);
                    *(uint128_u *)((void *)v7 - 20) = *(uint128_u *)(v9 + 32);
                    *(uint128_u *)((void *)v7 - 4) = *(uint128_u *)(v9 + 48);
                    *(uint128_u *)&v7->f0xc_32 = *(uint128_u *)(v9 + 64);
                    *(uint128_u *)((void *)v7 + 28) = *(uint128_u *)(v9 + 80);
                    *(uint128_u *)&v7->f0x2c_32 = *(uint128_u *)(v9 + 96);
                    *(uint128_u *)&v7->f0x3c_64 = *(uint128_u *)(v9 + 112);
                    v7->f0x4c_64 = *(uint64_u *)(v9 + 128);
                    v7 = (void *)v7 + 136;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v6) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v5;
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
