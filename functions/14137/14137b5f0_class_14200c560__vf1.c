/* class_14200c560::vf1 @ 0x14137b5f0
 * name: class_14200c560::vf1 (vtable); C name class_14200c560__vf1
 * 253 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b618 EnterCriticalSection (import)
 *   0x14137b629 (indirect)
 *   0x14137b645 (indirect)
 *   0x14137b661 sub_14137a620
 *   0x14137b688 (indirect)
 *   0x14137b6a6 (indirect)
 *   0x14137b6af sub_14137a1c0
 *   0x14137b6c6 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c560 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14200c560 vtable_14200c560 [code]
 * interface:
 *   signature: void class_14200c560__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c560; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14137b5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b5f0_32) == 16, "");

struct s_14137b5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b5f0_33) == 16, "");

struct s_14137b5f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b5f0_34) == 16, "");

struct s_14137a1c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14137b5f0 class_14200c560__vf1 (253 bytes)
// likely: that there is no result (heuristic)
void class_14200c560__vf1(struct class_14200c560 *this, void *a2)
{
    void *v1, *v4, *v7, *v8;
    struct s_14137b5f0_32 *v2;
    struct s_14137b5f0_34 *v3;
    uint64_t v5;
    int64_t v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)this + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14137b5f0_32 *)VCALL(a2, 1)(a2, &local_18) /* likely */;
    if (this->f0x40_64 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)v2->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = VCALL(v4, 4)(v4, v2->f0x8_64) /* likely */;
        }
        v6 = sub_14137a620((void *)this + 64, v2, *(uint64_u *)(this->f0x40_64 + 8) & v5);
        if (v6 < 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14137b5f0_34 *)(((v6 + 1) << 5) + this->f0x40_64);
        }
    }
    v7 = (void *)local_18;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7, local_10) /* likely */;
    }
    if (v3 != NULL && v3->f0x0_32 == 0 && v3->f0x8_64 == (uint64_t)a2) {
        sub_14137a1c0((void *)this + 64, VCALL(a2, 1)(a2, &local_18) /* likely */);
        v8 = (void *)local_18;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8, local_10) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
