/* sub_1410956b0 @ 0x1410956b0
 * 202 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410956c8 sub_14108d340
 *   0x1410956d7 (indirect)
 *   0x1410956fa sub_1410989c0
 *   0x14109570e sub_14109c670
 *   0x14109572b sub_14109c730
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f224b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410956b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x98_64 */

struct s_1410956b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410956b0_32) == 8, "");

struct s_1410956b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410956b0_33) == 288, "");

struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x70_64 */

struct s_1410956b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410956b0_34) == 304, "");

// 0x1410956b0 sub_1410956b0 (202 bytes)
// likely: the result (heuristic)
int32_t sub_1410956b0(struct class_141f224b0 *this)
{
    struct s_1410956b0_32 *v1;
    uint16_t v2;
    uint32_t v3, v7;
    struct s_1410956b0_33 *v4;
    struct class_141f23690 *v5;
    uint64_t v6;

    sub_14108d340(this);
    v1 = (struct s_1410956b0_32 *)this->f0x80_64;
    v2 = (uint16_t)VCALL(v1, 80)(v1) /* likely */;
    if (v2 == 0) {
        return 1;
    }
    v3 = 0;
    do {
        v4 = (struct s_1410956b0_33 *)sub_1410989c0(this->f0x80_64, (uint16_t)v3);
        if (v4->f0x11c_32 != 3) goto continue_b9;
        v5 = (struct class_141f23690 *)sub_14109c670(this, v4);
        if (v5 == NULL) goto continue_b9;
        if (*(uint64_u *)(v5->f0x50_64 + 296) != 0) {
            sub_14109c730(v5);
        }
        v6 = this->f0x98_64;
        if (v6 != 0) {
            v5->f0x70_64 = v6;
            this->f0x98_64 = (uint64_t)v5;
        } else {
            this->f0x98_64 = (uint64_t)v5;
            v5->f0x70_64 = 0;
        }
    continue_b9:
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v2);
    return 1;
}
