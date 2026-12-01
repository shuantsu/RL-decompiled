/* class_141d522a8::vf4 @ 0x140b494a0
 * name: class_141d522a8::vf4 (vtable); C name class_141d522a8__vf4
 * 565 bytes, 23 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4953d sub_1402ec510
 *   0x140b49570 sub_140533ba0
 *   0x140b4957f sub_1402ec510
 *   0x140b495bb sub_1405444f0
 *   0x140b495ed sub_1402f0540
 *   0x140b49604 sub_140b46c40
 *   0x140b49638 (indirect)
 *   0x140b49662 (indirect)
 *   0x140b49674 (indirect)
 *   0x140b496b1 sub_140542370
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d522a8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d522a8 vtable_141d522a8 [code]
 * interface:
 *   signature: void class_141d522a8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d522a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x140_32, f0x160_64, f0x16c_32, f0x178_8, f0x179_8, f0x198_64, f0x1b0_64 */

struct s_140b494a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b494a0_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b494a0_2) == 32, "");

struct s_140b494a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b494a0_32) == 40, "");

struct s_140b494a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b494a0_33) == 8, "");

struct s_140b494a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b494a0_34) == 24, "");

struct s_1402f0540_0; /* likely: accessed elsewhere (types.h) */

struct class_141d52290; /* likely: a class, its layout is in types.h */

// 0x140b494a0 class_141d522a8__vf4 (565 bytes)
// likely: that there is no result (heuristic)
void class_141d522a8__vf4(struct class_141d522a8 *this, void *a2, struct s_140b494a0_2 *a3, uint32_t a4, uint32_t a5)
{
    struct s_140b494a0_32 *v1;
    uint128_t v2;
    uint64_t v3, v14;
    void *v4, *v12;
    struct s_140b494a0_33 *v5;
    uint32_t v6, v9, v13;
    struct s_140b494a0_34 *v7;
    struct s_1402f0540_0 *v8;
    struct class_141d52290 *v10, *v11;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint8_t local_58[24];

    if (this->f0x16c_32 != 1) {
        return;
    }
    v1 = (struct s_140b494a0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_78 = v1->f0x20_64 & 0x8000000000;
    v2 = *(uint128_u *)local_78;
    if ((uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return;
    }
    if (this->f0x1b0_64 != 0) {
        v3 = a3->f0x18_64;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)this + 240;
        v5 = (struct s_140b494a0_33 *)sub_1402ec510(v4, v3);
        if (v5 == NULL) {
            *(uint64_u *)local_78 = v3;
            *(uint64_u *)&local_78[8] = 0;
            local_68 = 0xbf800000;
            sub_140533ba0(v4, local_58, local_78, 0);
            v5 = (struct s_140b494a0_33 *)sub_1402ec510(v4, v3);
        }
        v6 = a5;
        this->f0x140_32 = v5->f0x4_32;
        v5->f0x0_32 = v5->f0x4_32;
        v7 = (struct s_140b494a0_34 *)this->f0x10_64;
        local_80 = v6;
        local_88 = a4;
        if ((uint32_t)sub_1405444f0((void *)this + 232, v7->f0x10_64, a2, a3) != 1) {
            return;
        }
        v5->f0x4_32 = v5->f0x0_32;
        v8 = (struct s_1402f0540_0 *)this->f0x198_64;
        if (v8 != NULL) {
            v9 = (uint32_t)sub_1402f0540(v8, this->f0x140_32, 0, 0);
            this->f0x140_32 = v9;
            v5->f0x0_32 = v9;
        }
        if ((uint32_t)sub_140b46c40(this, a3) == 0) {
            return;
        }
        if (a4 == this->f0x178_8) {
            v10 = (struct class_141d52290 *)this->f0x1b0_64;
            v10->vt->vf1(v10, this, a2, a3, a4, v6) /* likely */;
        }
        if (a4 == this->f0x179_8) {
            v11 = (struct class_141d52290 *)this->f0x1b0_64;
            v11->vt->vf2(v11, this, a2, a3, a4, v6) /* likely */;
        }
    }
    v12 = (void *)this->f0x160_64;
    if (v12 == NULL) {
        v13 = 1;
    } else if ((uint32_t)VCALL(v12, 57)(v12) /* likely */ == 0) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    v14 = this->f0x10_64 + 92;
    *(uint128_u *)local_78 = *(uint128_u *)(a3->f0x10_64 + 32);
    sub_140542370(__noarg, a2, a4, local_78, v14, v13);
    return;
}
