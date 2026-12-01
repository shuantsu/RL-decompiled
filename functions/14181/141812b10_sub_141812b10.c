/* sub_141812b10 @ 0x141812b10
 * 528 bytes, 23 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141812b35 (indirect)
 *   0x141812b3e (indirect)
 *   0x141812b96 (indirect)
 *   0x141812bb0 (indirect)
 *   0x141812bd5 (indirect)
 *   0x141812bfe (indirect)
 *   0x141812c1a (indirect)
 *   0x141812c42 (indirect)
 *   0x141812c5e (indirect)
 *   0x141812c86 (indirect)
 *   0x141812ca2 (indirect)
 *   0x141812cca (indirect)
 *   0x141812ce6 (indirect)
 *   0x141812d0e (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420814b0 "Compartment (RigidBody)"
 *   0x1420814c8 "Compartment (Fluid)"
 *   0x1420814e0 "Compartment (Cloth)"
 *   0x1420814f8 "Compartment"
 *   0x142081508 "Compartment type"
 *   0x142081520 "Device Code"
 *   0x142081530 "Cell Size"
 *   0x142081540 "Grid Power"
 *   0x142081550 "Time Scaling"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420813d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141812b10(i64 a0@rcx, i8 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_141812b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812b10_32) == 40, "");

struct s_141812b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812b10_33) == 40, "");

struct s_141812b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812b10_34) == 40, "");

struct s_141812b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812b10_35) == 40, "");

struct s_141812b10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812b10_36) == 40, "");

struct s_141812b10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812b10_37) == 40, "");

struct s_141812b10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812b10_38) == 40, "");

// 0x141812b10 sub_141812b10 (528 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_141812b10(struct class_1420813d8 *this, uint64_t a2, uint64_t a3)
{
    struct s_141812b10_32 *v1;
    void *v2, *v6, *v8, *v11, *v13, *v15, *v17;
    uint32_t v3;
    uint64_t v4, v9;
    struct s_141812b10_33 *v5;
    struct s_141812b10_34 *v7;
    struct s_141812b10_35 *v10;
    struct s_141812b10_36 *v12;
    struct s_141812b10_37 *v14;
    struct s_141812b10_38 *v16;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32, a2, a3) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    v3 = this->f0x20_32;
    if (v3 != 0) {
        if (v3 != 1) {
            v4 = v3 == 2 ? (uint64_t)"Compartment (Cloth)" : (uint64_t)"Compartment";
        } else {
            v4 = (uint64_t)"Compartment (Fluid)";
        }
    } else {
        v4 = (uint64_t)"Compartment (RigidBody)";
    }
    v5 = *(ptr_u *)&g_1425578c8;
    if (v5 == NULL) {
        __trap("bp");
    }
    v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
    VCALL(v6, 5)(v6, this, 0, v4, 1) /* likely */;
    v7 = *(ptr_u *)&g_1425578c8;
    shadow_3 = this->f0x20_32;
    if (v7 == NULL) {
        __trap("bp");
    }
    v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
    v9 = (uint8_t)a2;
    VCALL(v8, 17)(v8, &shadow_3, this, v9, "Compartment type", 1) /* likely */;
    v10 = *(ptr_u *)&g_1425578c8;
    if (v10 == NULL) {
        __trap("bp");
    }
    v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
    VCALL(v11, 17)(v11, (void *)this + 36, this, v9, "Device Code", 1) /* likely */;
    v12 = *(ptr_u *)&g_1425578c8;
    if (v12 == NULL) {
        __trap("bp");
    }
    v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
    VCALL(v13, 18)(v13, (void *)this + 40, this, v9, "Cell Size", 1) /* likely */;
    v14 = *(ptr_u *)&g_1425578c8;
    if (v14 == NULL) {
        __trap("bp");
    }
    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
    VCALL(v15, 17)(v15, (void *)this + 44, this, v9, "Grid Power", 1) /* likely */;
    v16 = *(ptr_u *)&g_1425578c8;
    if (v16 == NULL) {
        __trap("bp");
    }
    v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
    VCALL(v17, 18)(v17, (void *)this + 52, this, v9, "Time Scaling", 1) /* likely */;
    return;
}
