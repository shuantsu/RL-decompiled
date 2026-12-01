/* sub_14100ad30 @ 0x14100ad30
 * 352 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ad90 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14100ae08 sub_14100a8c0
 *   0x14100ae36 memmove (import)
 *   0x14100ae50 void AK::MemoryMgr::Free(int, void*)
 *   0x14100ae70 void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14100ad30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14100ad30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ad30_0) == 12, "");

struct s_14100ad30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ad30_32) == 64, "");

// 0x14100ad30 sub_14100ad30 (352 bytes)
// likely: the result (heuristic)
void *sub_14100ad30(struct s_14100ad30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2;
    bool v4;
    struct s_14100ad30_32 *v6;
    uint64_t v8, v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint8_t *)a4 = 0;
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1 + ((uint64_t)v2 << 3);
    v4 = v1 == v3;
    if (v4) {
        v5 = v1;
    } else {
        v5 = v1;
        do {
            if (*(uint32_u *)(*(uint64_u *)v5 + 4) == a2) goto L_14100addd;
            v5 = v5 + 8;
        } while (v5 != v3);
    }
    if (v5 == v3) {
        v6 = (struct s_14100ad30_32 *)AK__MemoryMgr__Malloc(2, 64) /* likely */;
        if (v6 == NULL) {
            return NULL;
        }
        v6->f0x18_64 = 0;
        v6->f0x20_32 = 0;
        v6->f0x24_8 = 0;
        v6->f0x28_32 = 1;
        v6->f0x0_64 = 0;
        v6->f0x8_32 = 0;
        v6->f0xc_16 = 2048;
        v6->f0x10_32 = 0;
        v6->f0x14_8 = 0;
        v6->f0x30_64 = 0;
        v6->f0x38_64 = 0;
        *(uint8_t *)a4 = 1;
        goto L_b12;
    }
L_14100addd:
    if (!v4) {
        v7 = v1;
        do {
            v6 = *(ptr_u *)v7;
            if (v6->f0x4_32 != a2) goto continue_14100ade8;
            v8 = (uint64_t)v1 + ((uint64_t)(v2 - 1) << 3);
            if ((uint64_t)v7 < v8) {
                memmove(v7, v7 + 8, (uint32_t)(v8 - (uint64_t)v7) & 0xfffffff8, v1) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
            goto L_b12;
        continue_14100ade8:
            v7 = v7 + 8;
        } while (v7 != v3);
    }
    v6 = (struct s_14100ad30_32 *)shadow_0;
L_b12:
    v9 = sub_14100a8c0(a1, ((uint64_t)a2 << 32) | a3, &shadow_0);
    if (v9 != 0) {
        *(ptr_u *)v9 = v6;
        return (void *)v6;
    }
    if (v6 == NULL) {
        return NULL;
    }
    if (v6->f0x18_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    v6->f0x18_64 = 0;
    v6->f0x20_32 = 0;
    v6->f0x24_8 = 0;
    v6->f0x28_32 = 1;
    AK__MemoryMgr__Free(2) /* likely */;
    return NULL;
}
