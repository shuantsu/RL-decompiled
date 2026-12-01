/* sub_141217eb0 @ 0x141217eb0
 * source (likely, from 3 reporter calls): crypto\evp\keymgmt_meth.c:27-196
 * contains code of (likely; no name: none is this function's alone): keymgmt_new (crypto\evp\keymgmt_meth.c:27), keymgmt_from_algorithm (crypto\evp\keymgmt_meth.c:196)
 * 1066 bytes, 75 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217eca __chkstk
 *   0x141217efc sub_1411e1a00
 *   0x141217f0d sub_1411ecba0
 *   0x141217f2c sub_14124c820
 *   0x141217f3d sub_1412179d0
 *   0x141218257 sub_14124a500
 *   0x141218264 sub_1412179d0
 *   0x141218269 sub_1411f1920
 *   0x141218281 sub_1411f1a40
 *   0x141218290 sub_1412179d0
 *   0x141218295 sub_1411f1920
 *   0x1412182ad sub_1411f1a40
 *   0x1412182be sub_1411f1b40
 * structure: 31 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f846c0 "crypto\\evp\\keymgmt_meth.c"
 *   0x141f846e0 "keymgmt_new"
 *   0x141f846f0 "keymgmt_from_algorithm"
 * interface:
 *   signature: i64@rax sub_141217eb0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124a500_0; /* likely: accessed elsewhere (types.h) */

struct s_141217eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217eb0_1) == 32, "");

struct s_141217eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14124a500_0 * */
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
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217eb0_32) == 224, "");

struct s_141217eb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217eb0_33) == 12, "");

// 0x141217eb0 sub_141217eb0 (1066 bytes)
// likely: the result (heuristic)
uint64_t sub_141217eb0(uint32_t a1, struct s_141217eb0_1 *a2, struct s_14124a500_0 *a3)
{
    void *v1;
    struct s_141217eb0_32 *v2;
    uint64_t v3, v4, v15;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v13, v14;
    struct s_141217eb0_33 *v7;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (struct s_141217eb0_32 *)sub_1411e1a00(224);
    if (v2 != NULL) {
        v3 = sub_1411ecba0();
        v2->f0x28_64 = v3;
        if (v3 != 0) {
            v2->f0x20_32 = 1;
            v2->f0x4_32 = a1;
            v4 = sub_14124c820(a2);
            v2->f0x8_64 = v4;
            if (v4 == 0) {
                sub_1412179d0(v2);
                return 0;
            }
            v2->f0x10_64 = a2->f0x18_64;
            v5 = *(uint32_u *)v1;
            v6 = v5;
            v7 = v1 + 8;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            while (v6 != 0) {
                v13 = v6 - 1;
                if (v13 > 43) goto continue_b53;
                switch ((int64_t)(int32_t)v13) {
                case 0:
                    if (v2->f0x30_64 != 0) goto continue_b53;
                    v2->f0x30_64 = v7->f0x0_64;
                    goto continue_b53;
                case 1:
                    if (v2->f0x60_64 != 0) goto continue_b53;
                    v2->f0x60_64 = v7->f0x0_64;
                    goto continue_b53;
                case 2:
                    if (v2->f0x68_64 != 0) goto continue_b53;
                    v2->f0x68_64 = v7->f0x0_64;
                    goto continue_b53;
                case 3:
                    if (v2->f0x70_64 != 0) goto continue_b53;
                    v2->f0x70_64 = v7->f0x0_64;
                    v11 = v11 + 1;
                    goto continue_b53;
                case 4:
                    if (v2->f0x78_64 != 0) goto continue_b53;
                    v2->f0x78_64 = v7->f0x0_64;
                    v11 = v11 + 1;
                    goto continue_b53;
                case 5:
                    if (v2->f0x80_64 != 0) goto continue_b53;
                    v2->f0x80_64 = v7->f0x0_64;
                    goto continue_b53;
                case 6:
                    if (v2->f0x88_64 != 0) goto continue_b53;
                    v2->f0x88_64 = v7->f0x0_64;
                    goto continue_b53;
                case 7:
                    if (v2->f0x90_64 != 0) goto continue_b53;
                    v2->f0x90_64 = v7->f0x0_64;
                    goto continue_b53;
                case 8: case 14: case 15: case 16: case 17: case 18: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38:
                    goto continue_b53;
                case 9:
                    if (v2->f0x38_64 != 0) goto continue_b53;
                    v2->f0x38_64 = v7->f0x0_64;
                    goto continue_b53;
                case 10:
                    if (v2->f0x40_64 != 0) goto continue_b53;
                    v2->f0x40_64 = v7->f0x0_64;
                    v10 = v10 + 1;
                    goto continue_b53;
                case 11:
                    if (v2->f0x48_64 != 0) goto continue_b53;
                    v2->f0x48_64 = v7->f0x0_64;
                    v10 = v10 + 1;
                    goto continue_b53;
                case 12:
                    if (v2->f0x50_64 != 0) goto continue_b53;
                    v2->f0x50_64 = v7->f0x0_64;
                    v9 = v9 + 1;
                    goto continue_b53;
                case 13:
                    if (v2->f0x58_64 != 0) goto continue_b53;
                    v2->f0x58_64 = v7->f0x0_64;
                    v9 = v9 + 1;
                    goto continue_b53;
                case 19:
                    if (v2->f0x98_64 != 0) goto continue_b53;
                    v2->f0x98_64 = v7->f0x0_64;
                    goto continue_b53;
                case 20:
                    if (v2->f0xa0_64 != 0) goto continue_b53;
                    v2->f0xa0_64 = v7->f0x0_64;
                    goto continue_b53;
                case 21:
                    if (v2->f0xa8_64 != 0) goto continue_b53;
                    v2->f0xa8_64 = v7->f0x0_64;
                    goto continue_b53;
                case 22:
                    if (v2->f0xb0_64 != 0) goto continue_b53;
                    v2->f0xb0_64 = v7->f0x0_64;
                    goto continue_b53;
                case 39:
                    if (v2->f0xb8_64 != 0) goto continue_b53;
                    v2->f0xb8_64 = v7->f0x0_64;
                    v12 = v12 + 1;
                    goto continue_b53;
                case 40:
                    if (v2->f0xc0_64 != 0) goto continue_b53;
                    v2->f0xc0_64 = v7->f0x0_64;
                    v12 = v12 + 1;
                    goto continue_b53;
                case 41:
                    if (v2->f0xc8_64 != 0) goto continue_b53;
                    v2->f0xc8_64 = v7->f0x0_64;
                    break;
                case 42:
                    if (v2->f0xd0_64 != 0) goto continue_b53;
                    v2->f0xd0_64 = v7->f0x0_64;
                    break;
                case 43:
                    if (v2->f0xd8_64 != 0) goto continue_b53;
                    v2->f0xd8_64 = v7->f0x0_64;
                    goto continue_b53;
                default:
                    __unreachable();
                }
                v8 = v8 + 1;
            continue_b53:
                v14 = v7->f0x8_32;
                v6 = v14;
                v7 = (void *)v7 + 16;
            }
            if (v2->f0x38_64 != 0 && (v2->f0x30_64 != 0 || v2->f0x80_64 != 0 || v2->f0x90_64 != 0) && v2->f0xa0_64 != 0) {
                if ((v10 & 0xfffffffd) == 0 && (v9 & 0xfffffffd) == 0 && (v11 & 0xfffffffd) == 0 && (v12 & 0xfffffffd) == 0 && (v8 & 0xfffffffd) == 0 && (v2->f0x80_64 == 0 || (v2->f0x60_64 != 0 && v2->f0x88_64 != 0))) {
                    v2->f0x18_64 = (uint64_t)a3;
                    if (a3 != NULL) {
                        sub_14124a500(a3);
                    }
                    return (uint64_t)v2;
                }
            }
            sub_1412179d0(v2);
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\keymgmt_meth.c", 196, "keymgmt_from_algorithm");
            v15 = 193;
            sub_1411f1b40(6, v15, 0) /* likely */;
            return 0;
        }
    }
    sub_1412179d0(v2);
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\keymgmt_meth.c", 27, "keymgmt_new");
    v15 = 0xc0100;
    sub_1411f1b40(6, v15, 0) /* likely */;
    return 0;
}
