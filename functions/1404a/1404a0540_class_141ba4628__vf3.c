/* class_141ba4628::vf3 @ 0x1404a0540
 * name: class_141ba4628::vf3 (vtable); C name class_141ba4628__vf3
 * 462 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a0558 class_141ba44f8::vf3
 *   0x1404a0563 (indirect)
 *   0x1404a05c4 sub_1405778a0
 *   0x1404a0604 (indirect)
 *   0x1404a0656 sub_1405778a0
 *   0x1404a0696 (indirect)
 *   0x1404a06b8 sub_1405778a0
 *   0x1404a06f8 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ba4628 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141ba4628 vtable_141ba4628 [code]
 * interface:
 *   signature: void class_141ba4628__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a0540_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[856];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint8_t _pad_0x368[8];
    uint32_t f0x370_32;
    uint32_t f0x374_32;
    uint8_t _pad_0x378[8];
    uint32_t f0x380_32;
    uint32_t f0x384_32;
    uint8_t _pad_0x388[8];
    uint32_t f0x390_32;
    uint32_t f0x394_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0540_2) == 920, "");

struct s_1404a0540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0540_1) == 96, "");

struct class_141ba4628; /* likely: a class, its layout is in types.h; fields used here: f0x38_16, f0x3a_16, f0x3c_16, f0x3e_16, f0x40_16, f0x42_16, f0x44_16, f0x46_16, f0x48_16 */

struct s_1404a0710_3; /* likely: accessed elsewhere (types.h) */

// 0x1404a0540 class_141ba4628__vf3 (462 bytes)
// likely: that there is no result (heuristic)
void class_141ba4628__vf3(struct class_141ba4628 *this, struct s_1404a0540_1 *a2, struct s_1404a0540_2 *a3, struct s_1404a0710_3 *a4)
{
    uint8_t v1, v8;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v13, v16;
    uint16_t v5, v12, v15;
    void *v7, *v14, *v17;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    class_141ba44f8__vf3((struct class_141ba44f8 *)this, a2, a3, a4);
    if ((uint32_t)VCALL(a3, 12)(a3) /* likely */ == 0) {
        return;
    }
    if (this->f0x3c_16 != 0) {
        v1 = a2->f0x20_8 & 1;
        v2 = a3->f0x370_32;
        local_18 = a3->f0x360_32;
        v3 = a3->f0x380_32;
        local_14 = v2;
        v4 = a3->f0x390_32;
        local_10 = v3;
        local_c = v4;
        if (v1 == 0) {
            sub_1405778a0(a2);
        }
        v5 = this->f0x3c_16;
        v6 = v5 > 15 ? 16 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 131)(v7, a2->f0x58_64, this->f0x38_16, this->f0x3a_16, v6, &local_18, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x42_16 != 0) {
        v8 = a2->f0x20_8 & 1;
        v9 = a3->f0x374_32;
        local_18 = a3->f0x364_32;
        v10 = a3->f0x384_32;
        local_14 = v9;
        v11 = a3->f0x394_32;
        local_10 = v10;
        local_c = v11;
        if (v8 == 0) {
            sub_1405778a0(a2);
        }
        v12 = this->f0x42_16;
        v13 = v12 > 15 ? 16 : (uint32_t)v12;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 131)(v14, a2->f0x58_64, this->f0x3e_16, this->f0x40_16, v13, &local_18, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x48_16 == 0) {
        return;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v15 = this->f0x48_16;
    v16 = v15 > 11 ? 12 : (uint32_t)v15;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 131)(v17, a2->f0x58_64, this->f0x44_16, this->f0x46_16, v16, (void *)a3 + 928, 0xffffffff) /* likely */;
    }
    return;
}
