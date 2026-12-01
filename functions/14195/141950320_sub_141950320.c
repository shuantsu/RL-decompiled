/* sub_141950320 @ 0x141950320
 * 330 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195040e sub_141955d90
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_141950320(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141950320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141950320_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141950320_0) == 64, "");

struct s_141950320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8888];
    uint64_t f0x22b8_64; /* pointer */
    uint32_t f0x22c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141950320_32) == 8900, "");

struct s_141955d90_0; /* likely: accessed elsewhere (types.h) */

// 0x141950320 sub_141950320 (330 bytes)
// likely: that there is no result (heuristic)
void sub_141950320(struct s_141950320_0 *a1)
{
    struct s_141950320_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v11;
    void *v12, *v13, *v15, *v16, *v17;
    struct s_141955d90_0 *v14;

    v1 = (struct s_141950320_32 *)a1->f0x10_64;
    if (v1->f0x22c0_32 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1->f0x22b8_64;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        do {
            if (v2 == 0) {
                v5 = v1->f0x22c0_32;
                for (;;) {
                    v6 = v3 + 1;
                    if (v6 >= v5) {
                        return;
                    }
                    v7 = *(uint32_u *)(v1->f0x22b8_64 + ((uint64_t)v6 << 2));
                    if (v7 == 0) {
                        v3 = v6;
                    } else {
                        v2 = v7;
                        v3 = v6;
                        v4 = 0;
                        break;
                    }
                }
            }
            v8 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v2 & v2) * 0x77cb531) >> 27 << 2));
            v9 = v4 + v8;
            v10 = (v3 << 5) + v9;
            v4 = v9 + 1;
            v2 = v2 >> ((uint8_t)v8 & 0x1f) >> 1;
            if (v10 == -1) {
                return;
            }
            v11 = (a1->f0x18_32 - 1) & (uint64_t)v10;
            v12 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)v10 >> (a1->f0x24_8 & 0x3f) << 3));
            v13 = v12 + v11 * 72;
            v14 = *(ptr_u *)(v13 + 24);
        } while (v14 == NULL);
        v15 = v13 + 60;
        sub_141955d90(v14, v12 + ((v11 * 9 + 6) << 3), v15);
        *(float_u *)v15 = f32_max_x86(*(float_u *)v15, 0.0f);
        v16 = v13 + 64;
        *(float_u *)v16 = f32_max_x86(*(float_u *)v16, 0.0f);
        v17 = v13 + 68;
        *(float_u *)v17 = f32_max_x86(*(float_u *)v17, 0.0f);
    }
}
