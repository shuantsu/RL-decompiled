/* sub_1415534c0 @ 0x1415534c0
 * 324 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141553514 (indirect)
 *   0x141553521 sub_141621d70
 *   0x141553534 class_142027670::class_142027670 (2)
 *   0x141553569 sub_14157ac90
 *   0x14155357d sub_1413c5580
 *   0x141553590 sub_14157ac90
 *   0x14155359e sub_1413c5580
 *   0x1415535cd sub_141543270
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_1415534c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415534c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415534c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415534c0_0) == 48, "");

struct s_1415534c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415534c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415534c0_32) == 136, "");

struct s_1415534c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415534c0_34 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[360];
    uint64_t f0x1b0_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415534c0_33) == 440, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415534c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415534c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415534c0_34) == 512, "");

struct s_1415534c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415534c0_35) == 132, "");

struct s_1415534c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415534c0_36) == 28, "");

struct s_1415534c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415534c0_37) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x1415534c0 sub_1415534c0 (324 bytes)
// likely: that there is no result (heuristic)
void sub_1415534c0(struct s_1415534c0_0 *a1, void *a2)
{
    struct s_1415534c0_33 *v1, *v5;
    struct s_14157ac90_1 *v2;
    struct s_1415534c0_35 *v3;
    struct s_1415534c0_36 *v4, *v9;
    void *v6;
    struct s_1416134c0_1 *v7;
    struct class_142029dc8 *v8, *v12;
    uint32_t v10, v11, v13;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (struct s_14157ac90_1 *)v1->f0x1b0_64;
    v3 = *(ptr_u *)(v1->f0x10_64 + 504);
    v4 = (void *)v3 + 104;
    v3->f0x80_32 = v3->f0x80_32 + 1;
    v5 = *(ptr_u *)(a1->f0x28_64 + 128);
    v6 = (void *)v5->f0x40_64;
    v7 = *(ptr_u *)(VCALL(v6, 12)(v6, a2, v5) /* likely */ + 200);
    v8 = (struct class_142029dc8 *)sub_141621d70(v7);
    if (v8 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v8, v7);
        v8->vt = (void *)&g_142029dc8;
        v8->f0x40_64 = 0;
        v8->f0x48_64 = 0;
        v8->f0x50_64 = 0;
        v8->f0x58_64 = 0;
        v8->f0x60_64 = 0;
        v8->f0x68_64 = 0;
    }
    sub_14157ac90((void *)v8 + 64, a1);
    v9 = (struct s_1415534c0_36 *)v8->f0x48_64;
    if (v9 != NULL) {
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
    }
    v8->f0x48_64 = (uint64_t)v4;
    v3->f0x80_32 = v3->f0x80_32 + 1;
    sub_14157ac90((void *)v8 + 80, v2);
    v11 = v3->f0x80_32;
    v3->f0x80_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v4);
    }
    v12 = *(ptr_u *)a2;
    if (v8 == v12) {
        VCALL(a1, 36)(a1, v8, 3, 0) /* likely */; return;
    }
    if (v12 == NULL) {
        *(ptr_u *)a2 = v8;
        VCALL(a1, 36)(a1, v8, 3, 0) /* likely */; return;
    }
    if (((uint8_t)(uint64_t)v12 & 1) == 0) {
        v13 = v12->f0x20_32;
        if ((v13 & 0x3fffff) != 0) {
            v12->f0x20_32 = v13 - 1;
            sub_141543270(v12);
        }
    } else {
        *(ptr_u *)a2 = (void *)v12 - 1;
    }
    *(ptr_u *)a2 = v8;
    VCALL(a1, 36)(a1, v8, 3, 0) /* likely */; return;
}
