/* sub_141061630 @ 0x141061630
 * 539 bytes, 32 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106168b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141061718 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141061777 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 15 ifs, 0 switches, 2 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141061630(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141061630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141061630_32 * */
    uint64_t f0x18_64; /* struct s_141061630_33 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061630_0) == 57, "");

struct s_141061630_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[5];
            uint8_t f0x5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061630_1) == 12, "");

struct s_141061630_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[32];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061630_32) == 152, "");

struct s_141061630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061630_33) == 24, "");

// 0x141061630 sub_141061630 (539 bytes)
// likely: the result (heuristic)
int8_t sub_141061630(struct s_141061630_0 *a1, struct s_141061630_1 *a2, uint32_t a3)
{
    uint8_t v1, v2, v3, v6, v7, v8;
    bool v4, v5;
    uint16_t v9;
    struct s_141061630_32 *v10;
    uint64_t v11;
    uint32_t v12, v15, v16, v18, v20, v21;
    void *v13, *v14, *v17, *v19;

    a1->f0x38_8 = a1->f0x38_8 & 0xfd;
    v1 = a1->f0x38_8;
    v2 = a2->f0x0_8;
    v3 = 1;
    v4 = v2 != 144;
    if (v4 || a2->f0x5_8 == 0) {
        v5 = v2 != 254;
        if (v5) {
            if (v2 == 128) {
                v6 = v1;
                a1->f0x38_8 = v6 | 4;
                goto L_b31;
            }
            if (!v4 && a2->f0x5_8 == 0) {
                v7 = v1;
                a1->f0x38_8 = v7 | 4;
                goto L_b31;
            }
        } else if (a2->f0x4_16 == 0) goto L_141061684;
        if (v5) {
            v8 = v1 | 3;
            a1->f0x38_8 = v8 | 4;
            goto L_b31;
        }
        v9 = a2->f0x4_16;
        if (v9 == 0) goto L_b31;
        if ((uint16_t)(v9 - 2) < 2 || (a2->f0x0_8 == 254 && v9 == 1) || (uint16_t)(v9 - 4) < 2) goto L_b31;
        v3 = 0;
        goto L_b31;
    }
L_141061684:
    v10 = (struct s_141061630_32 *)AK__MemoryMgr__Malloc(0, 152) /* likely */;
    if (v10 == NULL) {
        a1->f0x10_64 = 0;
        v3 = 0;
    } else {
        v11 = *(uint64_u *)(a1->f0x18_64 + 16);
        v12 = a2->f0x8_32;
        v10->f0x4_64 = a2->f0x0_64;
        v10->f0xc_32 = v12;
        v10->f0x0_32 = 1;
        v10->f0x10_64 = v11;
        v10->f0x20_64 = 0;
        v10->f0x28_64 = 0;
        v10->f0x30_64 = 0;
        v10->f0x38_64 = 0;
        v10->f0x40_64 = 0;
        v10->f0x48_64 = 0;
        v10->f0x50_64 = 0;
        v10->f0x58_64 = 0;
        v10->f0x60_64 = 0;
        v10->f0x68_64 = 0;
        v10->f0x70_64 = 0;
        v10->f0x78_64 = 0;
        v10->f0x80_64 = 0;
        v10->f0x88_64 = 0;
        v10->f0x90_64 = 0;
        v10->f0x18_64 = 0;
        a1->f0x10_64 = (uint64_t)v10;
        v13 = (void *)AK__MemoryMgr__Malloc(0, 128) /* likely */;
        v10->f0x38_64 = (uint64_t)v13;
        if (v13 == NULL) {
            v3 = 0;
        } else {
            v10->f0x40_32 = 4;
            v10->f0x30_64 = (uint64_t)v13;
            v14 = v13 + 24;
            v15 = 0;
            for (;;) {
                if ((uint64_t)v14 != 16) {
                    *(uint64_u *)(v14 - 8) = 0;
                    *(uint16_u *)v14 = 0xffff;
                }
                v16 = v15 + 1;
                *(ptr_u *)v13 = v14 + 8;
                if (v16 < v10->f0x40_32) {
                    v14 = v14 + 32;
                    v13 = v13 + 32;
                    v15 = v16;
                } else {
                    break;
                }
            }
            *(uint64_u *)v13 = 0;
            v17 = (void *)AK__MemoryMgr__Malloc(0, 96) /* likely */;
            v10->f0x60_64 = (uint64_t)v17;
            if (v17 != NULL) {
                v10->f0x68_32 = 4;
                v10->f0x58_64 = (uint64_t)v17;
                v18 = 0;
                for (;;) {
                    v19 = v17 + 24;
                    v20 = v18 + 1;
                    *(ptr_u *)v17 = v19;
                    if (v20 < v10->f0x68_32) {
                        v17 = v19;
                        v18 = v20;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)v17 = 0;
                v21 = 1;
            } else {
                v21 = 52;
            }
            if (v21 != 1) {
                v3 = 0;
            }
        }
    }
L_b31:
    a1->f0x28_64 = a2->f0x0_64;
    a1->f0x30_32 = a2->f0x8_32;
    a1->f0x34_32 = a3;
    return v3;
}
