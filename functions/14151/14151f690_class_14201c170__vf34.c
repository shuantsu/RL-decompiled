/* class_14201c170::vf34 @ 0x14151f690
 * name: class_14201c170::vf34 (vtable); C name class_14201c170__vf34
 * 131 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151f6b4 sub_1414c2c90
 *   0x14151f6c6 sub_1414c2de0
 *   0x14151f6e3 (indirect)
 *   0x14151f6fd (indirect)
 *   0x14151f703 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf34(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c170::vf17 at 0x141508419, through class_14201c170::vf34
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x50_64 */

struct s_14151f690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c2c90_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f690_32) == 104, "");

struct s_1414c2c90_2; /* likely: accessed elsewhere (types.h) */

struct s_14151f690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14151f690_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f690_33) == 136, "");

struct s_14151f690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f690_34) == 24, "");

struct s_14151f690_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f690_35) == 8, "");

// 0x14151f690 class_14201c170__vf34 (131 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf34(struct class_14201c170 *this)
{
    struct s_14151f690_32 *v1, *v2;
    void *v3;
    struct s_14151f690_35 *v4;
    uint64_t local_18;
    uint8_t local_10;

    local_10 = 8;
    v1 = (struct s_14151f690_32 *)this->f0x50_64;
    local_18 = (uint64_t)v1;
    sub_1414c2c90(v1, &local_18, v1->f0x60_64);
    v2 = (struct s_14151f690_32 *)this->f0x50_64;
    sub_1414c2de0(v2, &local_18, v2->f0x60_64);
    v3 = (void *)(*(uint64_u *)(this->f0x10_64 + 128) + 16);
    v4 = (struct s_14151f690_35 *)VCALL(v3, 3)(v3, 29) /* likely */;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, this->f0x50_64, &local_18) /* likely */;
        sub_14135f700(v4);
    }
    return;
}
