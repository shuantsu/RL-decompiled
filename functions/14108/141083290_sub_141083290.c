/* sub_141083290 @ 0x141083290
 * 264 bytes, 20 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141083326 sub_140fa48e0
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141083290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141083290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141083290_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_141083290_32 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083290_0) == 108, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h */

struct s_141083290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141083290_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083290_32) == 28, "");

struct s_141083290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083290_33) == 16, "");

struct s_141083290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083290_34) == 44, "");

struct s_140fa48e0_1; /* likely: accessed elsewhere (types.h) */

// 0x141083290 sub_141083290 (264 bytes)
// likely: that there is no result (heuristic)
void sub_141083290(struct s_141083290_0 *a1, void *a2, struct class_141f1ed40 *a3)
{
    struct s_141083290_32 *v1;
    uint64_t v2, v3, v6, v8;
    struct s_141083290_34 *v4;
    void *v5, *v7;

    v1 = (struct s_141083290_32 *)a1->f0x60_64;
    v2 = ((uint64_t)a1->f0x68_32 << 5) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    for (;;) {
        v3 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (v3 != 0 && v3 == (uint64_t)a3) break;
        v1 = (void *)v1 + 32;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    if (v1 == NULL) {
        return;
    }
    v4 = (struct s_141083290_34 *)a1->f0x50_64;
    v5 = (void *)v4->f0x20_64;
    if ((uint64_t)v5 != (uint64_t)v5 + ((uint64_t)v4->f0x28_32 << 3)) {
        do {
            sub_140fa48e0(a2 == NULL ? 0 : (uint64_t)a2 + 24, *(uint64_u *)v5);
            v5 = v5 + 8;
        } while ((uint64_t)v5 != v4->f0x20_64 + ((uint64_t)v4->f0x28_32 << 3));
    }
    v6 = v1->f0x10_64;
    v7 = (void *)(v6 + ((uint64_t)v1->f0x18_32 << 3));
    if (v6 == (uint64_t)v7) {
        return;
    }
    while (*(uint64_u *)v6 != (uint64_t)a2) {
        v6 = v6 + 8;
        if (v6 == (uint64_t)v7) {
            return;
        }
    }
    v8 = (uint64_t)v7 - 8;
    if (v6 < v8) {
        *(uint64_u *)v6 = *(uint64_u *)v8;
    }
    v1->f0x18_32 = v1->f0x18_32 - 1;
    return;
}
