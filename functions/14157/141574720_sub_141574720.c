/* sub_141574720 @ 0x141574720
 * 196 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574740 sub_141621d70
 *   0x141574753 class_142027670::class_142027670 (2)
 *   0x14157478b sub_14157ac90
 *   0x1415747aa sub_1413c5580
 *   0x1415747c7 sub_14157ac90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: i64@rax sub_141574720(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141574720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574720_32) == 28, "");

// 0x141574720 sub_141574720 (196 bytes)
// likely: the result (heuristic)
void *sub_141574720(uint64_t a1, void *a2, struct s_1416134c0_1 *a3, struct s_14157ac90_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14157ac90_1 *v1;
    void *v2;
    struct class_142029dc8 *v3;
    uint64_t v4;
    struct s_141574720_32 *v5, *v6;
    uint32_t v7;

    v1 = (struct s_14157ac90_1 *)a6;
    v2 = (void *)a5;
    v3 = (struct class_142029dc8 *)sub_141621d70(a3);
    if (v3 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v3, a3);
        v3->vt = (void *)&g_142029dc8;
        v3->f0x40_64 = 0;
        v3->f0x48_64 = 0;
        v3->f0x50_64 = 0;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
    }
    *(ptr_u *)a2 = v3;
    sub_14157ac90((void *)v3 + 64, a4);
    v4 = *(uint64_u *)a2 + 72;
    v5 = *(ptr_u *)v4;
    v6 = *(ptr_u *)v2;
    if (v5 != NULL) {
        v7 = v5->f0x18_32;
        v5->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v5);
        }
    }
    *(ptr_u *)v4 = v6;
    if (v6 != NULL) {
        v6->f0x18_32 = v6->f0x18_32 + 1;
    }
    sub_14157ac90(*(uint64_u *)a2 + 80, v1);
    return a2;
}
