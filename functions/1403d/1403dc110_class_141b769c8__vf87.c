/* class_141b769c8::vf87 @ 0x1403dc110
 * name: class_141b769c8::vf87 (vtable); C name class_141b769c8__vf87
 * 391 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc183 (indirect)
 *   0x1403dc1a8 (indirect)
 *   0x1403dc1d4 (indirect)
 *   0x1403dc1f2 (indirect)
 *   0x1403dc212 (indirect)
 *   0x1403dc284 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b769c8 (slot 87, overrides class_141a8bc00::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b769c8 vtable_141b769c8 [code]
 * interface:
 *   signature: void class_141b769c8__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_1403dc110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[84];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc110_1) == 120, "");

struct class_141b769c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403dc110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dc110_32) == 124, "");

// 0x1403dc110 class_141b769c8__vf87 (391 bytes)
// likely: that there is no result (heuristic)
void class_141b769c8__vf87(struct class_141b769c8 *this, struct s_1403dc110_1 *a2, void *a3)
{
    struct s_1403dc110_32 *v1, *v2, *v3;
    uint64_t v4, v5, v6;
    void *v7, *v12, *v13, *v14;
    uint8_t v8, v11;
    int32_t v9, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403dc110_32 *)this->f0xc8_64;
    if (v1 == NULL) {
        VCALL(a2, 1)(a2, a3, 1) /* likely */;
        return;
    }
    if ((a2->f0x74_32 & 0x10000) != 0) {
        VCALL(a2, 1)(a2, a3, 1) /* likely */;
        return;
    }
    if (a2->f0x18_32 != 0) {
        VCALL(a2, 8)(a2, &shadow_0, v1) /* likely */;
        v2 = (struct s_1403dc110_32 *)this->f0xc8_64;
        if ((v2->f0x10_64 & 0x20000000000) != 0) {
            VCALL(a2, 5)(a2, v2) /* likely */;
        }
        v3 = (struct s_1403dc110_32 *)this->f0xc8_64;
        v4 = v3->f0x70_64;
        v5 = v4 + ((int64_t)(int32_t)v3->f0x78_32 << 3);
        if (v4 < v5) {
            v6 = shadow_0;
            v7 = (void *)v4;
            do {
                if (*(uint64_u *)v7 == v6) {
                    v8 = (int64_t)((uint64_t)v7 - v4) >> 3;
                    goto L_b16;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v7 < v5);
            v4 = (uint64_t)v7;
        }
        v8 = 255;
    L_b16:
        *(uint8_t *)a3 = v8;
        v9 = *(uint32_u *)(this->f0xc8_64 + 120);
        if (v9 >= v8) {
            return;
        }
        *(uint8_t *)a3 = (uint8_t)v9 - 1;
        return;
    }
    if (a2->f0x1c_32 == 0) {
        VCALL(a2, 1)(a2, a3, 1) /* likely */;
        return;
    }
    v10 = v1->f0x78_32;
    v11 = *(uint8_t *)a3;
    if (v11 >= v10 - 1) {
        shadow_0 = 0;
        v12 = (void *)a2->f0x0_64;
        shadow_0 = 0;
        VTCALL(v12, 8)(a2, &shadow_0, v1) /* likely */;
        return;
    }
    if (v11 >= v10) {
        v13 = (void *)a2->f0x0_64;
        shadow_0 = 0;
        VTCALL(v13, 8)(a2, &shadow_0, v1) /* likely */;
        return;
    }
    v14 = (void *)a2->f0x0_64;
    shadow_0 = *(uint64_u *)(v1->f0x70_64 + ((uint64_t)v11 << 3));
    VTCALL(v14, 8)(a2, &shadow_0, v1) /* likely */;
    return;
}
