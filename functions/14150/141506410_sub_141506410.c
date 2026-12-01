/* sub_141506410 @ 0x141506410
 * 246 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141506440 (indirect)
 *   0x141506451 class_14201a758::class_14201a758 (5)
 *   0x141506481 sub_1414fd840
 *   0x14150648f sub_14152f950
 *   0x1415064df sub_14151f780
 *   0x1415064e9 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * interface:
 *   signature: i8@rax sub_141506410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141506410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506410_0) == 152, "");

struct s_141506410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506410_32) == 56, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x141506410 sub_141506410 (246 bytes)
// likely: the result (heuristic)
int8_t sub_141506410(struct s_141506410_0 *a1, void *a2)
{
    struct s_141506410_32 *v1;
    void *v2, *v4;
    struct class_14201a978 *v3;
    bool v5, v6;
    uint32_t v7;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    v1 = *(ptr_u *)a2;
    local_28 = 8;
    v2 = (void *)v1->f0x30_64;
    v3 = (struct class_14201a978 *)VCALL(v2, 10)(v2, 112, 0) /* likely */;
    if (v3 != NULL) {
        class_14201a758__ctor_5((struct class_14201a758 *)v3, a2);
        v3->vt = (void *)&g_14201a978;
        v4 = (void *)v3 + 32;
        *(ptr_u *)v4 = (void *)&g_14201aa00;
        v3->f0x68_64 = (uint64_t)sub_141522960;
        sub_14152f950((struct class_14201a6b0 *)v4, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    }
    local_10 = 0;
    local_20 = (uint64_t)v3;
    local_18 = 0;
    v5 = v3 == NULL;
    if (!v5) {
        v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
    }
    v6 = a1->f0x90_64 != (uint64_t)v3;
    if (!v5) {
        v7 = v3->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v7 - 1;
            sub_14151f780(v3);
        }
    }
    sub_1414e77a0(&local_28);
    return v6;
}
