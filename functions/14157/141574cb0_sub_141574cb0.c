/* sub_141574cb0 @ 0x141574cb0
 * 197 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574ce3 sub_1413c4fb0
 *   0x141574cfc (indirect)
 *   0x141574d0d class_142027670::class_142027670 (2)
 *   0x141574d58 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x1420298a0 g_1420298a0 stored
 * interface:
 *   signature: i64@rax sub_141574cb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141574cb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141574cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574cb0_2) == 136, "");

struct s_141574cb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574cb0_3) == 16, "");

struct s_141574cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141574cb0_33 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574cb0_32) == 64, "");

struct s_141574cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574cb0_33) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141574cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574cb0_34) == 28, "");

struct class_1420298a0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_141574cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574cb0_35) == 36, "");

// 0x141574cb0 sub_141574cb0 (197 bytes)
// likely: the result (heuristic)
void *sub_141574cb0(uint64_t a1, void *a2, struct s_141574cb0_2 *a3, struct s_141574cb0_3 *a4, uint64_t a5)
{
    struct s_141574cb0_35 *v1;
    struct s_141574cb0_32 *v2;
    struct s_141574cb0_34 *v3;
    void *v4;
    struct class_1420298a0 *v5;
    uint32_t v6;

    v1 = (struct s_141574cb0_35 *)a5;
    v2 = (struct s_141574cb0_32 *)a3->f0x80_64;
    v3 = (struct s_141574cb0_34 *)sub_1413c4fb0(*(uint64_u *)(v2->f0x10_64 + 504), a4->f0x0_64, a4->f0x8_64);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (void *)v2->f0x38_64;
    v5 = (struct class_1420298a0 *)VCALL(v4, 10)(v4, 80, 0) /* likely */;
    if (v5 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v5, a3);
        v5->vt = (void *)&g_142029220;
        v5->f0x40_64 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v5->f0x48_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
        }
        v5->vt = (void *)&g_1420298a0;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    *(ptr_u *)a2 = v5;
    if (v6 == 1) {
        sub_1413c5580(v3);
    }
    return a2;
}
