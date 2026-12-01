/* sub_1418ec2f0 @ 0x1418ec2f0
 * 130 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec342 sub_14177bfe0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ec2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ec2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec2f0_1) == 16, "");

struct s_1418ec2f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec2f0_2) == 16, "");

struct class_1420a0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1418ec2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec2f0_32) == 60, "");

// 0x1418ec2f0 sub_1418ec2f0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_1418ec2f0(struct class_1420a0bf0 *a1, struct s_1418ec2f0_1 *a2, struct s_1418ec2f0_2 *a3, uint32_t a4)
{
    uint32_t v1, v4;
    void *v2, *v3;
    struct s_1418ec2f0_32 *v5;

    v1 = a2->f0x4_32;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v3 + ((uint64_t)*(uint32_u *)v2 << 3));
        if ((v5->f0x38_32 & a4) == 0) goto continue_b6;
        if (a3->f0x4_32 == a3->f0x0_32) {
            sub_14177bfe0(a3, 1);
        }
        *(ptr_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 3)) = v5;
        a3->f0x4_32 = a3->f0x4_32 + 1;
    continue_b6:
        v2 = v2 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
