/* sub_140fadf30 @ 0x140fadf30
 * 538 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fadf66 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fadf78 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fae12b void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fadf30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fadf30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadf30_0) == 16, "");

struct s_140fadf30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadf30_32) == 28, "");

struct s_140fadf30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fadf30_33) == 12, "");

// 0x140fadf30 sub_140fadf30 (538 bytes)
// likely: the result (heuristic)
int8_t sub_140fadf30(struct s_140fadf30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8, v10, v12, v15, v16, v17, v19, v20;
    void *v6, *v11, *v13, *v14;
    struct s_140fadf30_32 *v9;
    struct s_140fadf30_33 *v18;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 12;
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
                v9 = (struct s_140fadf30_32 *)(v5 + 20);
                v10 = v8;
                do {
                    v11 = (void *)v9 - 20;
                    if ((uint64_t)v9 != 20) {
                        *(uint32_u *)v11 = 0;
                        *(uint32_u *)((void *)v9 - 16) = 0x3f800000;
                        *(uint32_u *)((void *)v9 - 12) = 56;
                    }
                    v12 = 0xffffffffffffffec - v5 + (uint64_t)v9;
                    v13 = (void *)(v12 + a1->f0x0_64);
                    *(uint64_u *)v11 = *(uint64_u *)v13;
                    *(uint32_u *)((void *)v9 - 12) = *(uint32_u *)(v13 + 8);
                    v14 = (void *)v9 - 8;
                    if ((uint64_t)v9 != 8) {
                        *(uint32_u *)v14 = 0;
                        *(uint32_u *)((void *)v9 - 4) = 0x3f800000;
                        v9->f0x0_32 = 56;
                    }
                    v15 = a1->f0x0_64 + v12;
                    *(uint64_u *)v14 = *(uint64_u *)(v15 + 12);
                    v9->f0x0_32 = *(uint32_u *)(v15 + 20);
                    if ((uint64_t)v9 != 0xfffffffffffffffc) {
                        v9->f0x4_32 = 0;
                        v9->f0x8_32 = 0x3f800000;
                        v9->f0xc_32 = 56;
                    }
                    v16 = 4 - v5 + (uint64_t)v9 + a1->f0x0_64;
                    v9->f0x4_64 = *(uint64_u *)v16;
                    v9->f0xc_32 = *(uint32_u *)(v16 + 8);
                    if ((uint64_t)v9 != 0xfffffffffffffff0) {
                        v9->f0x10_32 = 0;
                        v9->f0x14_32 = 0x3f800000;
                        v9->f0x18_32 = 56;
                    }
                    v17 = 16 - v5 + (uint64_t)v9 + a1->f0x0_64;
                    v9->f0x10_64 = *(uint64_u *)v17;
                    v9->f0x18_32 = *(uint32_u *)(v17 + 8);
                    v9 = (void *)v9 + 48;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v1) {
                v18 = (struct s_140fadf30_33 *)(v5 + v7 * 12);
                v19 = v1 - v7;
                do {
                    if (v18 != NULL) {
                        v18->f0x0_32 = 0;
                        v18->f0x4_32 = 0x3f800000;
                        v18->f0x8_32 = 56;
                    }
                    v20 = a1->f0x0_64 - v5 + (uint64_t)v18;
                    v18->f0x0_64 = *(uint64_u *)v20;
                    v18->f0x8_32 = *(uint32_u *)(v20 + 8);
                    v18 = (void *)v18 + 12;
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
