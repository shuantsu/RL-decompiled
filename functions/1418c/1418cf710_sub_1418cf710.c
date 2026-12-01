/* sub_1418cf710 @ 0x1418cf710
 * 216 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cf745 (indirect)
 *   0x1418cf75a sub_1418cf800
 *   0x1418cf7af sub_141753c30
 *   0x1418cf7cf (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14209ad88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418cf710(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cf710_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf710_3) == 88, "");

struct s_1418cf710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1418cf710_32 * */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf710_1) == 88, "");

struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32, f0x70_64, f0x118_64, f0x120_64, f0x128_64 */

struct s_1418cf710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf710_32) == 12, "");

struct s_1418cf710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf710_33) == 2200, "");

// 0x1418cf710 sub_1418cf710 (216 bytes)
// likely: that there is no result (heuristic)
void sub_1418cf710(struct class_14209ad88 *this, struct s_1418cf710_1 *a2, uint64_t a3, struct s_1418cf710_3 *a4)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 131)(v1, a2->f0x30_64, a3, a4, 0xfffffffffffffffe) /* likely */;
    this->f0x38_32 = this->f0x38_32 - 1;
    v2 = (void *)a2->f0x40_64;
    if (v2 != NULL) {
        sub_1418cf800(this, v2);
        v3 = a2->f0x38_64 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    }
    v4 = a2->f0x50_64;
    if (a4 == NULL) {
        *(uint64_u *)(this->f0x70_64 + ((uint64_t)(uint32_t)a3 << 3)) = v4;
    } else {
        a4->f0x50_64 = v4;
    }
    if ((*(uint32_u *)(this->f0x28_64 + 2196) & 0x100) != 0) {
        v5 = *(ptr_u *)&g_1425578d0;
        VCALL(v5, 5)(v5, a2) /* likely */;
    } else {
        v6 = this->f0x120_64;
        if (this->f0x128_64 <= v6) {
            sub_141753c30((void *)this + 280, (uint32_t)(((int64_t)(v6 - this->f0x118_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)this->f0x120_64 = a2;
        this->f0x120_64 = this->f0x120_64 + 8;
    }
    return;
}
