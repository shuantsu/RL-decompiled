/* sub_141392f00 @ 0x141392f00
 * 182 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141392f3e sub_14135f680
 *   0x141392f54 sub_141393800
 *   0x141392f75 sub_14135f680
 *   0x141392f85 sub_14137b5a0
 *   0x141392fa3 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141392f00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d2d0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141392f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_141392f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392f00_1) == 64, "");

struct s_141392f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392f00_32) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141392f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392f00_33) == 16, "");

// 0x141392f00 sub_141392f00 (182 bytes)
// likely: that there is no result (heuristic)
void sub_141392f00(struct class_14200d2d0 *a1, struct s_141392f00_1 *a2, uint8_t a3)
{
    struct s_14135f680_0 *v1;
    bool v2;
    struct s_141392f00_33 *v3;
    uint64_t v4;
    void *v5;

    if (a1->f0x18_64 == 0 || a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)(a2->f0x38_64 + 24);
    v2 = v1 == NULL;
    if (!v2) {
        sub_14135f680(v1);
    }
    v3 = (struct s_141392f00_33 *)a1->f0x18_64;
    sub_141393800(v3, __noarg, v3->f0x8_64 + 1);
    v4 = v3->f0x0_64 + ((v3->f0x8_64 - 1) << 3);
    if (v4 != 0) {
        if (!v2) {
            sub_14135f680(v1);
        }
        *(ptr_u *)v4 = v1;
    }
    if (!v2) {
        sub_14137b5a0(v1);
    }
    if (a3 != 0) {
        v5 = (void *)a2->f0x10_64;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5, a2) /* likely */;
        }
    }
    return;
}
