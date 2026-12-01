/* sub_141247ab0 @ 0x141247ab0
 * source (likely, from 1 reporter call): crypto\bn\bn_shift.c:86
 * contains code of (likely; no name: none is this function's alone): BN_lshift (crypto\bn\bn_shift.c:86)
 * 400 bytes, 15 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247ab9 __chkstk
 *   0x141247acf sub_1411f1920
 *   0x141247ae7 sub_1411f1a40
 *   0x141247af6 sub_1411f1b40
 *   0x141247b1f sub_141215150
 *   0x141247c0a memset (import)
 *   0x141247c2c sub_141214fd0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89ea8 "BN_lshift"
 *   0x141f89eb8 "crypto\\bn\\bn_shift.c"
 * interface:
 *   signature: i32@rax sub_141247ab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247ab0_1) == 20, "");

struct s_141247ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247ab0_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141247ab0 sub_141247ab0 (400 bytes)
// likely: the result (heuristic)
int32_t sub_141247ab0(struct s_141247ab0_0 *a1, struct s_141247ab0_1 *a2, int32_t a3)
{
    int32_t v1, v2, v12;
    uint64_t v3, v5, v8, v9, v10, v11, v16;
    uint32_t v4, v7, v17;
    void *v6, *v13, *v15;
    int64_t v14;

    __chkstk();
    if (a3 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_shift.c", 86, "BN_lshift");
        sub_1411f1b40(3, 119, 0) /* likely */;
        return 0;
    }
    v1 = a3 / 64;
    if (sub_141215150(a1, a2->f0x8_32 + 1 + v1) != 0) {
        v2 = a2->f0x8_32;
        v3 = (int64_t)v1 << 3;
        if (v2 == 0) {
            *(uint64_u *)(v3 + a1->f0x0_64) = 0;
        } else {
            v4 = (uint32_t)a3 & 0x3f;
            v5 = a1->f0x0_64 + v3;
            v6 = (void *)a2->f0x0_64;
            v7 = -v4 & 0x3f;
            v8 = (int64_t)v2 << 3;
            v9 = *(uint64_u *)(v6 + v8 - 8);
            v10 = -(uint64_t)v7;
            v11 = v10 | (v10 >> 8);
            *(uint64_u *)(v5 + v8) = lshr64(v9, (uint8_t)v7) & v11;
            v12 = a2->f0x8_32 - 1;
            if (v12 >= 1) {
                v13 = (void *)(v5 + ((int64_t)v12 << 3));
                v14 = v12;
                for (;;) {
                    v15 = v13 - 8;
                    v14 = v14 - 1;
                    v16 = *(uint64_u *)(v15 + ((uint64_t)v6 - v5));
                    *(uint64_u *)v13 = (lshr64(v16, (uint8_t)v7) & v11) | shl64(v9, (uint8_t)v4);
                    if (v14 > 0) {
                        v13 = v15;
                        v9 = v16;
                    } else {
                        v9 = v16;
                        break;
                    }
                }
            }
            *(uint64_u *)v5 = shl64(v9, (uint8_t)v4);
        }
        if (v1 != 0) {
            memset(a1->f0x0_64, 0, v3) /* likely */;
        }
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x8_32 = a2->f0x8_32 + 1 + v1;
        v17 = 1;
    } else {
        v17 = 0;
    }
    sub_141214fd0(a1);
    return v17;
}
