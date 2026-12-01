/* sub_14052d780 @ 0x14052d780
 * 253 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052d7d0 sub_14039d920
 *   0x14052d801 memmove (import)
 *   0x14052d815 sub_1402d7bd0
 *   0x14052d83c sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14052d780(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052d780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052d780_0) == 112, "");

struct s_14052d780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint64_t f0x100_64; double f0x100_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052d780_32) == 264, "");

// 0x14052d780 sub_14052d780 (253 bytes)
// likely: that there is no result (heuristic)
void sub_14052d780(struct s_14052d780_0 *a1)
{
    uint64_t v1, v6, v7, v8;
    int32_t v2, v3, v5, v9;
    double v4;

    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 1;
    do {
        v4 = *(double_u *)(*(uint64_u *)(v1 + a1->f0x60_64) + 256);
        if (!(as_f64((uint64_t)sub_14039d920()) - v4 > 60.0)) goto continue_b10;
        v5 = ~v2 + a1->f0x68_32;
        if (v5 != 0) {
            v6 = a1->f0x60_64;
            memmove(v6 + ((int64_t)v2 << 3), v6 + ((int64_t)v3 << 3), (int64_t)v5 << 3) /* likely */;
        }
        a1->f0x68_32 = a1->f0x68_32 - 1;
        v7 = sub_1402d7bd0(a1->f0x68_32, a1->f0x6c_32, 8);
        if ((uint32_t)v7 != a1->f0x6c_32) {
            a1->f0x6c_32 = v7;
            v8 = a1->f0x60_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a1->f0x60_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        v2 = v2 - 1;
        v3 = v3 - 1;
        v1 = v1 - 8;
    continue_b10:
        v9 = v2 + 1;
        v1 = v1 + 8;
        v2 = v9;
        v3 = v3 + 1;
    } while (v2 < (int32_t)a1->f0x68_32);
    return;
}
