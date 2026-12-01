/* sub_1418ed590 @ 0x1418ed590
 * 329 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ed5de sub_141747170
 *   0x1418ed5f3 (indirect)
 *   0x1418ed680 sub_1418ec160
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ed590(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x30_64, f0xa0_32, f0xa8_32, f0xb0_64 */

struct s_1418ed590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed590_32) == 36, "");

// 0x1418ed590 sub_1418ed590 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1418ed590(struct class_1420a0d28 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9, v10, v15, v18, v20;
    void *v5, *v16, *v17, *v19;
    uint64_t v6, v11, v12, v13;
    struct s_1418ed590_32 *v14;

    if (a1->f0xb0_64 != 0) {
        return;
    }
    v1 = a1->f0xc_32 + a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xa0_32;
    v3 = v2 > v1 ? v2 : v1;
    v4 = (v3 >> 2) + v3;
    v5 = (void *)sub_141747170();
    v6 = VCALL(v5, 0)(v5, (uint64_t)v4 << 2, 0) /* likely */;
    a1->f0xa8_32 = v4;
    a1->f0xb0_64 = v6;
    if (v4 != 0) {
        if (v4 < 4) {
            v7 = 0;
        } else if (v6 > (uint64_t)&a1->f0xb0_64 || v6 + ((uint64_t)(v4 - 1) << 2) < (uint64_t)&a1->f0xb0_64) {
            v8 = v4 & 0xfffffffc;
            v9 = 0;
            do {
                v10 = v9 + 4;
                v9 = v10;
            } while (v9 < v8);
            v11 = (uint64_t)(v8 + 3) >> 2 << 4 >> 2;
            while (v11 != 0) {
                *(uint32_u *)v6 = 0xffffffff;
                v11 = v11 - 1;
                v6 = v6 + 4;
            }
            v7 = v10;
        } else {
            v7 = 0;
        }
        if (v7 < v4) {
            v12 = (uint64_t)v7 << 2;
            v13 = v4 - v7;
            do {
                v12 = v12 + 4;
                *(uint32_u *)(v12 + a1->f0xb0_64 - 4) = 0xffffffff;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
    }
    if (a1->f0x30_64 == 0) {
        sub_1418ec160(a1);
    }
    v14 = (struct s_1418ed590_32 *)a1->f0x30_64;
    v15 = v14->f0x20_32;
    v16 = (void *)v14->f0x8_64;
    if (v15 == 0) {
        return;
    }
    v17 = v16 + 40;
    v18 = 0;
    do {
        if ((*(uint64_u *)(v17 - 16) & 0xfffffffffffffffe) != 0) goto continue_1418ed6ba;
        v19 = *(ptr_u *)v17;
        if (v19 != NULL) {
            *(uint32_u *)(a1->f0xb0_64 + ((uint64_t)*(uint32_u *)v19 << 2)) = v18;
        }
    continue_1418ed6ba:
        v20 = v18 + 1;
        v17 = v17 + 56;
        v18 = v20;
    } while (v18 < v15);
    return;
}
