/* sub_1405f2770 @ 0x1405f2770
 * 293 bytes, 25 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f27f7 sub_140339440
 *   0x1405f2803 sub_14033a520
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 * interface:
 *   signature: i64@rax sub_1405f2770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x190_32 */

struct s_1405f2770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2770_0) == 108, "");

struct s_1405f2770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f2770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2770_32) == 88, "");

struct s_1405f2770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f2770_33 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2770_33) == 828, "");

struct s_1405f2770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f2770_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2770_34) == 136, "");

// 0x1405f2770 sub_1405f2770 (293 bytes)
// likely: the result (heuristic)
void *sub_1405f2770(struct s_1405f2770_0 *a1, struct class_141b5e8a8 *a2)
{
    uint64_t v1, v5, v10;
    void *v2;
    int32_t v3, v8, v11;
    struct s_1405f2770_32 *v4;
    struct s_1405f2770_33 *v6, *v7;
    struct s_1405f2770_34 *v9;

    if ((int32_t)a1->f0x68_32 < 1) {
        return NULL;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1423de3a8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x60_64);
        if (v4 == NULL) goto continue_b21;
        if (a2 == NULL) {
            return (void *)v4;
        }
        v5 = (uint64_t)&v4->f0x50_64;
        for (;;) {
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) break;
            if ((void *)v6 == a2) {
                return (void *)v4;
            }
            v5 = (uint64_t)&v6->f0x80_64;
        }
        v7 = (struct s_1405f2770_33 *)v4->f0x50_64;
        if ((a2->f0x190_32 & 0x4000) == 0) goto continue_b21;
        if (v2 == NULL) {
            *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
            sub_14033a520();
            v2 = *(ptr_u *)&g_1423de3a8;
        }
        if (a2 == v2 || v7 == NULL) goto continue_b21;
        do {
            v8 = 0;
            for (;;) {
                if (v8 < 0 || v8 >= (int32_t)v7->f0x338_32) break;
                v9 = (struct s_1405f2770_34 *)v7->f0x330_64;
                v10 = (int64_t)v8 << 4;
                for (;;) {
                    v9 = *(ptr_u *)((void *)v9 + v10);
                    if (v9 == NULL) break;
                    if ((void *)v9 == a2) {
                        return (void *)v4;
                    }
                    v10 = 128;
                }
                v8 = v8 + 1;
            }
            v7 = (struct s_1405f2770_33 *)v7->f0x80_64;
        } while (v7 != NULL);
    continue_b21:
        v11 = v3 + 1;
        v1 = v1 + 8;
        v3 = v11;
    } while (v3 < (int32_t)a1->f0x68_32);
    return NULL;
}
