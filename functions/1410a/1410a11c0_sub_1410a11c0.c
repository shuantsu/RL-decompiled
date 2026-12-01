/* sub_1410a11c0 @ 0x1410a11c0
 * 359 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a11f5 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x1410a120b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a12e9 (indirect)
 *   0x1410a1309 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23a50 g_141f23a50 stored
 * interface:
 *   signature: i8@rax sub_1410a11c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a11c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410a11c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a11c0_0) == 16, "");

struct s_1410a11c0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a11c0_32) == 64, "");

// 0x1410a11c0 sub_1410a11c0 (359 bytes)
// likely: the result (heuristic)
int8_t sub_1410a11c0(struct s_1410a11c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9, v10;
    void *v6, *v11;
    struct s_1410a11c0_32 *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 80;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (struct s_1410a11c0_32 *)(v5 + 16);
                v8 = v1;
                do {
                    if ((uint64_t)v7 != 16) {
                        *(ptr_u *)((void *)v7 - 16) = (void *)&g_141f23a50;
                        *(uint32_u *)((void *)v7 - 4) = 0;
                        v7->f0x0_8 = 8;
                        v7->f0x8_64 = 0;
                        v7->f0x10_32 = 0;
                        v7->f0x18_32 = 0;
                        v7->f0x20_8 = 255;
                        v7->f0x28_8 = 255;
                        v7->f0x30_64 = 0;
                        v7->f0x38_64 = 0;
                    }
                    v9 = 0xfffffffffffffff0 - v5 + (uint64_t)v7;
                    v10 = a1->f0x0_64 + v9;
                    *(uint32_u *)((void *)v7 - 8) = *(uint32_u *)(v10 + 8);
                    *(uint64_u *)((void *)v7 - 4) = *(uint64_u *)(v10 + 12);
                    *(uint128_u *)&v7->f0x8_64 = *(uint128_u *)(v10 + 24);
                    *(uint128_u *)&v7->f0x18_32 = *(uint128_u *)(v10 + 40);
                    *(uint128_u *)&v7->f0x28_8 = *(uint128_u *)(v10 + 56);
                    v7->f0x38_64 = *(uint64_u *)(v10 + 72);
                    v11 = (void *)(a1->f0x0_64 + v9);
                    VCALL(v11, 2)(v11, 0) /* likely */;
                    v7 = (void *)v7 + 80;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0xc_32 = v2;
    a1->f0x0_64 = v5;
    return 1;
}
