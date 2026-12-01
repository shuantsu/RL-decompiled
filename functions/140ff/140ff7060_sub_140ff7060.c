/* sub_140ff7060 @ 0x140ff7060
 * 668 bytes, 27 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff709b void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140ff70ad void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff72d8 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ff7060(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff6c60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ff7060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7060_0) == 16, "");

// 0x140ff7060 sub_140ff7060 (668 bytes)
// likely: the result (heuristic)
int8_t sub_140ff7060(struct s_140ff7060_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18;
    void *v6, *v12, *v13;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 48;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 < 4) {
                v7 = 0;
            } else {
                v8 = (((uint64_t)v1 - 4) >> 2) + 1;
                v9 = v5 + 28;
                v10 = v8;
                do {
                    if (v9 != 28) {
                        *(uint32_u *)(v9 - 4) = 0xffffffff;
                        *(uint32_u *)v9 = 0x3f800000;
                        *(uint32_u *)(v9 + 4) = 0xffffffff;
                        *(uint32_u *)(v9 + 8) = 1;
                    }
                    v11 = 0xffffffffffffffe4 - v5 + v9;
                    v12 = (void *)(v11 + a1->f0x0_64);
                    *(uint128_u *)(v9 - 28) = *(uint128_u *)v12;
                    *(uint128_u *)(v9 - 12) = *(uint128_u *)(v12 + 16);
                    *(uint128_u *)(v9 + 4) = *(uint128_u *)(v12 + 32);
                    if (v9 != -20) {
                        *(uint32_u *)(v9 + 44) = 0xffffffff;
                        *(uint32_u *)(v9 + 48) = 0x3f800000;
                        *(uint32_u *)(v9 + 52) = 0xffffffff;
                        *(uint32_u *)(v9 + 56) = 1;
                    }
                    v13 = (void *)(v11 + a1->f0x0_64);
                    *(uint128_u *)(v9 + 20) = *(uint128_u *)(v13 + 48);
                    *(uint128_u *)(v9 + 36) = *(uint128_u *)(v13 + 64);
                    *(uint128_u *)(v9 + 52) = *(uint128_u *)(v13 + 80);
                    if (v5 + 96 + v11 != 0) {
                        *(uint32_u *)(v9 + 92) = 0xffffffff;
                        *(uint32_u *)(v9 + 96) = 0x3f800000;
                        *(uint32_u *)(v9 + 100) = 0xffffffff;
                        *(uint32_u *)(v9 + 104) = 1;
                    }
                    v14 = a1->f0x0_64 + (68 - v5) + v9;
                    *(uint128_u *)(v9 + 68) = *(uint128_u *)v14;
                    *(uint128_u *)(v9 + 84) = *(uint128_u *)(v14 + 16);
                    *(uint128_u *)(v9 + 100) = *(uint128_u *)(v14 + 32);
                    if (v5 + 144 + v11 != 0) {
                        *(uint32_u *)(v9 + 140) = 0xffffffff;
                        *(uint32_u *)(v9 + 144) = 0x3f800000;
                        *(uint32_u *)(v9 + 148) = 0xffffffff;
                        *(uint32_u *)(v9 + 152) = 1;
                    }
                    v15 = a1->f0x0_64 + (116 - v5) + v9;
                    *(uint128_u *)(v9 + 116) = *(uint128_u *)v15;
                    *(uint128_u *)(v9 + 132) = *(uint128_u *)(v15 + 16);
                    *(uint128_u *)(v9 + 148) = *(uint128_u *)(v15 + 32);
                    v9 = v9 + 192;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v1) {
                v16 = v7 * 48 + 28 + v5;
                v17 = v1 - v7;
                do {
                    if (v16 != 28) {
                        *(uint32_u *)(v16 - 4) = 0xffffffff;
                        *(uint32_u *)v16 = 0x3f800000;
                        *(uint32_u *)(v16 + 4) = 0xffffffff;
                        *(uint32_u *)(v16 + 8) = 1;
                    }
                    v18 = v16 + (0xffffffffffffffe4 - v5) + a1->f0x0_64;
                    *(uint128_u *)(v16 - 28) = *(uint128_u *)v18;
                    *(uint128_u *)(v16 - 12) = *(uint128_u *)(v18 + 16);
                    *(uint128_u *)(v16 + 4) = *(uint128_u *)(v18 + 32);
                    v16 = v16 + 48;
                    v17 = v17 - 1;
                } while (v17 != 0);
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
