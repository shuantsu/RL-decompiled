/* class_141bd7510::vf3 @ 0x1405004a0
 * name: class_141bd7510::vf3 (vtable); C name class_141bd7510__vf3
 * 276 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050050d (indirect)
 *   0x14050051f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 * class: class_141bd7510 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7510 vtable_141bd7510 [code]
 * interface:
 *   signature: void class_141bd7510__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7510; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32 */

struct s_1405004a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405004a0_2) == 16, "");

// 0x1405004a0 class_141bd7510__vf3 (276 bytes)
// likely: that there is no result (heuristic)
void class_141bd7510__vf3(struct class_141bd7510 *this, uint64_t a2, struct s_1405004a0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v5, *v6;
    uint8_t local_48[32];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(uint32_u *)&g_1422b1540;
    v2 = *(uint32_u *)&g_1422b1544;
    v3 = *(uint32_u *)&g_1422b1548;
    v4 = *(uint32_u *)&g_1422b154c;
    v5 = (void *)this->f0x10_64;
    local_28 = v1;
    local_24 = v2;
    local_20 = v3;
    local_1c = v4;
    local_18 = v1;
    local_14 = v2;
    local_10 = v3;
    local_c = v4;
    VCALL(v5, 3)(v5, v3, &local_28, v1) /* likely */;
    v6 = (void *)this->f0x18_64;
    VCALL(v6, 3)(v6, a2, &local_18) /* likely */;
    v7 = this->f0x20_32;
    if (v7 == 0) {
        v8 = *(uint32_u *)(local_48 + ((uint64_t)-v7 << 2) + 48);
    } else {
        v8 = local_28;
    }
    a3->f0x0_32 = v8;
    v9 = this->f0x20_32;
    if (v9 < 2) {
        v10 = *(uint32_u *)(local_48 + ((uint64_t)(1 - v9) << 2) + 48);
    } else {
        v10 = local_24;
    }
    a3->f0x4_32 = v10;
    v11 = this->f0x20_32;
    if (v11 < 3) {
        v12 = *(uint32_u *)(local_48 + ((uint64_t)(2 - v11) << 2) + 48);
    } else {
        v12 = local_20;
    }
    a3->f0x8_32 = v12;
    v13 = this->f0x20_32;
    if (v13 < 4) {
        v14 = *(uint32_u *)(local_48 + ((uint64_t)(3 - v13) << 2) + 48);
    } else {
        v14 = local_1c;
    }
    a3->f0xc_32 = v14;
    return;
}
