/* sub_141575740 @ 0x141575740
 * 490 bytes, 24 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141575790 sub_14028ee20
 *   0x1415757ab (indirect)
 *   0x1415757ef (indirect)
 *   0x141575815 (indirect)
 *   0x141575822 sub_141621d70
 *   0x141575835 class_142027670::class_142027670 (2)
 *   0x141575868 sub_14157ac90
 *   0x141575881 sub_1413c5580
 *   0x141575894 sub_14157ac90
 *   0x1415758aa sub_1413c5580
 *   0x1415758c3 (indirect)
 *   0x1415758d0 sub_141621d70
 *   0x1415758e3 class_142027670::class_142027670 (2)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: i64@rax sub_141575740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141575740_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141575740_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_2) == 40, "");

struct s_141575740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141575740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_0) == 48, "");

struct s_141575740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_32) == 73, "");

struct s_141575740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141575740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_33) == 136, "");

struct s_141575740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[360];
    uint64_t f0x1b0_64; /* struct s_141575740_32 * */
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64; /* struct s_141575740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_34) == 656, "");

struct s_141575740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_35) == 28, "");

struct s_141575740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_36) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141575740_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575740_37) == 208, "");

// 0x141575740 sub_141575740 (490 bytes)
// likely: the result (heuristic)
void *sub_141575740(struct s_141575740_0 *a1, void *a2, struct s_141575740_2 *a3)
{
    uint8_t v1;
    void *v2, *v10;
    struct s_1416134c0_1 *v3;
    struct class_142029dc8 *v4, *v12;
    struct s_141575740_34 *v5;
    struct s_141575740_32 *v6, *v7, *v8;
    struct s_141575740_35 *v9, *v13;
    struct s_1416134c0_1 *v11;
    uint32_t v14, v15;

    v1 = a3->f0x10_32 & 0x1f;
    *(uint64_u *)a2 = 0;
    if (v1 != 10) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 64);
        v3 = *(ptr_u *)(VCALL(v2, 12)(v2) /* likely */ + 200);
        v4 = (struct class_142029dc8 *)sub_141621d70(v3);
        if (v4 != NULL) {
            class_142027670__ctor_2((struct class_142027670 *)v4, v3);
            v4->vt = (void *)&g_142029dc8;
            v4->f0x40_64 = 0;
            v4->f0x48_64 = 0;
            v4->f0x50_64 = 0;
            v4->f0x58_64 = 0;
            v4->f0x60_64 = 0;
            v4->f0x68_64 = 0;
        }
        *(ptr_u *)a2 = v4;
    } else {
        if ((a3->f0x0_32 & 3) > 1 || a3->f0x8_64 == 0) {
            v5 = *(ptr_u *)(a1->f0x28_64 + 128);
            v6 = (struct s_141575740_32 *)v5->f0x288_64;
            if (v6 != NULL) {
                if ((v6->f0x48_8 & 0x1f) == 0) {
                    v7 = (struct s_141575740_32 *)VCALL(a1, 48)(a1, (void *)v6 + 56, 0) /* likely */;
                    v6 = v7 != NULL ? v7 : v6;
                }
            } else {
                v6 = (struct s_141575740_32 *)v5->f0x1b0_64;
            }
        } else {
            v6 = (struct s_141575740_32 *)sub_14028ee20(a3);
            if ((v6->f0x48_8 & 0x1f) == 0) {
                v8 = (struct s_141575740_32 *)VCALL(a1, 48)(a1, (void *)v6 + 56, 0) /* likely */;
                if (v8 != NULL) {
                    v6 = v8;
                }
            }
        }
        v9 = (struct s_141575740_35 *)a3->f0x20_64;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 64);
        v11 = *(ptr_u *)(VCALL(v10, 12)(v10) /* likely */ + 200);
        v12 = (struct class_142029dc8 *)sub_141621d70(v11);
        if (v12 != NULL) {
            class_142027670__ctor_2((struct class_142027670 *)v12, v11);
            v12->vt = (void *)&g_142029dc8;
            v12->f0x40_64 = 0;
            v12->f0x48_64 = 0;
            v12->f0x50_64 = 0;
            v12->f0x58_64 = 0;
            v12->f0x60_64 = 0;
            v12->f0x68_64 = 0;
        }
        sub_14157ac90((void *)v12 + 64, a1);
        v13 = (struct s_141575740_35 *)v12->f0x48_64;
        if (v13 != NULL) {
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v13);
            }
        }
        v12->f0x48_64 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        sub_14157ac90((void *)v12 + 80, v6);
        v15 = v9->f0x18_32;
        v9->f0x18_32 = v15 - 1;
        *(ptr_u *)a2 = v12;
        if (v15 == 1) {
            sub_1413c5580(v9);
        }
    }
    return a2;
}
