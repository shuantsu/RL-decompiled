/* class_14208bc40::vf1 @ 0x141840200
 * name: class_14208bc40::vf1 (vtable); C name class_14208bc40__vf1
 * 278 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141840227 sub_1417a77e0
 *   0x141840253 (indirect)
 *   0x141840268 (indirect)
 *   0x141840280 (indirect)
 *   0x1418402a6 (indirect)
 *   0x1418402af (indirect)
 *   0x1418402c6 (indirect)
 *   0x1418402dd sub_141821590
 *   0x1418402f6 sub_141821590
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208bc40 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14208bc40 vtable_14208bc40 [code]
 * interface:
 *   signature: void class_14208bc40__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141840200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840200_1) == 136, "");

struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_64 */

struct s_141840200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840200_32) == 40, "");

struct s_141840200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840200_33) == 64, "");

struct s_141840200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840200_34) == 40, "");

struct s_141840200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840200_35) == 72, "");

struct s_141840200_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840200_36) == 72, "");

// 0x141840200 class_14208bc40__vf1 (278 bytes)
// likely: that there is no result (heuristic)
void class_14208bc40__vf1(struct class_14208bc40 *this, struct s_141840200_1 *a2)
{
    uint64_t r9; // = r9 at entry
    void *v1, *v4, *v6, *v8;
    uint64_t v2;
    struct s_141840200_32 *v3;
    struct s_141840200_33 *v5;
    struct s_141840200_34 *v7;
    struct s_141840200_35 *v9;
    struct s_141840200_36 *v10;

    sub_1417a77e0(this, a2->f0x80_64, __noarg, r9) /* likely */;
    v1 = (void *)this + 32;
    v2 = 2;
    do {
        if (*(uint64_u *)v1 != 0) {
            v3 = *(ptr_u *)&g_1425578c8;
            if (v3 == NULL) {
                __trap("bp");
            }
            v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
            VCALL(v4, 8)(v4, *(uint64_u *)v1, this, 8) /* likely */;
        }
        v5 = *(ptr_u *)((void *)a2 - (uint64_t)this + (uint64_t)v1 - 16);
        *(ptr_u *)v1 = v5;
        if (v5 != NULL) {
            v6 = (void *)v5->f0x38_64;
            this->f0x38_64 = VCALL(v6, 1)(v6) /* likely */;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    v7 = *(ptr_u *)&g_1425578c8;
    if (v7 == NULL) {
        __trap("bp");
    }
    v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
    if ((uint8_t)VCALL(v8, 3)(v8) /* likely */ != 0) {
        this->vt->vf3(this, 1, 0, 1) /* likely */;
    }
    v9 = (struct s_141840200_35 *)this->f0x20_64;
    if (v9 != NULL && v9->f0x40_64 != 0) {
        sub_141821590((void *)v9 + 40);
    }
    v10 = (struct s_141840200_36 *)this->f0x28_64;
    if (v10 != NULL && v10->f0x40_64 != 0) {
        sub_141821590((void *)v10 + 40);
    }
    return;
}
