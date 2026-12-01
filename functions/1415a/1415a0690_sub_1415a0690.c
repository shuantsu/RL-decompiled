/* sub_1415a0690 @ 0x1415a0690
 * 65 bytes, 5 blocks, 19 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142030b60 "The method DisplayObject::opaqueBackgroundSet() is not imple..."
 * interface:
 *   signature: i64@rax sub_1415a0690(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a0690_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0690_2) == 24, "");

struct s_1415a0690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a0690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0690_0) == 48, "");

struct s_1415a0690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a0690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0690_32) == 136, "");

struct s_1415a0690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0690_33) == 40, "");

// 0x1415a0690 sub_1415a0690 (65 bytes)
// likely: the result (heuristic)
uint64_t sub_1415a0690(struct s_1415a0690_0 *a1, uint64_t a2, struct s_1415a0690_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    bool v4;
    void *v5;

    v1 = a3->f0x0_32 & 0x1f;
    v2 = v1 - 12;
    if (v2 > 3) {
        v3 = v2;
    } else {
        v4 = a3->f0x10_64 == 0;
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v4;
        if (v4) {
            return v3;
        }
    }
    if (v1 == 0) {
        return v3;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
    return VCALL(v5, 1)(v5, 2, "The method DisplayObject::opaqueBackgroundSet() is not implemented\n") /* likely */;
}
