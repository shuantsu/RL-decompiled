/* class_141f1b588::vf11 @ 0x14105dbd0
 * name: class_141f1b588::vf11 (vtable); C name class_141f1b588__vf11
 * 190 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105dbf9 sub_1410424f0
 *   0x14105dc2e sub_1410245f0
 *   0x14105dc69 sub_141041ec0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b588 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141f1b588 vtable_141f1b588 [code]
 * interface:
 *   signature: i32@rax class_141f1b588__vf11(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b588; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xd0_32, f0xd8_8, f0xda_32, f0xdd_8 */

struct s_141025380_1; /* likely: accessed elsewhere (types.h) */

struct s_14105dbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dbd0_32) == 52, "");

struct s_1410248d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14105dbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dbd0_33) == 16, "");

// 0x14105dbd0 class_141f1b588__vf11 (190 bytes)
// likely: the result (heuristic)
int32_t class_141f1b588__vf11(struct class_141f1b588 *this, uint64_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_14105dbd0_33 *v1;
    void *v2, *v3;
    uint64_t v4, v7;
    struct s_141025380_1 *v5;
    uint8_t v6;

    v1 = (struct s_14105dbd0_33 *)a5;
    v2 = (void *)this + 16;
    sub_1410424f0(v2, v1, a4);
    this->f0xd8_8 = 0;
    this->f0xda_32 = 0;
    v3 = (void *)v1->f0x8_64;
    v4 = v3 == NULL ? 0 : (uint64_t)v3 - 24;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_141025380_1 *)(v4 + 24);
    }
    if (sub_1410245f0((void *)this + 56, *(uint64_u *)a3, v5) != 0) {
        v6 = this->f0xdd_8;
        this->f0xd0_32 = *(uint32_u *)(*(uint64_u *)a3 + 48);
        if (v6 == 0) {
            v7 = sub_141041ec0(v2, this->f0x90_64, 0);
            if ((uint32_t)v7 == 1) {
                this->f0xdd_8 = v7;
            }
        } else {
            v7 = 1;
        }
    } else {
        v7 = 2;
    }
    return v7;
}
