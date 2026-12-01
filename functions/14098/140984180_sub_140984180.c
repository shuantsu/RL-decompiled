/* sub_140984180 @ 0x140984180
 * 239 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409841b7 sub_140324c10
 *   0x140984211 sub_1402d7bd0
 *   0x140984239 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140984180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf4258; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0xc8_64, f0xd0_32, f0xd4_32 */

struct s_140984180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984180_32) == 205, "");

// 0x140984180 sub_140984180 (239 bytes)
// likely: that there is no result (heuristic)
void sub_140984180(struct class_141cf4258 *a1)
{
    uint64_t v1, v2, v7, v8;
    int32_t v3, v4, v5, v6, v9;

    a1->f0xd0_32 = 0;
    if (a1->f0xd4_32 != 0) {
        a1->f0xd4_32 = 0;
        v1 = a1->f0xc8_64;
        if (v1 != 0) {
            a1->f0xc8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((*(uint8_t *)(*(uint64_u *)(v2 + a1->f0x68_64) + 204) & 0x40) == 0) goto continue_b11;
        v4 = a1->f0xd0_32;
        v5 = a1->f0xd4_32;
        v6 = v4 + 1;
        a1->f0xd0_32 = v6;
        if (v6 > v5) {
            v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 4);
            a1->f0xd4_32 = v7;
            v8 = a1->f0xc8_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a1->f0xc8_64 = sub_140324c10(v8, (uint32_t)(v7 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a1->f0xc8_64 + ((int64_t)v4 << 2)) = v3;
    continue_b11:
        v9 = v3 + 1;
        v2 = v2 + 8;
        v3 = v9;
    } while (v3 < (int32_t)a1->f0x70_32);
    return;
}
