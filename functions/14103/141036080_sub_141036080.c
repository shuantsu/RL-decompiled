/* sub_141036080 @ 0x141036080
 * 651 bytes, 26 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410360b5 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x1410360c7 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410362ea void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141036080(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141036080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036080_0) == 16, "");

struct s_141036080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[52];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[52];
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[52];
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036080_32) == 200, "");

struct s_141036080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036080_33) == 8, "");

// 0x141036080 sub_141036080 (651 bytes)
// likely: the result (heuristic)
int8_t sub_141036080(struct s_141036080_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8, v10, v14, v15, v17, v18;
    uint32_t v2, v3;
    void *v6, *v11, *v12, *v13;
    struct s_141036080_32 *v9;
    struct s_141036080_33 *v16;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32 + a2;
    v4 = (uint64_t)v3 << 6;
    if (v1 == 0) {
        v5 = AK__MemoryMgr__Malloc(5, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v2 < 4) {
                v7 = 0;
            } else {
                v8 = (((uint64_t)v2 - 4) >> 2) + 1;
                v9 = (struct s_141036080_32 *)(v5 + 16);
                v10 = v8;
                do {
                    if ((uint64_t)v9 != 16) {
                        *(uint64_u *)((void *)v9 - 4) = 0;
                        v9->f0x4_32 = 0;
                    }
                    v11 = (void *)v9 + (0xfffffffffffffff0 - v5);
                    v12 = v11 + a1->f0x0_64;
                    *(uint128_u *)((void *)v9 - 16) = *(uint128_u *)v12;
                    *(uint128_u *)v9 = *(uint128_u *)(v12 + 16);
                    *(uint128_u *)((void *)v9 + 16) = *(uint128_u *)(v12 + 32);
                    *(uint128_u *)((void *)v9 + 32) = *(uint128_u *)(v12 + 48);
                    if ((uint64_t)v9 != 0xffffffffffffffd0) {
                        v9->f0x3c_64 = 0;
                        v9->f0x44_32 = 0;
                    }
                    v13 = v11 + a1->f0x0_64;
                    *(uint128_u *)((void *)v9 + 48) = *(uint128_u *)(v13 + 64);
                    *(uint128_u *)((void *)v9 + 64) = *(uint128_u *)(v13 + 80);
                    *(uint128_u *)((void *)v9 + 80) = *(uint128_u *)(v13 + 96);
                    *(uint128_u *)((void *)v9 + 96) = *(uint128_u *)(v13 + 112);
                    if (v5 + 128 + (uint64_t)v11 != 0) {
                        v9->f0x7c_64 = 0;
                        v9->f0x84_32 = 0;
                    }
                    v14 = a1->f0x0_64 + (uint64_t)v9 + (112 - v5);
                    *(uint128_u *)((void *)v9 + 112) = *(uint128_u *)v14;
                    *(uint128_u *)((void *)v9 + 128) = *(uint128_u *)(v14 + 16);
                    *(uint128_u *)((void *)v9 + 144) = *(uint128_u *)(v14 + 32);
                    *(uint128_u *)((void *)v9 + 160) = *(uint128_u *)(v14 + 48);
                    if (v5 + 192 + (uint64_t)v11 != 0) {
                        v9->f0xbc_64 = 0;
                        v9->f0xc4_32 = 0;
                    }
                    v15 = (uint64_t)v9 + (176 - v5) + a1->f0x0_64;
                    *(uint128_u *)((void *)v9 + 176) = *(uint128_u *)v15;
                    *(uint128_u *)((void *)v9 + 192) = *(uint128_u *)(v15 + 16);
                    *(uint128_u *)((void *)v9 + 208) = *(uint128_u *)(v15 + 32);
                    *(uint128_u *)((void *)v9 + 224) = *(uint128_u *)(v15 + 48);
                    v9 = (void *)v9 + 256;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v2) {
                v16 = (struct s_141036080_33 *)((v7 << 6) + 16 + v5);
                v17 = v2 - v7;
                do {
                    if ((uint64_t)v16 != 16) {
                        *(uint64_u *)((void *)v16 - 4) = 0;
                        v16->f0x4_32 = 0;
                    }
                    v18 = (uint64_t)v16 + (0xfffffffffffffff0 - v5) + a1->f0x0_64;
                    *(uint128_u *)((void *)v16 - 16) = *(uint128_u *)v18;
                    *(uint128_u *)v16 = *(uint128_u *)(v18 + 16);
                    *(uint128_u *)((void *)v16 + 16) = *(uint128_u *)(v18 + 32);
                    *(uint128_u *)((void *)v16 + 32) = *(uint128_u *)(v18 + 48);
                    v16 = (void *)v16 + 64;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            AK__MemoryMgr__Free(5) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(5, v1, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v3;
    return 1;
}
