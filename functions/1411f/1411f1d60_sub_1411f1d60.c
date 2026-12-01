/* sub_1411f1d60 @ 0x1411f1d60
 * source (likely, from 7 reporter calls): crypto\objects\obj_dat.c:185-215
 * contains code of (likely; no name: none is this function's alone): OBJ_add_object (crypto\objects\obj_dat.c:212)
 * 514 bytes, 22 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1d67 __chkstk
 *   0x1411f1dab sub_1411f1650
 *   0x1411f1dc4 __security_check_cookie
 *   0x1411f1dd7 OBJ_dup
 *   0x1411f1dfa sub_1411e16d0
 *   0x1411f1e2c sub_1411e16d0
 *   0x1411f1e57 sub_1411e16d0
 *   0x1411f1e83 sub_1411e16d0
 *   0x1411f1eb5 sub_1411f14a0
 *   0x1411f1eca sub_1411e1720
 *   0x1411f1ee8 sub_1411f1920
 *   0x1411f1f00 sub_1411f1a40
 *   0x1411f1f11 sub_1411f1b40
 *   0x1411f1f32 sub_1411e1720
 *   0x1411f1f43 sub_141236b60
 *   0x1411f1f57 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f80ca0 "crypto\\objects\\obj_dat.c"
 *   0x141f80cc0 "OBJ_add_object"
 * globals:
 *   0x14251a140 g_14251a140 read|write 8
 * interface:
 *   signature: i64@rax sub_1411f1d60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f1d60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411f1d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1d60_0) == 32, "");

struct s_1411f1650_16; /* likely: accessed elsewhere (types.h) */

struct s_1411f1d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1d60_32) == 36, "");

struct s_1411f1d60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411f1d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f1d60_33) == 16, "");

struct s_1411f14a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f1d60 sub_1411f1d60 (514 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f1d60(struct s_1411f1d60_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    struct s_1411f1650_16 *v2;
    struct s_1411f1d60_32 *v3;
    int32_t v9, v12;
    struct s_1411f1d60_33 *v10;
    struct s_1411f14a0_0 *v11;
    int64_t v13;
    uint8_t local_38[16];
    uint8_t local_28[16];

    __chkstk();
    v1 = *(uint64_u *)&g_14251a140;
    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_28 = 0;
    if (v1 == 0) {
        v2 = (struct s_1411f1650_16 *)sub_1411f1650(sub_1411f2e00, sub_1411f2d10);
        *(ptr_u *)&g_14251a140 = v2;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_1411f1d60_32 *)OBJ_dup(a1);
    if (v3 != NULL) {
        v4 = sub_1411e16d0(16);
        *(uint64_u *)&local_28[8] = v4;
        if (v4 != 0) {
            if (v3->f0x14_32 != 0 && a1->f0x18_64 != 0) {
                v5 = sub_1411e16d0(16);
                *(uint64_u *)local_38 = v5;
                if (v5 == 0) goto L_b17;
            }
            if (v3->f0x0_64 != 0) {
                v6 = sub_1411e16d0(16);
                *(uint64_u *)&local_38[8] = v6;
                if (v6 == 0) goto L_b17;
            }
            if (v3->f0x8_64 != 0) {
                v7 = sub_1411e16d0(16);
                *(uint64_u *)local_28 = v7;
                if (v7 == 0) goto L_b17;
            }
            v8 = (uint64_t)local_38;
            v9 = 0;
            do {
                v10 = *(ptr_u *)v8;
                if (v10 != NULL) {
                    v11 = *(ptr_u *)&g_14251a140;
                    v10->f0x0_32 = v9;
                    v10->f0x8_64 = (uint64_t)v3;
                    sub_1411f14a0(v11, v10);
                    sub_1411e1720();
                }
                v12 = v9 + 1;
                v8 = v8 + 8;
                v9 = v12;
            } while (v9 < 4);
            v3->f0x20_32 = v3->f0x20_32 & 0xfffffff2;
            return v3->f0x10_32;
        }
    L_b17:
        sub_1411f1920();
        sub_1411f1a40("crypto\\objects\\obj_dat.c", 212, "OBJ_add_object");
        sub_1411f1b40(8, 0xc0100, 0) /* likely */;
    }
    v13 = 0;
    do {
        sub_1411e1720();
        v13 = v13 + 1;
    } while (v13 < 4);
    sub_141236b60(v3);
    return 0;
}
