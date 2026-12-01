/* sub_1404b9280 @ 0x1404b9280
 * 263 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b9300 memcpy (import)
 *   0x1404b931d sub_1402d7bd0
 *   0x1404b934d sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404b9280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b9280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9280_0) == 192, "");

struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x1404b9280 sub_1404b9280 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1404b9280(struct s_1404b9280_0 *a1, struct class_141b842f8 *a2)
{
    int32_t v1, v3, v4, v7, v8, v11, v12;
    uint64_t v2, v9, v10;
    void *v5;
    uint32_t v6;

    v1 = a1->f0xb8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0xb0_64;
        if (*(uint64_u *)(v5 + v2) != (uint64_t)a2) goto continue_b9;
        v2 = v2 - 8;
        v6 = v3 - 1;
        v7 = v4 - v3 - 1;
        v8 = v7 > 0 ? 1 : v7;
        if (v8 != 0) {
            memcpy(v5 + ((int64_t)v3 << 3), v5 + ((int64_t)(v4 - v8) << 3), (int64_t)v8 << 3, v5) /* likely */;
        }
        a1->f0xb8_32 = a1->f0xb8_32 - 1;
        v9 = sub_1402d7bd0(a1->f0xb8_32, a1->f0xbc_32, 8);
        if ((uint32_t)v9 == a1->f0xbc_32) {
            v3 = v6;
            goto continue_b9;
        }
        a1->f0xbc_32 = v9;
        v10 = a1->f0xb0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0xb0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            v3 = v6;
        } else {
            v3 = v6;
        }
    continue_b9:
        v11 = a1->f0xb8_32;
        v12 = v3 + 1;
        v2 = v2 + 8;
        v3 = v12;
        v4 = v11;
    } while (v3 < v4);
    return;
}
