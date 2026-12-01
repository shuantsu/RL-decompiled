/* sub_140fbc620 @ 0x140fbc620
 * 600 bytes, 27 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc657 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fbc669 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fbc857 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fbc620(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc620_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fbc620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc620_0) == 16, "");

struct s_140fbc620_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[8];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc620_32) == 40, "");

struct s_140fbc620_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc620_33) == 8, "");

// 0x140fbc620 sub_140fbc620 (600 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t sub_140fbc620(struct s_140fbc620_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v7, v8, v10, v16, v17, v19, v21;
    uint32_t v2, v3;
    void *v6, *v11, *v12, *v13, *v14, *v15, *v20;
    struct s_140fbc620_32 *v9;
    struct s_140fbc620_33 *v18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32 + a2;
    v4 = (uint64_t)v3 << 4;
    if (v1 == 0) {
        v5 = AK__MemoryMgr__Malloc(0, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v2 < 4) {
                v7 = 0;
            } else {
                v8 = (((uint64_t)v2 - 4) >> 2) + 1;
                v9 = (struct s_140fbc620_32 *)(v5 + 24);
                v10 = v8;
                do {
                    v11 = (void *)v9 - 24;
                    if ((uint64_t)v9 != 24) {
                        *(uint32_u *)v11 = 0;
                        *(uint64_u *)((void *)v9 - 20) = 0;
                    }
                    v12 = (void *)v9 + (0xffffffffffffffe8 - v5);
                    v13 = (void *)v9 - 8;
                    v14 = v12 + a1->f0x0_64;
                    *(uint32_u *)v11 = *(uint32_u *)v14;
                    *(uint32_u *)((void *)v9 - 20) = *(uint32_u *)(v14 + 4);
                    *(uint32_u *)((void *)v9 - 16) = *(uint32_u *)(v14 + 8);
                    *(uint32_u *)((void *)v9 - 12) = *(uint32_u *)(v14 + 12);
                    if ((uint64_t)v9 != 8) {
                        *(uint32_u *)v13 = 0;
                        *(uint64_u *)((void *)v9 - 4) = 0;
                    }
                    v15 = v12 + a1->f0x0_64;
                    *(uint32_u *)v13 = *(uint32_u *)(v15 + 16);
                    *(uint32_u *)((void *)v9 - 4) = *(uint32_u *)(v15 + 20);
                    v9->f0x0_32 = *(uint32_u *)(v15 + 24);
                    v9->f0x4_32 = *(uint32_u *)(v15 + 28);
                    if ((uint64_t)v9 != 0xfffffffffffffff8) {
                        v9->f0x8_32 = 0;
                        v9->f0xc_64 = 0;
                    }
                    v16 = a1->f0x0_64 + (8 - v5) + (uint64_t)v9;
                    v9->f0x8_32 = *(uint32_u *)v16;
                    v9->f0xc_32 = *(uint32_u *)(v16 + 4);
                    v9->f0x10_32 = *(uint32_u *)(v16 + 8);
                    v9->f0x14_32 = *(uint32_u *)(v16 + 12);
                    if ((uint64_t)v9 != 0xffffffffffffffe8) {
                        v9->f0x18_32 = 0;
                        v9->f0x1c_64 = 0;
                    }
                    v17 = a1->f0x0_64 + (24 - v5) + (uint64_t)v9;
                    v9->f0x18_32 = *(uint32_u *)v17;
                    v9->f0x1c_32 = *(uint32_u *)(v17 + 4);
                    v9->f0x20_32 = *(uint32_u *)(v17 + 8);
                    v9->f0x24_32 = *(uint32_u *)(v17 + 12);
                    v9 = (void *)v9 + 64;
                    v10 = v10 - 1;
                } while (v10 != 0);
                v7 = v8 << 2;
            }
            if (v7 < v2) {
                v18 = (struct s_140fbc620_33 *)((v7 << 4) + 8 + v5);
                v19 = v2 - v7;
                do {
                    v20 = (void *)v18 - 8;
                    if ((uint64_t)v18 != 8) {
                        *(uint32_u *)v20 = 0;
                        *(uint64_u *)((void *)v18 - 4) = 0;
                    }
                    v21 = 0xfffffffffffffff8 - v5 + (uint64_t)v18 + a1->f0x0_64;
                    *(uint32_u *)v20 = *(uint32_u *)v21;
                    *(uint32_u *)((void *)v18 - 4) = *(uint32_u *)(v21 + 4);
                    v18->f0x0_32 = *(uint32_u *)(v21 + 8);
                    v18->f0x4_32 = *(uint32_u *)(v21 + 12);
                    v18 = (void *)v18 + 16;
                    v19 = v19 - 1;
                } while (v19 != 0);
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
    a1->f0xc_32 = v3;
    return 1;
}
