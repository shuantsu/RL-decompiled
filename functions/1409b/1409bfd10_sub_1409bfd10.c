/* sub_1409bfd10 @ 0x1409bfd10
 * 286 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bfd55 sub_140324c10
 *   0x1409bfd79 sub_1402d7bd0
 *   0x1409bfd99 sub_140324c10
 *   0x1409bfdbd memset (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409bfd10(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bfd10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bfd10_1) == 16, "");

struct s_1409bfd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bfd10_0) == 12, "");

// 0x1409bfd10 sub_1409bfd10 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1409bfd10(struct s_1409bfd10_0 *a1, struct s_1409bfd10_1 *a2, float a3)
{
    uint64_t v1, v6, v7, v8, v11, v14;
    int32_t v2, v3, v4, v5, v9, v10;
    float v12, v13;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = a1->f0x8_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    v5 = v3 + v2;
    a2->f0x8_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 12);
        a2->f0xc_32 = v6;
        v7 = a2->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 2, 8) /* likely */;
        }
    }
    memset(a2->f0x0_64 + (int64_t)v3 * 12, 0, (int64_t)v2 * 12) /* likely */;
    if ((int32_t)a1->f0x8_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v8 = v8 + 12;
            v10 = v9 + 1;
            v11 = a1->f0x0_64 + v8;
            v12 = a3 * *(float_u *)(v11 - 8);
            v13 = a3 * *(float_u *)(v11 - 4);
            v14 = v8 + a2->f0x0_64;
            *(float_u *)(v14 - 12) = a3 * *(float_u *)(v11 - 12);
            *(float_u *)(v14 - 8) = v12;
            *(float_u *)(v14 - 4) = v13;
            v9 = v10;
        } while (v9 < (int32_t)a1->f0x8_32);
    }
    return;
}
