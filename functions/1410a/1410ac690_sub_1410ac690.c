/* sub_1410ac690 @ 0x1410ac690
 * 200 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ac702 sub_1410ac530
 *   0x1410ac71b sub_1410ac420
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410ac690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ac690_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac690_1) == 45, "");

struct class_141f23bc0; /* likely: a class, its layout is in types.h */

struct s_1410ac690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[800];
    uint8_t f0x358_8;
    uint8_t _pad_0x359[7];
    uint64_t f0x360_64; /* struct class_3568 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac690_0) == 872, "");

// 0x1410ac690 sub_1410ac690 (200 bytes)
// likely: the result (heuristic)
int32_t sub_1410ac690(struct s_1410ac690_0 *a1, struct s_1410ac690_1 *a2, struct class_141f23bc0 *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v11;
    uint64_t v4, v8, v10;

    a1->f0x360_64 = (uint64_t)a3;
    v1 = a2->f0x8_32 / a2->f0x14_32;
    v2 = v1 * a2->f0x14_32;
    a1->f0x20_64 = 0;
    if (v2 != 0) {
        v3 = a2->f0xc_32;
        if (v3 < 513) {
            v4 = 512;
        } else {
            v5 = 512;
            do {
                v6 = v5 << 1;
                v5 = v6;
            } while (v5 < v3);
            v4 = v6;
        }
        v7 = a2->f0x14_32;
        v8 = (uint32_t)v4;
        if ((uint32_t)v4 < v7) {
            for (;;) {
                v9 = (uint32_t)v8 << 1;
                if (v9 < v7) {
                    v8 = v9;
                } else {
                    v8 = v9;
                    break;
                }
            }
        }
        v10 = sub_1410ac530((void *)a1 + 56, v2, v8, v4, a2->f0x10_32, a2->f0x0_64);
        if ((uint32_t)v10 != 1) {
            return v10;
        }
    }
    v11 = a1->f0x34_32;
    if (v1 > v11) {
        if ((uint8_t)sub_1410ac420((void *)a1 + 40, v1 - v11) == 0) {
            return 52;
        }
    }
    a1->f0x358_8 = a2->f0x2c_8;
    return 1;
}
