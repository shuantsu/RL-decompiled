/* sub_140361940 @ 0x140361940
 * 395 bytes, 28 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140361987 (indirect)
 *   0x1403619eb sub_140339440
 *   0x1403619f7 sub_14033a520
 *   0x140361a7e sub_1403ab670
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140361940(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140361940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361940_1) == 48, "");

struct s_140361940_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140361940_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361940_2) == 16, "");

struct s_140361940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140361940_33 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361940_32) == 9, "");

struct s_140361940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361940_33) == 404, "");

struct s_140361940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140361940_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361940_34) == 88, "");

struct s_140361940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140361940_35 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361940_35) == 828, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140361940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140361940_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361940_36) == 136, "");

// 0x140361940 sub_140361940 (395 bytes)
// likely: that there is no result (heuristic)
void sub_140361940(uint64_t a1, struct s_140361940_1 *a2, struct s_140361940_2 *a3)
{
    struct s_140361940_32 *v1;
    struct s_140361940_33 *v2;
    uint64_t v3, v11;
    struct s_140361940_34 *v4;
    uint32_t v5;
    struct s_140361940_35 *v6, *v7;
    void *v8;
    int32_t v9;
    struct s_140361940_36 *v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140361940_32 *)a2->f0x28_64;
    v2 = (struct s_140361940_33 *)v1->f0x0_64;
    a2->f0x28_64 = (uint64_t)&v1->f0x8_8;
    shadow_1 = 0;
    v3 = v1->f0x8_8;
    a2->f0x28_64 = (uint64_t)v1 + 9;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v4 = (struct s_140361940_34 *)shadow_1;
    a3->f0x0_64 = 0;
    v5 = v2->f0x190_32 & 0x4000;
    if (v4 != NULL) {
        if (v5 == 0) {
            if (v2 == NULL) {
                a3->f0x0_64 = (uint64_t)v4;
                return;
            }
            v6 = (struct s_140361940_35 *)v4->f0x50_64;
            if (v6 == NULL) {
                return;
            }
            do {
                if ((void *)v6 == v2) {
                    a3->f0x0_64 = (uint64_t)v4;
                    return;
                }
                v6 = (struct s_140361940_35 *)v6->f0x80_64;
            } while (v6 != NULL);
            return;
        }
        v7 = (struct s_140361940_35 *)v4->f0x50_64;
        if (v2 == NULL) {
            return;
        }
        v8 = *(ptr_u *)&g_1423de3a8;
        if (v8 == NULL) {
            *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
            sub_14033a520();
            v8 = *(ptr_u *)&g_1423de3a8;
            v4 = (struct s_140361940_34 *)shadow_1;
        }
        if (v2 == v8) {
            return;
        }
        for (; v7 != NULL; v7 = v7->f0x80_64) {
            v9 = 0;
            for (;;) {
                if (v9 < 0 || v9 >= (int32_t)v7->f0x338_32) break;
                v10 = (struct s_140361940_36 *)v7->f0x330_64;
                v11 = (int64_t)v9 << 4;
                for (;;) {
                    v10 = *(ptr_u *)((void *)v10 + v11);
                    if (v10 == NULL) break;
                    if ((void *)v10 != v2) goto continue_140361a3b;
                    a3->f0x0_64 = (uint64_t)v4;
                    if (v4 == NULL) {
                        a3->f0x8_64 = 0;
                    }
                    a3->f0x8_64 = sub_1403ab670(v4, v2);
                    return;
                continue_140361a3b:
                    v11 = 128;
                }
                v9 = v9 + 1;
            }
        }
    } else if (v5 != 0) {
        a3->f0x8_64 = 0;
        return;
    }
    return;
}
