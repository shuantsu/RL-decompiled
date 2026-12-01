/* sub_140309ff0 @ 0x140309ff0
 * 865 bytes, 44 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030a023 sub_14038f5c0
 *   0x14030a101 sub_14038f5c0
 *   0x14030a127 sub_1402e3790
 *   0x14030a15e CreateThread (import)
 *   0x14030a190 sub_140324820
 *   0x14030a1a5 sub_140324820
 *   0x14030a1b5 sub_1417096b8
 *   0x14030a1d3 sub_140324820
 *   0x14030a1e8 sub_140324820
 *   0x14030a1f8 sub_1417096b8
 *   0x14030a238 sub_1402edc70
 *   0x14030a257 WaitForSingleObject (import)
 *   0x14030a264 CloseHandle (import)
 *   0x14030a27c sub_14038f5c0
 *   0x14030a2a3 class_141a8c6a0::class_141a8c6a0
 *   0x14030a2ba CancelSynchronousIo (import)
 *   0x14030a2c3 CloseHandle (import)
 *   0x14030a2e4 sub_140396550
 *   0x14030a307 sub_140324820
 *   0x14030a31c sub_140324820
 *   0x14030a32c sub_1417096b8
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b4fe40 u"CloudPlaceholderReadTimeoutMS"
 *   0x141b4fe80 u"FileManager"
 *   0x141b504f0 u"Cloud placeholder read timed out (%ums); using fallback for ..."
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c6a0 g_141a8c6a0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_140309ff0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140303f70_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140309ff0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
            uint64_t f0x5c_64;
            uint64_t f0x64_64;
            uint64_t f0x6c_64;
            uint64_t f0x74_64;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[4];
            uint64_t f0x84_64;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint64_t f0x7c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309ff0_32) == 172, "");

struct s_140309ff0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309ff0_33) == 52, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct class_141a8c6a0; /* likely: a class, its layout is in types.h; fields used here: f0x7c_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140309ff0 sub_140309ff0 (865 bytes)
// likely: the result (heuristic)
uint64_t sub_140309ff0(uint64_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_140309ff0_33 *v1;
    uint64_t v2, v5, v9, v10, v12, v13, v15, v16;
    struct s_1402ec580_0 *v3;
    int32_t v4;
    void *v6;
    struct class_141a8c6a0 *v7;
    uint32_t v8, v11, v14;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 != 0) {
        v1 = (struct s_140309ff0_33 *)sub_14038f5c0(56) /* likely */;
        *(ptr_u *)shadow_2 = v1;
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x8_64 = 0;
        }
        sub_1402e3790(v1, a2);
        v1->f0x10_32 = a4;
        v1->f0x18_64 = a3;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 2;
        v2 = CreateThread(0, 0, sub_1403020d0, v1, 0, 0) /* likely */;
        if (v2 != 0) {
            *(uint32_u *)shadow_2 = 3000;
            v3 = *(ptr_u *)&g_1423b0d78;
            if (v3 == NULL) {
                v4 = 3000;
            } else {
                sub_1402edc70(v3, u"FileManager", u"CloudPlaceholderReadTimeoutMS", shadow_2, &g_1423b9700);
                v4 = *(uint32_u *)shadow_2;
            }
            v5 = (uint32_t)(v4 > 999 ? v4 : 1000);
            if ((uint32_t)WaitForSingleObject(v2, v5) /* likely */ != 0) {
                CancelSynchronousIo(v2) /* likely */;
                CloseHandle(v2) /* likely */;
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Cloud placeholder read timed out (%ums); using fallback for %s", v5, a2) /* likely */;
                v6 = NULL;
            } else {
                CloseHandle(v2) /* likely */;
                if (v1->f0x28_32 == 0) {
                    v6 = NULL;
                } else {
                    v1->f0x2c_32 = 1;
                    v7 = (struct class_141a8c6a0 *)sub_14038f5c0(176) /* likely */;
                    *(ptr_u *)shadow_2 = v7;
                    if (v7 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = (void *)class_141a8c6a0__ctor(v7, v1->f0x20_64, a3, 1, 1);
                    }
                    if (((uint8_t)a4 & 2) != 0) {
                        *(uint32_u *)(v6 + 124) = 1;
                    }
                }
            }
            v8 = v1->f0x30_32;
            v1->f0x30_32 = v8 - 1;
            if (v8 != 1) {
                return (uint64_t)v6;
            }
            v9 = v1->f0x20_64;
            if (v9 != 0 && v1->f0x2c_32 == 0) {
                sub_140324820(v9) /* likely */;
            }
            v1->f0x8_64 = 0;
            v10 = v1->f0x0_64;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                v1->f0x0_64 = 0;
            }
            sub_14038f780();
        } else {
            v11 = v1->f0x30_32;
            v1->f0x30_32 = v11 - 1;
            if (v11 == 1) {
                v12 = v1->f0x20_64;
                if (v12 != 0 && v1->f0x2c_32 == 0) {
                    sub_140324820(v12) /* likely */;
                }
                v1->f0x8_64 = 0;
                v13 = v1->f0x0_64;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    v1->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            v14 = v1->f0x30_32;
            v1->f0x30_32 = v14 - 1;
            if (v14 != 1) {
                return 0;
            }
            v15 = v1->f0x20_64;
            if (v15 != 0 && v1->f0x2c_32 == 0) {
                sub_140324820(v15) /* likely */;
            }
            v1->f0x8_64 = 0;
            v16 = v1->f0x0_64;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                v1->f0x0_64 = 0;
            }
            sub_14038f780();
            v6 = NULL;
        }
    } else {
        v6 = (void *)sub_14038f5c0(176) /* likely */;
        *(ptr_u *)shadow_2 = v6;
        if (v6 != NULL) {
            *(ptr_u *)v6 = (void *)&g_141a681c8;
            *(uint32_u *)(v6 + 8) = *(uint32_u *)&g_1422b5170;
            *(uint32_u *)(v6 + 12) = 0;
            *(uint32_u *)(v6 + 16) = *(uint32_u *)&g_1422b5178;
            *(uint32_u *)(v6 + 20) = *(uint32_u *)&g_1424f20d8;
            *(uint64_u *)(v6 + 28) = 0;
            *(uint64_u *)(v6 + 36) = 0;
            *(uint64_u *)(v6 + 60) = 0;
            *(uint32_u *)(v6 + 48) = 1;
            *(uint32_u *)(v6 + 52) = 1;
            *(uint32_u *)(v6 + 56) = 1;
            *(uint64_u *)(v6 + 68) = 0;
            *(uint64_u *)(v6 + 76) = 0;
            *(uint64_u *)(v6 + 84) = 0;
            *(uint64_u *)(v6 + 92) = 0;
            *(uint64_u *)(v6 + 100) = 1;
            *(uint64_u *)(v6 + 108) = 0;
            *(uint64_u *)(v6 + 116) = 0;
            *(uint64_u *)(v6 + 124) = 0;
            *(uint64_u *)(v6 + 132) = 0;
            *(ptr_u *)v6 = (void *)&g_141a8c6a0;
            *(uint64_u *)(v6 + 144) = 0;
            *(uint64_u *)(v6 + 152) = 0;
            *(uint64_u *)(v6 + 160) = 0;
            *(uint32_u *)(v6 + 168) = 0;
            *(uint32_u *)(v6 + 24) = 1;
            *(uint32_u *)(v6 + 44) = 1;
        }
        if (((uint8_t)a4 & 2) != 0) {
            *(uint32_u *)(v6 + 124) = 1;
        }
    }
    return (uint64_t)v6;
}
