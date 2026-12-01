/* sub_141690cb0 @ 0x141690cb0
 * 291 bytes, 22 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141690ce7 sub_1416918b0
 *   0x141690cf8 sub_1416918b0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142058650 g_142058650 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141690cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690cb0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141690cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[532];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[48];
    uint64_t f0x248_64; /* struct s_141690cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690cb0_0) == 592, "");

struct s_141690cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690cb0_32) == 28, "");

// 0x141690cb0 sub_141690cb0 (291 bytes)
// likely: the result (heuristic)
int32_t sub_141690cb0(struct s_141690cb0_0 *a1, void *a2)
{
    struct s_141690cb0_32 *v1;
    int32_t v2, v7, v10, v12, v14, v15, v16, v19;
    uint32_t v3, v4, v5, v6, v8, v13;
    uint8_t v9, v11, v17, v18;

    v1 = (struct s_141690cb0_32 *)a1->f0x248_64;
    if ((int32_t)v1->f0x14_32 <= 32767) {
        do {
            v2 = v1->f0x18_32 - 1;
            v1->f0x18_32 = v2;
            if (v2 > -1) goto continue_b12;
            if (a1->f0x214_32 != 0) {
                v3 = 0;
            } else {
                v4 = (uint32_t)sub_1416918b0(a1);
                if (v4 != 255) {
                    v3 = v4;
                } else {
                    do {
                        v5 = (uint32_t)sub_1416918b0(a1);
                    } while (v5 == 255);
                    if (v5 != 0) {
                        a1->f0x214_32 = v5;
                        v3 = 0;
                    } else {
                        v3 = 255;
                    }
                }
            }
            v6 = (v1->f0x10_32 << 8) | v3;
            v7 = v1->f0x18_32 + 8;
            v1->f0x18_32 = v7;
            v1->f0x10_32 = v6;
            if (v7 > -1) goto continue_b12;
            v8 = v1->f0x18_32;
            v1->f0x18_32 = v8 + 1;
            if (v8 == -1) {
                v1->f0x14_32 = 0x8000;
            }
        continue_b12:
            v1->f0x14_32 = v1->f0x14_32 << 1;
        } while ((int32_t)v1->f0x14_32 < 32768);
    }
    v9 = *(uint8_t *)a2;
    v10 = *(uint32_u *)(g_142058650 + ((uint64_t)((uint32_t)v9 & 0x7f) << 2));
    v11 = v1->f0x18_32;
    v12 = v10 >> 16;
    v13 = v1->f0x14_32 - v12;
    v1->f0x14_32 = v13;
    v14 = v13 << (v11 & 0x1f);
    v15 = v1->f0x10_32;
    if (v15 < v14) {
        v16 = v1->f0x14_32;
        if (v16 > 32767) {
            return (int32_t)(uint32_t)v9 >> 7;
        }
        if (v16 >= v12) {
            *(uint8_t *)a2 = (v9 & 0x80) ^ (uint8_t)((uint32_t)v10 >> 8);
            return (int32_t)(uint32_t)v9 >> 7;
        }
        v17 = v9 & 0x80;
    } else {
        v18 = v9 & 0x80;
        v1->f0x10_32 = v15 - v14;
        v19 = v1->f0x14_32;
        v1->f0x14_32 = v12;
        if (v19 < v12) {
            *(uint8_t *)a2 = v18 ^ (uint8_t)((uint32_t)v10 >> 8);
            return (int32_t)(uint32_t)v9 >> 7;
        }
        v17 = v18;
    }
    *(uint8_t *)a2 = v17 ^ (uint8_t)v10;
    return (int32_t)((uint32_t)v9 ^ 0x80) >> 7;
}
