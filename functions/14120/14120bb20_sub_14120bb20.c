/* sub_14120bb20 @ 0x14120bb20
 * source (likely, from 8 reporter calls): crypto\evp\exchange.c:32-159
 * contains code of (likely; no name: none is this function's alone): evp_keyexch_new (crypto\evp\exchange.c:32), evp_keyexch_from_algorithm (crypto\evp\exchange.c:52-136)
 * 751 bytes, 41 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120bb3d __chkstk
 *   0x14120bb68 sub_1411e1a00
 *   0x14120bb75 sub_1411f1920
 *   0x14120bb8b sub_1411f1a40
 *   0x14120bb9b sub_1411f1b40
 *   0x14120bba2 sub_1411ecba0
 *   0x14120bbb0 sub_1411f1920
 *   0x14120bbc8 sub_1411f1a40
 *   0x14120bbd9 sub_1411f1b40
 *   0x14120bbee sub_1411e1720
 *   0x14120bbf3 sub_1411f1920
 *   0x14120bc0b sub_1411f1a40
 *   0x14120bc1c sub_1411f1b40
 *   0x14120bc2d sub_14124a500
 *   0x14120bc3f sub_14124c820
 *   0x14120bd76 sub_1411f1920
 *   0x14120bd8e sub_1411f1a40
 *   0x14120bd9f sub_1411f1b40
 *   0x14120bdc4 sub_1411e1720
 *   0x14120bdcd sub_141249be0
 *   0x14120bdd6 sub_1411ecb70
 *   0x14120bdeb sub_1411e1720
 * structure: 19 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83028 "crypto\\evp\\exchange.c"
 *   0x141f83040 "evp_keyexch_new"
 *   0x141f83050 "evp_keyexch_from_algorithm"
 * interface:
 *   signature: i64@rax sub_14120bb20(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120bb20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120bb20_1) == 32, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120bb20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141249be0_0 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120bb20_32) == 128, "");

struct s_14120bb20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120bb20_33) == 12, "");

// 0x14120bb20 sub_14120bb20 (751 bytes)
// likely: the result (heuristic)
uint64_t sub_14120bb20(uint32_t a1, struct s_14120bb20_1 *a2, struct s_141249be0_0 *a3)
{
    void *v1;
    struct s_14120bb20_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12;
    struct s_14120bb20_33 *v7;
    int32_t v13;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (struct s_14120bb20_32 *)sub_1411e1a00(128);
    if (v2 != NULL) {
        v3 = sub_1411ecba0();
        v2->f0x28_64 = v3;
        if (v3 != 0) {
            v2->f0x18_64 = (uint64_t)a3;
            sub_14124a500(a3);
            v2->f0x20_32 = 1;
            v2->f0x0_32 = a1;
            v4 = sub_14124c820(a2);
            v2->f0x8_64 = v4;
            if (v4 != 0) {
                v2->f0x10_64 = a2->f0x18_64;
                v5 = *(uint32_u *)v1;
                if (v5 != 0) {
                    v6 = v5;
                    v7 = v1 + 8;
                    v8 = 0;
                    v9 = 0;
                    v10 = 0;
                    do {
                        v11 = v6 - 1;
                        if (v11 > 9) goto continue_b31;
                        switch ((int64_t)(int32_t)v11) {
                        case 0:
                            if (v2->f0x30_64 != 0) goto continue_b31;
                            v2->f0x30_64 = v7->f0x0_64;
                            v10 = v10 + 1;
                            goto continue_b31;
                        case 1:
                            if (v2->f0x38_64 != 0) goto continue_b31;
                            v2->f0x38_64 = v7->f0x0_64;
                            v10 = v10 + 1;
                            goto continue_b31;
                        case 2:
                            if (v2->f0x48_64 != 0) goto continue_b31;
                            v2->f0x48_64 = v7->f0x0_64;
                            v10 = v10 + 1;
                            goto continue_b31;
                        case 3:
                            if (v2->f0x40_64 != 0) goto continue_b31;
                            v2->f0x40_64 = v7->f0x0_64;
                            goto continue_b31;
                        case 4:
                            if (v2->f0x50_64 != 0) goto continue_b31;
                            v2->f0x50_64 = v7->f0x0_64;
                            v10 = v10 + 1;
                            goto continue_b31;
                        case 5:
                            if (v2->f0x58_64 != 0) goto continue_b31;
                            v2->f0x58_64 = v7->f0x0_64;
                            goto continue_b31;
                        case 6:
                            if (v2->f0x60_64 != 0) goto continue_b31;
                            v2->f0x60_64 = v7->f0x0_64;
                            break;
                        case 7:
                            if (v2->f0x68_64 != 0) goto continue_b31;
                            v2->f0x68_64 = v7->f0x0_64;
                            break;
                        case 8:
                            if (v2->f0x70_64 != 0) goto continue_b31;
                            v2->f0x70_64 = v7->f0x0_64;
                            v8 = v8 + 1;
                            goto continue_b31;
                        case 9:
                            if (v2->f0x78_64 != 0) goto continue_b31;
                            v2->f0x78_64 = v7->f0x0_64;
                            v8 = v8 + 1;
                            goto continue_b31;
                        default:
                            __unreachable();
                        }
                        v9 = v9 + 1;
                    continue_b31:
                        v12 = v7->f0x8_32;
                        v6 = v12;
                        v7 = (void *)v7 + 16;
                    } while (v6 != 0);
                    if (v10 == 4) {
                        if ((v8 & 0xfffffffd) == 0 && (v9 & 0xfffffffd) == 0) {
                            return (uint64_t)v2;
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\exchange.c", 136, "evp_keyexch_from_algorithm");
                sub_1411f1b40(6, 193, 0) /* likely */;
            }
            v13 = v2->f0x20_32;
            v2->f0x20_32 = v13 - 1;
            if (v13 > 1) {
                return 0;
            }
            sub_1411e1720();
            sub_141249be0(v2->f0x18_64);
            sub_1411ecb70(v2->f0x28_64);
            sub_1411e1720();
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", 32, "evp_keyexch_new");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", 26, "evp_keyexch_new");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\exchange.c", 52, "evp_keyexch_from_algorithm");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    return 0;
}
