/* sub_141005590 @ 0x141005590
 * 242 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410055a8 sub_141003190
 *   0x141005624 sub_141005250
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b9b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141005590(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141005590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_141005590_33 * */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005590_32) == 212, "");

struct s_141005590_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005590_33) == 12, "");

// 0x141005590 sub_141005590 (242 bytes)
// likely: the result (heuristic)
int32_t sub_141005590(struct class_141f1b9b0 *this, uint8_t a2, struct class_141f1b9b0 *a3)
{
    uint64_t v1, v6, v8;
    struct s_141005590_32 *v2;
    uint32_t v3, v5, v7;
    struct s_141005590_33 *v4;
    bool v9;

    v1 = sub_141003190(this);
    v2 = (struct s_141005590_32 *)this->f0x68_64;
    if (v2 == NULL) {
        return ((uint32_t)(uint8_t)v1 ^ 1) + 1;
    }
    v2->f0xd0_16 = v2->f0xd0_16 + 1;
    if (a2 != 0) {
        v2->f0xd2_16 = v2->f0xd2_16 + 1;
    }
    if (a3 == NULL) {
        v3 = 1;
        return v3;
    }
    v4 = (struct s_141005590_33 *)v2->f0xc0_64;
    v5 = v2->f0xc8_32;
    v6 = ((uint64_t)v5 << 4) + (uint64_t)v4;
    if ((uint64_t)v4 != v6) {
        while (v4->f0x0_64 != (uint64_t)a3) {
            v4 = (void *)v4 + 16;
            if ((uint64_t)v4 == v6) break;
        }
        if ((uint64_t)v4 != v6) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
            v3 = 1;
            return v3;
        }
    }
    if (v5 >= v2->f0xcc_32) {
        if ((uint8_t)sub_141005250((void *)v2 + 192) == 0) {
            v3 = 52;
            return v3;
        }
    }
    if (v5 >= v2->f0xcc_32) {
        v3 = 52;
        return v3;
    }
    v7 = v2->f0xc8_32;
    v2->f0xc8_32 = v7 + 1;
    v8 = ((uint64_t)v7 << 4) + v2->f0xc0_64;
    v9 = v8 == 0;
    if (!v9) {
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(v8 + 8) = 0;
    }
    if (v9) {
        v3 = 52;
        return v3;
    }
    *(ptr_u *)v8 = a3;
    *(uint32_u *)(v8 + 8) = 1;
    v3 = 1;
    return v3;
}
