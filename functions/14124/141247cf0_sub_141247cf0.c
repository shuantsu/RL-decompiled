/* sub_141247cf0 @ 0x141247cf0
 * source (likely, from 1 reporter call): crypto\bn\bn_shift.c:155
 * contains code of (likely; no name: none is this function's alone): BN_rshift (crypto\bn\bn_shift.c:155)
 * 355 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247cfa __chkstk
 *   0x141247d10 sub_1411f1920
 *   0x141247d28 sub_1411f1a40
 *   0x141247d37 sub_1411f1b40
 *   0x141247d68 sub_141214ca0
 *   0x141247da7 sub_141215150
 *   0x141247e39 sub_141214fd0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89eb8 "crypto\\bn\\bn_shift.c"
 *   0x141f89ed0 "BN_rshift"
 * interface:
 *   signature: i32@rax sub_141247cf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247cf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247cf0_1) == 20, "");

struct s_141247cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247cf0_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141247cf0 sub_141247cf0 (355 bytes)
// likely: the result (heuristic)
int32_t sub_141247cf0(struct s_141247cf0_0 *a1, struct s_141247cf0_1 *a2, int32_t a3)
{
    int32_t v1, v2, v10, v12;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v8, v9, v14, v15;
    void *v11, *v13;

    __chkstk();
    if (a3 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_shift.c", 155, "BN_rshift");
        sub_1411f1b40(3, 119, 0) /* likely */;
        return 0;
    }
    v1 = a2->f0x8_32;
    v2 = a3 / 64;
    if (v2 < v1) {
        v3 = (uint32_t)a3 & 0x3f;
        v4 = v1 - v2;
        v5 = -v3 & 0x3f;
        v6 = -(uint64_t)v5;
        if ((void *)a1 != a2) {
            if (sub_141215150(a1, v4) == 0) {
                v7 = 0;
                sub_141214fd0(a1);
                return v7;
            }
        }
        v8 = a2->f0x0_64 + ((int64_t)v2 << 3);
        v9 = *(uint64_u *)v8;
        v10 = v4 - 1;
        v11 = (void *)a1->f0x0_64;
        if (v10 < 1) {
            v12 = 0;
        } else {
            v13 = v11;
            v14 = v10;
            for (;;) {
                v15 = *(uint64_u *)(v13 + (v8 - (uint64_t)v11 + 8));
                *(uint64_u *)v13 = (shl64(v15, (uint8_t)v5) & (v6 | (v6 >> 8))) | lshr64(v9, (uint8_t)v3);
                if (v14 != 1) {
                    v13 = v13 + 8;
                    v9 = v15;
                    v14 = v14 - 1;
                } else {
                    v12 = v10;
                    v9 = v15;
                    break;
                }
            }
        }
        *(uint64_u *)(v11 + ((int64_t)v12 << 3)) = lshr64(v9, (uint8_t)v3);
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x8_32 = v4;
        v7 = 1;
        sub_141214fd0(a1);
        return v7;
    }
    sub_141214ca0(a1);
    v7 = 1;
    sub_141214fd0(a1);
    return v7;
}
