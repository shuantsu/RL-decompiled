/* sub_141265980 @ 0x141265980
 * source (likely, from 4 reporter calls): crypto\store\store_meth.c:38-229
 * contains code of (likely; no name: none is this function's alone): loader_from_algorithm (crypto\store\store_meth.c:229)
 * 615 bytes, 37 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126599b __chkstk
 *   0x1412659c0 sub_1411e1a00
 *   0x1412659d1 sub_1411ecba0
 *   0x1412659ed sub_14124a500
 *   0x141265b61 sub_141249be0
 *   0x141265b6d sub_1411ecb70
 *   0x141265b82 sub_1411e1720
 *   0x141265b87 sub_1411f1920
 *   0x141265b9f sub_1411f1a40
 *   0x141265bae sub_1411f1b40
 *   0x141265bc5 sub_1411e1720
 * structure: 16 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91040 "crypto\\store\\store_meth.c"
 *   0x141f91060 "loader_from_algorithm"
 * interface:
 *   signature: i64@rax sub_141265980(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141265980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265980_1) == 32, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141265980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141249be0_0 * */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265980_32) == 208, "");

struct s_141265980_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265980_33) == 12, "");

// 0x141265980 sub_141265980 (615 bytes)
// likely: the result (heuristic)
uint64_t sub_141265980(uint32_t a1, struct s_141265980_1 *a2, struct s_141249be0_0 *a3)
{
    void *v1;
    struct s_141265980_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v7, v8;
    struct s_141265980_33 *v6;
    int32_t v9;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (struct s_141265980_32 *)sub_1411e1a00(208);
    if (v2 == NULL) {
        sub_1411e1720();
        return 0;
    }
    v3 = sub_1411ecba0();
    v2->f0x88_64 = v3;
    if (v3 == 0) {
        sub_1411e1720();
        return 0;
    }
    v2->f0x60_64 = (uint64_t)a3;
    sub_14124a500(a3);
    v2->f0x80_32 = 1;
    v2->f0x68_32 = a1;
    v2->f0x70_64 = a2->f0x8_64;
    v2->f0x78_64 = a2->f0x18_64;
    v4 = *(uint32_u *)v1;
    v5 = v4;
    v6 = v1 + 8;
    while (v5 != 0) {
        v7 = v5 - 1;
        if (v7 > 7) goto continue_b22;
        switch ((int64_t)(int32_t)v7) {
        case 0:
            if (v2->f0x90_64 == 0) {
                v2->f0x90_64 = v6->f0x0_64;
            }
            break;
        case 1:
            if (v2->f0x98_64 == 0) {
                v2->f0x98_64 = v6->f0x0_64;
            }
            break;
        case 2:
            if (v2->f0xa0_64 == 0) {
                v2->f0xa0_64 = v6->f0x0_64;
            }
            break;
        case 3:
            if (v2->f0xa8_64 == 0) {
                v2->f0xa8_64 = v6->f0x0_64;
            }
            break;
        case 4:
            if (v2->f0xb0_64 == 0) {
                v2->f0xb0_64 = v6->f0x0_64;
            }
            break;
        case 5:
            if (v2->f0xb8_64 == 0) {
                v2->f0xb8_64 = v6->f0x0_64;
            }
            break;
        case 6:
            if (v2->f0xc0_64 == 0) {
                v2->f0xc0_64 = v6->f0x0_64;
            }
            break;
        case 7:
            if (v2->f0xc8_64 == 0) {
                v2->f0xc8_64 = v6->f0x0_64;
            }
            break;
        default:
            __unreachable();
        }
    continue_b22:
        v8 = v6->f0x8_32;
        v5 = v8;
        v6 = (void *)v6 + 16;
    }
    if ((v2->f0x90_64 != 0 || v2->f0x98_64 != 0) && v2->f0xb0_64 != 0 && v2->f0xb8_64 != 0 && v2->f0xc0_64 != 0) {
        return (uint64_t)v2;
    }
    if (v2->f0x60_64 == 0) {
        sub_1411e1720();
    } else {
        v9 = v2->f0x80_32;
        v2->f0x80_32 = v9 - 1;
        if (v9 <= 1) {
            sub_141249be0(v2->f0x60_64);
            sub_1411ecb70(v2->f0x88_64);
            sub_1411e1720();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\store\\store_meth.c", 229, "loader_from_algorithm");
    sub_1411f1b40(44, 116, 0) /* likely */;
    return 0;
}
