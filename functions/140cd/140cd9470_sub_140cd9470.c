/* sub_140cd9470 @ 0x140cd9470
 * 491 bytes, 21 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd949a sub_140c6bcc0
 *   0x140cd94f0 sub_14136a5d0
 *   0x140cd9544 (indirect)
 *   0x140cd9582 sub_140c6bcc0
 *   0x140cd95ba sub_14136a560
 *   0x140cd95f7 (indirect)
 *   0x140cd9634 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa8e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_140cd9470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd9470_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9470_3) == 64, "");

struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x38_64, f0x48_64, f0xe0_64, f0xf8_64, f0x178_64, f0x1c0_64, f0x1d0_64, f0x1e0_64 */

struct s_140cd9470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140cd9470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9470_32) == 24, "");

struct s_140cd9470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd9470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9470_33) == 16, "");

struct s_140cd9470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd9470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9470_34) == 16, "");

// 0x140cd9470 sub_140cd9470 (491 bytes)
// likely: the result (heuristic)
int8_t sub_140cd9470(struct class_141dfa8e8 *this, void *a2, void *a3, struct s_140cd9470_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    struct s_140cd9470_32 *v7;
    void *v8, *v12;
    struct s_140cd9470_33 *v9, *v10;
    struct s_140cd9470_34 *v11, *v13;

    v1 = a5;
    if ((uint8_t)sub_140c6bcc0(a4, v1, a3, a2) != 0) {
        return 1;
    }
    if (this->f0x178_64 + 0x4000 + this->f0x1c0_64 <= this->f0x28_64) {
        v2 = sub_14136a5d0((void *)this + 160, (void *)this + 264, (void *)a4 + 32, v1, this->f0x38_64);
        if ((uint8_t)v2 != 0) {
            v3 = sub_140c6bcc0(a4, v1, a3, a2);
            return (uint8_t)v3 != 0;
        }
        v4 = a4->f0x38_64;
        if (v1 > v4) {
            return 0;
        }
        v5 = this->f0x28_64 - this->f0x1c0_64 - this->f0x178_64;
        v6 = v5 < v4 ? v5 : v4;
        if (v1 <= v6) {
            v7 = (struct s_140cd9470_32 *)VCALL(a4, 1)(a4, v6, 2, 0, this->f0x10_64) /* likely */;
            if (v7 != NULL) {
                v7->f0x8_64 = this->f0x1e0_64;
                v7->f0x10_64 = (uint64_t)this == 0xfffffffffffffe20 ? 0 : (uint64_t)this + 472;
                *(ptr_u *)(this->f0x1e0_64 + 16) = v7;
                this->f0x1e0_64 = (uint64_t)v7;
                v3 = sub_140c6bcc0(a4, v1, a3, a2);
                return (uint8_t)v3 != 0;
            }
        }
    }
    v8 = (void *)a4 + 32;
    if ((uint8_t)sub_14136a560((void *)this + 160, (void *)this + 264, v8, v1) != 0) {
        v3 = sub_140c6bcc0(a4, v1, a3, a2);
        return (uint8_t)v3 != 0;
    }
    v2 = this->f0x48_64;
    if (this->f0x1d0_64 > v2) {
        return 0;
    }
    v9 = (struct s_140cd9470_33 *)this->f0xf8_64;
    while ((uint64_t)v9 != (uint64_t)this + 240) {
        v10 = v9;
        v9 = (struct s_140cd9470_33 *)v10->f0x8_64;
        v2 = this->vt->vf8__purecall(this, v10, v8, 0) /* likely */;
        if (v2 >= v1) {
            v3 = sub_140c6bcc0(a4, v1, a3, a2);
            return (uint8_t)v3 != 0;
        }
    }
    v11 = (struct s_140cd9470_34 *)this->f0xe0_64;
    v12 = (void *)this + 216;
    if (v11 == v12) {
        return 0;
    }
    for (;;) {
        v13 = (struct s_140cd9470_34 *)v11->f0x8_64;
        v2 = this->vt->vf8__purecall(this, v11, v8, 0) /* likely */;
        if (v2 >= v1) {
            v3 = sub_140c6bcc0(a4, v1, a3, a2);
            return (uint8_t)v3 != 0;
        }
        if (v13 == v12) {
            return 0;
        }
        v11 = v13;
    }
}
