/* sub_140e69630 @ 0x140e69630
 * 269 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e69686 sub_140e4ea00
 *   0x140e696b3 memmove (import)
 *   0x140e696d0 sub_1402d7bd0
 *   0x140e69700 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e69630(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e69630_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e69630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69630_0) == 184, "");

struct s_140e69630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69630_32) == 200, "");

// 0x140e69630 sub_140e69630 (269 bytes)
// likely: that there is no result (heuristic)
void sub_140e69630(struct s_140e69630_0 *a1)
{
    uint64_t v1, v6, v7, v8;
    int32_t v2, v3, v5, v9;
    struct s_140e69630_32 *v4;

    if ((int32_t)a1->f0xb0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 1;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0xa8_64);
        if (v4->f0xb8_64 == 0 && v4->f0xc0_64 == 0) goto continue_b11;
        sub_140e4ea00(a1, v4);
        v5 = ~v2 + a1->f0xb0_32;
        if (v5 != 0) {
            v6 = a1->f0xa8_64;
            memmove(v6 + ((int64_t)v2 << 3), v6 + ((int64_t)v3 << 3), (int64_t)v5 << 3) /* likely */;
        }
        a1->f0xb0_32 = a1->f0xb0_32 - 1;
        v7 = sub_1402d7bd0(a1->f0xb0_32, a1->f0xb4_32, 8);
        if ((uint32_t)v7 != a1->f0xb4_32) {
            a1->f0xb4_32 = v7;
            v8 = a1->f0xa8_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a1->f0xa8_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        v2 = v2 - 1;
        v3 = v3 - 1;
        v1 = v1 - 8;
    continue_b11:
        v9 = v2 + 1;
        v1 = v1 + 8;
        v2 = v9;
        v3 = v3 + 1;
    } while (v2 < (int32_t)a1->f0xb0_32);
    return;
}
