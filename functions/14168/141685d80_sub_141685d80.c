/* sub_141685d80 @ 0x141685d80
 * 227 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141685da5 (indirect)
 *   0x141685dbf (indirect)
 *   0x141685dc8 sub_14135f700
 *   0x141685ddd (indirect)
 *   0x141685def sub_14135f680
 *   0x141685dfd sub_14137b5a0
 *   0x141685e10 (indirect)
 *   0x141685e48 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142056170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141685d80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142056170; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x40_64 */

struct s_141685d80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685d80_1) == 32, "");

struct s_141685d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685d80_32) == 24, "");

struct s_141685d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685d80_33) == 8, "");

struct s_141685d80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685d80_34) == 12, "");

// 0x141685d80 sub_141685d80 (227 bytes)
// likely: that there is no result (heuristic)
void sub_141685d80(struct class_142056170 *this, struct s_141685d80_1 *a2)
{
    void *v1, *v5;
    struct s_141685d80_33 *v2;
    uint64_t v3;
    struct s_141685d80_1 *v4;
    struct s_141685d80_34 *v6, *v7;
    bool v8;
    uint32_t v9;

    v1 = (void *)(this->f0x40_64 + 16);
    v2 = (struct s_141685d80_33 *)VCALL(v1, 3)(v1, 29) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v2, 1)(v2) /* likely */;
    sub_14135f700(v2);
    if (v3 == 0 || a2 == NULL) {
        return;
    }
    if (((uint32_t)VCALL(a2, 2)(a2) /* likely */ & 0xff00) != 1024) {
        return;
    }
    sub_14135f680(a2);
    v4 = (struct s_141685d80_1 *)this->f0x30_64;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    this->f0x30_64 = (uint64_t)a2;
    v5 = (void *)a2->f0x18_64;
    v6 = (struct s_141685d80_34 *)VCALL(v5, 3)(v5, v3) /* likely */;
    if (v6 != NULL) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    v7 = (struct s_141685d80_34 *)this->f0x28_64;
    v8 = v7 == NULL;
    if (!v8) {
        v9 = v7->f0x8_32;
        v7->f0x8_32 = v9 - 1;
        if (v9 == 1 && !v8) {
            VCALL(v7, 0)(v7, 1) /* likely */;
        }
    }
    this->f0x28_64 = (uint64_t)v6;
    return;
}
