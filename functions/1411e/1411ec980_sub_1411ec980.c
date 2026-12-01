/* sub_1411ec980 @ 0x1411ec980
 * source (likely, from 3 reporter calls): crypto\stack\stack.c:193-210
 * contains code of (likely; no name: none is this function's alone): sk_reserve (crypto\stack\stack.c:193)
 * 281 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec98b __chkstk
 *   0x1411ec9cd sub_1411e1a00
 *   0x1411ec9df sub_1411f1920
 *   0x1411ec9f7 sub_1411f1a40
 *   0x1411eca08 sub_1411f1b40
 *   0x1411eca78 sub_1411e1760
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 *   0x141f65b80 "sk_reserve"
 * interface:
 *   signature: i32@rax sub_1411ec980(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec980_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec980_0) == 24, "");

// 0x1411ec980 sub_1411ec980 (281 bytes)
// likely: the result (heuristic)
int32_t sub_1411ec980(struct s_1411ec980_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v8, v9;
    int32_t v3, v4, v5, v6, v7;

    __chkstk();
    v1 = a1->f0x0_32;
    if ((int32_t)a2 > (int32_t)(0x7fffffff - v1)) {
        return 0;
    }
    v2 = a1->f0x8_64;
    v3 = v1 + a2;
    v4 = v3 < 4 ? 4 : v3;
    if (v2 != 0) {
        v5 = a1->f0x14_32;
        if (a3 != 0) {
            if (v4 == v5) {
                return 1;
            }
            v6 = v4;
        } else {
            if (v4 <= v5) {
                return 1;
            }
            v7 = v5;
            do {
                if (v7 > 2147483646) {
                    return 0;
                }
                if (v7 > 1431655764) {
                    v7 = 0x7fffffff;
                } else {
                    v7 = v7 + ((v7 - (v7 >> 31)) >> 1);
                }
            } while (v7 < v4);
            if (v7 == 0) {
                return 0;
            }
            v6 = v7;
        }
        v8 = sub_1411e1760(v2, (int64_t)v6 << 3, "crypto\\stack\\stack.c", 210) /* likely */;
        if (v8 == 0) {
            return 0;
        }
        a1->f0x8_64 = v8;
    } else {
        v9 = sub_1411e1a00((int64_t)v4 << 3);
        a1->f0x8_64 = v9;
        if (v9 == 0) {
            sub_1411f1920() /* likely */;
            sub_1411f1a40("crypto\\stack\\stack.c", 193, "sk_reserve") /* likely */;
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            return 0;
        }
        v6 = v4;
    }
    a1->f0x14_32 = v6;
    return 1;
}
