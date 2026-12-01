/* sub_14144ec70 @ 0x14144ec70
 * 318 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144ecda sub_141450450
 *   0x14144ecf0 (indirect)
 *   0x14144ed02 sub_14144e240
 *   0x14144ed1e sub_141455290
 *   0x14144ed47 sub_14144e520
 *   0x14144ed5d sub_1413f0ff0
 *   0x14144ed6f (indirect)
 *   0x14144ed7f (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14144ec70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015120; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14144e240_1; /* likely: accessed elsewhere (types.h) */

struct s_14144ec70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ec70_32) == 64, "");

struct s_14144ec70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ec70_33) == 56, "");

struct s_14144e240_0; /* likely: accessed elsewhere (types.h) */

struct s_14144ec70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14144ec70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ec70_34) == 32, "");

struct s_14144ec70_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ec70_35) == 4, "");

struct s_14144ec70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ec70_36) == 64, "");

// 0x14144ec70 sub_14144ec70 (318 bytes)
// likely: that there is no result (heuristic)
void sub_14144ec70(struct class_142015120 *this, struct s_14144e240_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v13;
    struct s_14144ec70_32 *v3;
    void *v6, *v8, *v10, *v18, *v19;
    struct s_14144ec70_33 *v9;
    struct s_14144e240_0 *v11;
    struct s_14144ec70_34 *v12, *v15;
    bool v14;
    struct s_14144ec70_35 *v16;
    uint32_t v17;

    v1 = this->f0x20_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(this->f0x18_64 + (v1 << 3) - 8);
        v4 = v3->f0x8_64;
        v5 = v3->f0x38_64;
        if (v4 != 0) {
            v6 = (void *)v3->f0x0_64;
            v7 = v4 - 1;
            if (v6 == NULL) {
                v8 = NULL;
            } else if (v7 < v4) {
                v8 = v6 + (v7 << 1);
            } else {
                v8 = NULL;
            }
            if (*(uint16_u *)v8 == 0) {
                v4 = v7;
            }
        }
        v2 = v4 + v5;
    }
    v9 = (struct s_14144ec70_33 *)sub_141450450(this);
    v10 = (void *)v9->f0x30_64;
    v11 = (struct s_14144e240_0 *)VCALL(v10, 10)(v10, 72, 0) /* likely */;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_14144ec70_34 *)sub_14144e240(v11, a2, v9);
    }
    sub_141455290((void *)this + 24, (void *)this + 24, this->f0x20_64 + 1);
    v13 = this->f0x18_64 + ((this->f0x20_64 - 1) << 3);
    v14 = v13 == 0;
    if (!v14) {
        *(ptr_u *)v13 = v12;
    }
    v15 = v14 ? v12 : NULL;
    if (v15 == NULL) {
        *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + (this->f0x20_64 << 3) - 8) + 56) = v2;
        return;
    }
    sub_14144e520((void *)v15 + 32);
    v16 = (struct s_14144ec70_35 *)v15->f0x18_64;
    if (v16 != NULL) {
        v17 = v16->f0x0_32;
        v16->f0x0_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413f0ff0(v16);
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v16) /* likely */;
        }
    }
    v19 = *(ptr_u *)&g_14251f348;
    VCALL(v19, 12)(v19, v15) /* likely */;
    *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + (this->f0x20_64 << 3) - 8) + 56) = v2;
    return;
}
