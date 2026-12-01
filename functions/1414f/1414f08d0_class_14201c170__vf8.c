/* class_14201c170::vf8 @ 0x1414f08d0
 * name: class_14201c170::vf8 (vtable); C name class_14201c170__vf8
 * 164 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f095b (indirect)
 * tail calls:
 *   sub_1414f06f0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i64@rax class_14201c170__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414f08d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f08d0_32) == 104, "");

struct s_1414f08d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f08d0_33) == 36, "");

struct s_1414f08d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f08d0_34) == 110, "");

struct s_1414f06f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414f08d0 class_14201c170__vf8 (164 bytes)
// likely: the result (heuristic)
uint64_t class_14201c170__vf8(struct class_14201c170 *this, void *a2)
{
    struct s_1414f08d0_32 *v1;
    uint64_t v2, v5, v6, v9;
    bool v3;
    void *v4, *v8;
    struct s_1414f08d0_34 *v7;
    uint32_t v10;

    v1 = (struct s_1414f08d0_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    v3 = v2 == 0;
    if (v3) {
        return 0;
    }
    v4 = (void *)v1->f0x58_64;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (*(uint32_u *)(v4 + (v5 << 4)) == 0) break;
        v5 = (uint32_t)v6 + 1;
        if (v5 >= v2) {
            return 0;
        }
        v6 = v5;
    }
    if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v6 << 4) + 8) == 0 || *(uint32_u *)(*(uint64_u *)a2 + 32) == 0) {
        return 0;
    }
    if (v3) {
        v7 = NULL;
        v8 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
        return sub_1414f06f0(VCALL(v8, 30)(v8, a2, v6, v2) /* likely */, a2, 0);
    }
    v9 = 0;
    v10 = 0;
    while (*(uint32_u *)(v4 + (v9 << 4)) != 0) {
        v9 = v10 + 1;
        if (v9 >= v2) {
            v7 = NULL;
            v8 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
            return sub_1414f06f0(VCALL(v8, 30)(v8, a2, v6, v2) /* likely */, a2, 0);
        }
        v10 = v9;
    }
    v7 = *(ptr_u *)(v4 + ((uint64_t)v10 << 4) + 8);
    v8 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
    return sub_1414f06f0(VCALL(v8, 30)(v8, a2, v6, v2) /* likely */, a2, 0);
}
