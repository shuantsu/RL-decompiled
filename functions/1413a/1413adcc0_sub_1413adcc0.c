/* sub_1413adcc0 @ 0x1413adcc0
 * 189 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413add75 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413adcc0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64 */

struct s_1413adcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcc0_32) == 24, "");

// 0x1413adcc0 sub_1413adcc0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1413adcc0(struct class_14200f718 *this, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8;
    void *v2, *v4;
    bool v3;
    struct s_1413adcc0_32 *v5;
    uint8_t v7;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = this->f0x18_64;
    v2 = (void *)this + 64;
    v3 = v1 > 15;
    if (v3) {
        v4 = (void *)(this->f0x48_64 + (v1 - 16) * 24);
    } else {
        v4 = v2 + ((v1 + ((v1 + 2) << 1)) << 3);
    }
    *(ptr_u *)local_48 = a2;
    *(uint8_t *)&local_48[8] = a3;
    *(uint32_u *)local_28 = 2;
    *(uint128_u *)local_38 = *(uint128_u *)(v4 + 8);
    *(uint128_u *)&local_28[8] = *(uint128_u *)local_48;
    if (v3) {
        v5 = (struct s_1413adcc0_32 *)(this->f0x48_64 + (v1 - 16) * 24);
    } else {
        v5 = v2 + ((v1 + ((v1 + 2) << 1)) << 3);
    }
    v6 = *(uint64_u *)&local_28[16];
    *(uint128_u *)v5 = *(uint128_u *)local_28;
    v5->f0x10_64 = v6;
    v7 = *(uint8_t *)&local_38[8];
    if (v7 != 0) {
        v8 = *(uint64_u *)local_38;
        *(uint64_u *)local_38 = v8;
        *(uint64_u *)&local_38[8] = v7;
        VCALL(a2, 2)(a2, local_38, a3, v1, a2, (uint8_t)a3, v8, v7, 2) /* likely */;
    }
    return;
}
