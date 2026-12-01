/* sub_141200ba0 @ 0x141200ba0
 * source (likely, from 7 reporter calls): crypto\async\async.c:56-259
 * contains code of (likely; no name: none is this function's alone): async_ctx_new (crypto\async\async.c), ASYNC_start_job (crypto\async\async.c:225-259)
 * 961 bytes, 43 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200bc2 __chkstk
 *   0x141200bda sub_1411e1b30
 *   0x141200bee sub_1411ecb00
 *   0x141200c0c sub_141231f70
 *   0x141200c27 sub_1411e16d0
 *   0x141200c34 sub_1411f1920
 *   0x141200c4a sub_1411f1a40
 *   0x141200c5a sub_1411f1b40
 *   0x141200c64 sub_1412571e0
 *   0x141200c7a sub_1411ecc80
 *   0x141200c93 sub_1411e1720
 *   0x141200cfb sub_14120ce30
 *   0x141200d13 SwitchToFiber (import)
 *   0x141200d1c sub_14120ce30
 *   0x141200d32 sub_1411ecb00
 *   0x141200d43 ASYNC_init_thread
 *   0x141200d57 sub_1411ecb00
 *   0x141200d62 sub_1411ec550
 *   0x141200d82 sub_141201180
 *   0x141200da7 CreateFiberEx (import)
 *   0x141200ddf sub_1411e16d0
 *   0x141200e03 memcpy (import)
 *   0x141200e24 sub_14120d1c0
 *   0x141200e31 sub_1411f1920
 *   0x141200e49 sub_1411f1a40
 *   0x141200e5a sub_1411f1b40
 *   0x141200e63 sub_1412011f0
 *   0x141200e8e sub_1411f1920
 *   0x141200ea6 sub_1411f1a40
 *   0x141200eb7 sub_1411f1b40
 *   0x141200eed sub_1412011f0
 *   0x141200f06 sub_141201130
 *   0x141200f1d sub_1411f1920
 *   0x141200f35 sub_1411f1a40
 *   0x141200f46 sub_1411f1b40
 *   0x141200f4f sub_1412011f0
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 *   0x141f81b68 "async_ctx_new"
 *   0x141f81bb8 "ASYNC_start_job"
 * globals:
 *   0x14251a148 g_14251a148 arg
 *   0x14251a14c g_14251a14c arg
 * interface:
 *   signature: i32@rax sub_141200ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141200ba0_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200ba0_32) == 28, "");

struct s_141200ba0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200ba0_33) == 56, "");

struct s_141200ba0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec550_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200ba0_34) == 24, "");

struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

// 0x141200ba0 sub_141200ba0 (961 bytes)
// likely: the result (heuristic)
int32_t sub_141200ba0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v8, v11, v12, v13, v14, v15;
    struct s_141200ba0_32 *v3;
    struct s_141200ba0_33 *v5, *v7, *v10;
    uint32_t v6;
    struct s_141200ba0_34 *v9;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if ((uint32_t)sub_1411e1b30(256, 0) == 0) {
        return 0;
    }
    v3 = (struct s_141200ba0_32 *)sub_1411ecb00(&g_14251a148);
    if (v3 == NULL) {
        if ((uint32_t)sub_141231f70(0, 0, sub_141200fa0) == 0) {
            return 0;
        }
        v3 = (struct s_141200ba0_32 *)sub_1411e16d0((uint32_t)((uint64_t)v3 + 32));
        if (v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\async\\async.c", 44, "async_ctx_new");
            sub_1411f1b40(51, 0xc0100, 0) /* likely */;
            sub_1411e1720();
            return 0;
        }
        sub_1412571e0(v3);
        v3->f0x10_64 = 0;
        v3->f0x18_32 = 0;
        if ((uint32_t)sub_1411ecc80(&g_14251a148, v3) /* likely */ == 0) {
            sub_1411e1720();
            return 0;
        }
    }
    v4 = *(uint64_u *)a1;
    if (v4 != 0) {
        v3->f0x10_64 = v4;
    }
    for (;;) {
        v5 = (struct s_141200ba0_33 *)v3->f0x10_64;
        if (v5 != NULL) {
            v6 = v5->f0x24_32;
            if (v6 == 3) {
                *(uint32_u *)a3 = v5->f0x20_32;
                *(uint64_u *)(v3->f0x10_64 + 40) = 0;
                sub_1412011f0(v3->f0x10_64);
                v3->f0x10_64 = 0;
                *(uint64_u *)a1 = 0;
                return 3;
            }
            if (v6 == 1) {
                *(ptr_u *)a1 = v5;
                *(uint32_u *)(v3->f0x10_64 + 36) = 2;
                v3->f0x10_64 = 0;
                return 2;
            }
            if (v6 != 2) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\async\\async.c", 245, "ASYNC_start_job");
                sub_1411f1b40(51, 0xc0103, 0) /* likely */;
            } else {
                v7 = *(ptr_u *)a1;
                if (v7 == NULL) {
                    return 0;
                }
                v3->f0x10_64 = (uint64_t)v7;
                v8 = sub_14120ce30(v7->f0x30_64);
                if (v8 != 0) goto continue_b16;
                sub_1411f1920();
                sub_1411f1a40("crypto\\async\\async.c", 225, "ASYNC_start_job");
                sub_1411f1b40(51, 0xc0103, 0) /* likely */;
            }
            sub_1412011f0(v3->f0x10_64);
            v3->f0x10_64 = 0;
            *(uint64_u *)a1 = 0;
            return 0;
        }
        v9 = (struct s_141200ba0_34 *)sub_1411ecb00(&g_14251a14c);
        if (v9 == NULL) {
            if ((uint32_t)ASYNC_init_thread(0, 0) == 0) {
                v3->f0x10_64 = 0;
                return 1;
            }
            v9 = (struct s_141200ba0_34 *)sub_1411ecb00(&g_14251a14c);
        }
        v10 = (struct s_141200ba0_33 *)sub_1411ec550(v9->f0x0_64);
        if (v10 == NULL) {
            v11 = v9->f0x10_64;
            if (v11 != 0 && v9->f0x8_64 >= v11) {
                v3->f0x10_64 = 0;
                return 1;
            }
            v10 = (struct s_141200ba0_33 *)sub_141201180();
            if (v10 != NULL) {
                v12 = CreateFiberEx(0, 0, 1, sub_141257280, 0) /* likely */;
                v10->f0x0_64 = v12;
                if (v12 == 0) {
                    sub_141201130(v10);
                    v3->f0x10_64 = 0;
                    return 1;
                }
                v9->f0x8_64 = v9->f0x8_64 + 1;
            }
        }
        v3->f0x10_64 = (uint64_t)v10;
        if (v10 == NULL) break;
        if (v1 == 0) {
            v10->f0x18_64 = 0;
        } else {
            v13 = sub_1411e16d0(v2);
            *(uint64_u *)(v3->f0x10_64 + 24) = v13;
            v14 = *(uint64_u *)(v3->f0x10_64 + 24);
            if (v14 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\async\\async.c", 259, "ASYNC_start_job");
                sub_1411f1b40(51, 0xc0100, 0) /* likely */;
                sub_1412011f0(v3->f0x10_64);
                v3->f0x10_64 = 0;
                return 0;
            }
            memcpy(v14, v1, v2) /* likely */;
        }
        *(uint64_u *)(v3->f0x10_64 + 16) = a4;
        *(uint64_u *)(v3->f0x10_64 + 40) = a2;
        v8 = sub_14120d1c0(0);
    continue_b16:
        SwitchToFiber(*(uint64_u *)v3->f0x10_64) /* likely */;
        v15 = sub_14120ce30(v8);
        *(uint64_u *)(v3->f0x10_64 + 48) = v15;
    }
    return 1;
}
