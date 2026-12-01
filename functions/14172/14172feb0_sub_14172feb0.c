/* sub_14172feb0 @ 0x14172feb0
 * 557 bytes, 43 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172ff1c SwitchToThread (import)
 *   0x14172ff52 (indirect)
 *   0x14172ff7d (indirect)
 *   0x141730017 sub_141738c00
 *   0x141730022 sub_14173a880
 *   0x141730049 (indirect)
 *   0x14173007b SwitchToThread (import)
 * structure: 22 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 *   0x1423ab648 g_1423ab648 read 8
 * interface:
 *   signature: i8@rax sub_14172feb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172feb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14172feb0_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172feb0_0) == 9, "");

struct s_14172feb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14172feb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172feb0_1) == 8, "");

struct s_14172feb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64;
            uint8_t _pad_0x20[32];
            uint64_t f0x40_64; /* struct s_14172feb0_32 * */
            uint64_t f0x48_64;
            uint64_t f0x50_64; /* pointer */
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint64_t f0x6c_64;
            uint16_t f0x74_16;
            uint8_t _pad_0x76[2];
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172feb0_32) == 121, "");

struct s_14172feb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127632];
    uint64_t f0x1f290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172feb0_33) == 127640, "");

// 0x14172feb0 sub_14172feb0 (557 bytes)
// likely: the result (heuristic)
int8_t sub_14172feb0(struct s_14172feb0_0 *a1, struct s_14172feb0_1 *a2)
{
    struct s_14172feb0_0 *v1;
    struct s_14172feb0_32 *v2, *v5;
    uint32_t v3, v21;
    uint8_t v4, v6, v9, v17, v20;
    int32_t v7, v18;
    uint64_t v8, v10, v12, v16, v19;
    void *v11, *v14;
    uint16_t v13, v15;

    v1 = a1;
    v2 = NULL;
    v3 = 0;
    v4 = 0;
    do {
        if (v1->f0x0_64 == 0) {
            v5 = v2;
        } else {
            v6 = v1->f0x8_8;
            v1->f0x8_8 = v6 == 0 ? 1 : v6;
            if ((uint8_t)-v6 != 0) {
                v7 = 1;
                do {
                    if (v7 > 16) {
                        SwitchToThread() /* likely */;
                    } else {
                        if (v7 != 0) {
                            v8 = v7;
                            do {
                                pause();
                                v8 = v8 - 1;
                            } while (v8 != 0);
                        }
                        v7 = v7 << 1;
                    }
                    v9 = v1->f0x8_8;
                    v1->f0x8_8 = v9 == 0 ? 1 : v9;
                } while ((uint8_t)-v9 != 0);
            }
            v5 = (struct s_14172feb0_32 *)v1->f0x0_64;
            v1->f0x0_64 = (uint64_t)v2;
            v1->f0x8_8 = 0;
        }
        v10 = *(uint64_u *)&g_1423ab638;
        if (v10 != 0) {
            ((fn_t)v10)((void *)a1 + ((uint64_t)v3 << 4), a1) /* likely */;
        }
        if (v5 == NULL) goto continue_b41;
        do {
            v2 = (struct s_14172feb0_32 *)v5->f0x40_64;
            v11 = (void *)v5->f0x10_64;
            v5->f0x10_64 = 1;
            v12 = *(uint64_u *)&g_1423ab638;
            if (v12 != 0) {
                ((fn_t)v12)((void *)v5 + 16) /* likely */;
            }
            if (((uint64_t)v11 | 1) != 1) {
                v5->f0x74_16 = v5->f0x74_16 - 1;
                v13 = v5->f0x74_16;
                v14 = v11;
                while ((*(uint64_u *)v14 | 1) != 1) {
                    v14 = *(ptr_u *)v14;
                    v15 = v13 - 1;
                    v5->f0x74_16 = v15;
                    v13 = v15;
                }
                *(uint64_u *)v14 = v5->f0x58_64;
                v5->f0x58_64 = (uint64_t)v11;
            }
            if (v5->f0x74_16 != 0) {
                v16 = *(uint64_u *)&g_1423ab648;
                if (v16 != 0) {
                    ((fn_t)v16)((void *)a1 + ((uint64_t)v3 << 4)) /* likely */;
                }
                v17 = v1->f0x8_8;
                v1->f0x8_8 = v17 == 0 ? 1 : v17;
                if ((uint8_t)-v17 != 0) {
                    v18 = 1;
                    do {
                        if (v18 > 16) {
                            SwitchToThread() /* likely */;
                        } else {
                            if (v18 != 0) {
                                v19 = v18;
                                do {
                                    pause();
                                    v19 = v19 - 1;
                                } while (v19 != 0);
                            }
                            v18 = v18 << 1;
                        }
                        v20 = v1->f0x8_8;
                        v1->f0x8_8 = v20 == 0 ? 1 : v20;
                    } while ((uint8_t)-v20 != 0);
                }
                v5->f0x40_64 = v1->f0x0_64;
                v1->f0x0_64 = (uint64_t)v5;
                v1->f0x8_8 = 0;
            } else {
                v5->f0x40_64 = 0;
                v5->f0x48_64 = 0;
                v5->f0x58_64 = 0;
                v5->f0x74_32 = 0;
                v5->f0x78_8 = 0;
                v5->f0x60_64 = 0;
                v5->f0x10_64 = 0;
                v5->f0x18_64 = 0;
                v5->f0x50_64 = (uint64_t)v5 + 0x4000;
                if (*(uint64_u *)(a2->f0x0_64 + 0x1f290) == 0) {
                    sub_141738c00(v5->f0x6c_64);
                }
                sub_14173a880(a2, v5);
                v4 = 1;
            }
            v5 = v2;
        } while (v5 != NULL);
    continue_b41:
        v21 = v3 + 1;
        v1 = (void *)v1 + 16;
        v3 = v21;
    } while (v3 < 31);
    return v4;
}
