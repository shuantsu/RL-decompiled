/* sub_140ba82b0 @ 0x140ba82b0
 * 271 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba82c1 sub_14033e6b0
 *   0x140ba82ee sub_1402d7bd0
 *   0x140ba8310 sub_140324c10
 *   0x140ba8335 sub_14038f5c0
 *   0x140ba8375 sub_140ba82b0
 *   0x140ba83ad (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ba82b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba82b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba82b0_0) == 24, "");

struct class_141b5ef50; /* likely: a class, its layout is in types.h */

struct s_140ba82b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba82b0_32) == 40, "");

// 0x140ba82b0 sub_140ba82b0 (271 bytes)
// likely: that there is no result (heuristic)
void sub_140ba82b0(struct s_140ba82b0_0 *a1, struct class_141b5ef50 *a2)
{
    int32_t v1, v2, v6, v8;
    uint64_t v3, v4, v5;
    struct s_140ba82b0_32 *v7;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_14033e6b0(a2) == 0) {
        a2->vt->vf1_DumpTempAllocsToFile(a2, shadow_2, 1) /* likely */;
        a1->f0x0_32 = *(uint8_t *)shadow_2;
        return;
    }
    v1 = a1->f0x14_32;
    v2 = a1->f0x10_32 + 2;
    a1->f0x10_32 = v2;
    if (v2 > v1) {
        v3 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v1, 8);
        a1->f0x14_32 = v3;
        v4 = a1->f0x8_64;
        if (v4 != 0 || (int32_t)v3 >= 1) {
            a1->f0x8_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x10_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_140ba82b0_32 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)shadow_2 = v7;
        if (v7 != NULL) {
            v7->f0x0_32 = 0xffffffff;
            v7->f0x4_32 = 0;
            v7->f0x8_64 = 0;
            v7->f0x10_64 = 0;
            v7->f0x18_64 = 0;
            v7->f0x20_64 = 0;
        }
        *(ptr_u *)(v5 + a1->f0x8_64) = v7;
        sub_140ba82b0(*(uint64_u *)(v5 + a1->f0x8_64), a2) /* likely */;
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)a1->f0x10_32);
    return;
}
