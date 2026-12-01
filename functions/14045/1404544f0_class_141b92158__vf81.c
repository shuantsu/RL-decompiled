/* class_141b92158::vf81 @ 0x1404544f0
 * name: class_141b92158::vf81 (vtable); C name class_141b92158__vf81
 * 356 bytes, 22 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045456f (indirect)
 *   0x140454588 (indirect)
 *   0x1404545bf (indirect)
 *   0x1404545d8 (indirect)
 *   0x1404545ff (indirect)
 *   0x14045461d (indirect)
 *   0x140454639 (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b92158 (slot 81, overrides class_141b91990::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141b92158 vtable_141b92158 [code]
 * interface:
 *   signature: void class_141b92158__vf81(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf85 at 0x140ba4daa, through class_141b91990::vf81
 */
struct class_141b92158; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1404544f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[520];
    uint64_t f0x2e0_64; /* struct s_1404544f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404544f0_32) == 744, "");

struct s_1404544f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404544f0_33) == 84, "");

// 0x1404544f0 class_141b92158__vf81 (356 bytes)
// likely: that there is no result (heuristic)
void class_141b92158__vf81(struct class_141b92158 *this, uint64_t a2, uint32_t a3)
{
    struct s_1404544f0_32 *v1;
    struct s_1404544f0_33 *v2, *v13;
    void *v3;
    int32_t v4, v5, v8, v9, v11, v12;
    uint64_t v6, v7, v10;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_2 = a3;
    v1 = (struct s_1404544f0_32 *)this->f0xc0_64;
    if (v1->f0xd0_64 != 0) {
        return;
    }
    v2 = (struct s_1404544f0_33 *)v1->f0x2e0_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x50_32 == 0) {
        VCALL(v2, 1)(v2, (void *)v1 + 764, 4) /* likely */;
    } else {
        v3 = (void *)v1 + 767;
        v4 = 3;
        do {
            VCALL(v2, 1)(v2, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    v6 = this->f0xc0_64;
    if (v2->f0x50_32 == 0) {
        VCALL(v2, 1)(v2, v6 + 760, 4) /* likely */;
    } else {
        v7 = v6 + 763;
        v8 = 3;
        do {
            VCALL(v2, 1)(v2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (v2->f0x50_32 == 0) {
        VCALL(v2, 1)(v2, shadow_2, 4) /* likely */;
    } else {
        v10 = (uint64_t)&shadow_2[3];
        v11 = 3;
        do {
            VCALL(v2, 1)(v2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    v13 = *(ptr_u *)(this->f0xc0_64 + 736);
    VCALL(v13, 1)(v13, a2, *(uint32_u *)shadow_2) /* likely */;
    return;
}
