/* sub_14109d670 @ 0x14109d670
 * 344 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d68c sub_14109d7d0
 *   0x14109d6a0 sub_14109d4e0
 *   0x14109d6c4 (indirect)
 *   0x14109d6f2 sub_14109df20
 *   0x14109d73c sub_14109df20
 *   0x14109d78f sub_14109d310
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109d670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct class_141f17398; /* likely: a class, its layout is in types.h */

struct s_14109d670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d670_0) == 40, "");

// 0x14109d670 sub_14109d670 (344 bytes)
// likely: the result (heuristic)
int32_t sub_14109d670(struct s_14109d670_0 *a1, struct class_141f17398 *a2)
{
    uint32_t v1, v3, v6, v7, v8;
    uint16_t v2, v4, v5, v11;
    uint64_t v9;
    void *v10;
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_14109d7d0(a1, a2) != 1) {
        v1 = 2;
    } else if ((uint32_t)sub_14109d4e0(a1, a2) != 1) {
        v1 = 2;
    } else if ((uint8_t)a2->vt->vf0_ReadBytes(a2, &shadow_2, 2, &shadow_3) /* likely */ == 0) {
        v1 = 2;
    } else {
        v2 = shadow_2;
        if (v2 == 0) {
            return 1;
        }
        v3 = a1->f0x24_32;
        if (v2 <= v3) {
            v4 = v2;
        } else {
            if ((uint8_t)sub_14109df20((void *)a1 + 24, v2 - v3) == 0) {
                return 2;
            }
            v4 = shadow_2;
        }
        shadow_3 = a1->f0x0_64 + 296;
        if (v4 == 0) {
            return 1;
        }
        v5 = 0;
        do {
            v6 = a1->f0x20_32;
            v7 = a1->f0x24_32;
            if (v6 >= v7) {
                if ((uint8_t)sub_14109df20((void *)a1 + 24, v7 == 0 ? 1 : (v7 >> 1) + v7) == 0) {
                    return 2;
                }
            }
            if (v6 >= a1->f0x24_32) {
                return 2;
            }
            v8 = a1->f0x20_32;
            v9 = a1->f0x18_64 + (uint64_t)v8 * 24;
            a1->f0x20_32 = v8 + 1;
            if (v9 == 0) {
                return 2;
            }
            v10 = (void *)(v9 + 10);
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfc;
            *(uint16_u *)(v9 + 8) = 0;
            *(uint64_u *)(v9 + 16) = 0;
            if ((uint32_t)sub_14109d310(a1->f0x18_64 + (uint64_t)v5 * 24, a2, &shadow_3, a1) != 1) {
                return 2;
            }
            v11 = v5 + 1;
            v5 = v11;
        } while (v5 < shadow_2);
        v1 = 1;
    }
    return v1;
}
