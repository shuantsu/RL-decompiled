/* sub_1407ee770 @ 0x1407ee770
 * 286 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ee7bf sub_14038f5c0
 *   0x1407ee806 (indirect)
 *   0x1407ee82b sub_1407ebe70
 *   0x1407ee85a sub_1407d78a0
 *   0x1407ee867 sub_1407ee770
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_1407ee770(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407d78a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407ee770_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee770_2) == 12, "");

struct s_1407ee770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ee770_32 * */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1407ebe70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee770_0) == 144, "");

struct s_1407ebe70_1; /* likely: accessed elsewhere (types.h) */

struct s_1407ee770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64; /* struct s_1407ee770_33 * */
    uint64_t f0x110_64; /* struct s_1407ee770_33 * */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee770_32) == 284, "");

struct s_1407ee770_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ee770_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407ee770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee770_33) == 24, "");

struct s_1407d78a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407ee770 sub_1407ee770 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1407ee770(struct s_1407ee770_0 *a1, uint32_t a2, struct s_1407ee770_2 *a3)
{
    struct s_1407ebe70_1 *v1;
    struct s_1407ee770_32 *v2;
    struct s_1407ee770_33 *v3;
    uint64_t v4, v5;
    int32_t v6, v8;
    struct s_1407d78a0_0 *v7;

    if (*(uint32_u *)&g_1423c1728 != 0) {
        return;
    }
    v1 = (struct s_1407ebe70_1 *)a1->f0x88_64;
    if (a2 == 0) {
        if (v1 != NULL) {
            sub_1407ebe70(a1->f0x0_64 + 256, v1);
            a1->f0x88_64 = 0;
        }
    } else if (v1 == NULL) {
        v2 = (struct s_1407ee770_32 *)a1->f0x0_64;
        v3 = (struct s_1407ee770_33 *)sub_14038f5c0(24) /* likely */;
        if (v3 != NULL) {
            v3->f0x0_64 = (uint64_t)a1;
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v4 = v2->f0x108_64;
            if (v4 == 0) {
                v2->f0x110_64 = (uint64_t)v3;
            } else {
                v3->f0x8_64 = v4;
                *(ptr_u *)(v2->f0x108_64 + 16) = v3;
            }
            v2->f0x108_64 = (uint64_t)v3;
            VCALL(&v2->f0x100_64, 1)((void *)v2 + 256, v2->f0x118_32 + 1) /* likely */;
        }
        a1->f0x88_64 = *(uint64_u *)(a1->f0x0_64 + 264);
    }
    if (a3 != NULL) {
        if ((int32_t)a3->f0x8_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + a3->f0x0_64);
                sub_1407ee770(v7, (uint32_t)sub_1407d78a0(v7), 0) /* likely */;
                v8 = v6 + 1;
                v5 = v5 + 8;
                v6 = v8;
            } while (v6 < (int32_t)a3->f0x8_32);
        }
    }
    return;
}
