/* sub_141082cc0 @ 0x141082cc0
 * 337 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141082cef void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141082d01 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141082da3 void AK::MemoryMgr::Free(int, void*)
 *   0x141082dd2 (indirect)
 *   0x141082df8 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141082cc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141082cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082cc0_0) == 16, "");

struct s_141082cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082cc0_32) == 16, "");

struct s_141082cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141082cc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082cc0_33) == 16, "");

struct s_141082cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141082cc0_34) == 40, "");

// 0x141082cc0 sub_141082cc0 (337 bytes)
// likely: the result (heuristic)
int8_t sub_141082cc0(struct s_141082cc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v10, v12;
    uint32_t v2, v3, v15;
    void *v6, *v9, *v11, *v13;
    struct s_141082cc0_32 *v7;
    struct s_141082cc0_34 *v14;

    v1 = a1->f0x0_64;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v2 << 5;
    if (v1 == 0) {
        v5 = AK__MemoryMgr__Malloc(0, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v3 != 0) {
                v7 = (struct s_141082cc0_32 *)(v5 + 16);
                v8 = v3;
                do {
                    v9 = (void *)v7 - 16;
                    if ((uint64_t)v7 != 16) {
                        *(uint64_u *)v9 = 0;
                        *(uint32_u *)((void *)v7 - 8) = 0;
                        v7->f0x0_64 = 0;
                        v7->f0x8_64 = 0;
                    }
                    v10 = 0xfffffffffffffff0 - v5 + (uint64_t)v7;
                    v11 = (void *)(v10 + a1->f0x0_64);
                    *(uint128_u *)v9 = *(uint128_u *)v11;
                    *(uint128_u *)v7 = *(uint128_u *)(v11 + 16);
                    v12 = a1->f0x0_64 + v10;
                    v13 = (void *)(v12 + 16);
                    if (*(uint64_u *)v13 != 0) {
                        *(uint32_u *)(v12 + 24) = 0;
                        AK__MemoryMgr__Free(0) /* likely */;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)(v12 + 28) = 0;
                    }
                    v14 = *(ptr_u *)(*(uint64_u *)v12 + 8);
                    if (v14 == NULL) goto continue_b16;
                    v15 = v14->f0x24_32;
                    v14->f0x24_32 = v15 - 1;
                    if (v15 == 1) {
                        VCALL(&v14->f0x10_64, 3)((void *)v14 + 16) /* likely */;
                    }
                continue_b16:
                    v7 = (void *)v7 + 32;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v1, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
