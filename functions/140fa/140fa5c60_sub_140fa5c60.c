/* sub_140fa5c60 @ 0x140fa5c60
 * 357 bytes, 24 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa5ccf void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa5d45 sub_140fa6210
 *   0x140fa5d89 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa5d9f void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa5c60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140fa5c60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5c60_0) == 16, "");

struct s_140fa5c60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5c60_32) == 40, "");

// 0x140fa5c60 sub_140fa5c60 (357 bytes)
// likely: the result (heuristic)
int32_t sub_140fa5c60(struct s_140fa5c60_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint64_t v2, v7, v8, v10;
    struct s_140fa5c60_32 *v3;
    uint32_t v4, v6, v9, v11;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 16;
            if ((uint64_t)v1 == v2) break;
        }
    }
    if (((uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8) != 0) {
        return 1;
    }
    v3 = (struct s_140fa5c60_32 *)AK__MemoryMgr__Malloc(2, 40) /* likely */;
    if (v3 == NULL) {
        v4 = 2;
    } else {
        v3->f0x0_32 = 0;
        v3->f0x4_32 = 0x2ca33bdb;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->f0x20_64 = 0;
        v5 = (void *)a1->f0x0_64;
        v6 = a1->f0x8_32;
        v7 = ((uint64_t)v6 << 4) + (uint64_t)v5;
        if ((uint64_t)v5 != v7) {
            while (*(uint32_u *)v5 != a2) {
                v5 = v5 + 16;
                if ((uint64_t)v5 == v7) break;
            }
        }
        v8 = (uint64_t)v5 == v7 ? 0 : (uint64_t)v5 + 8;
        if (v8 == 0) {
            if (v6 >= a1->f0xc_32) {
                if ((uint8_t)sub_140fa6210(a1) == 0) goto L_b17;
            }
            if (v6 < a1->f0xc_32) {
                v9 = a1->f0x8_32;
                a1->f0x8_32 = v9 + 1;
                v10 = ((uint64_t)v9 << 4) + a1->f0x0_64;
                if (v10 != 0) {
                    *(uint32_u *)v10 = a2;
                    *(ptr_u *)(v10 + 8) = v3;
                    if (v10 != -8) {
                        v11 = 1;
                        return v11;
                    }
                }
            }
        L_b17:
            if (v3->f0x18_64 != 0) {
                v3->f0x20_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v3->f0x18_64 = 0;
                v3->f0x24_32 = 0;
            }
            v3->f0x10_64 = 0;
            AK__MemoryMgr__Free(2) /* likely */;
            v11 = 2;
            return v11;
        }
        *(ptr_u *)v8 = v3;
        v4 = 1;
    }
    return v4;
}
