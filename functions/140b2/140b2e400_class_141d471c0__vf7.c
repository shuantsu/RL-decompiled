/* class_141d471c0::vf7 @ 0x140b2e400
 * name: class_141d471c0::vf7 (vtable); C name class_141d471c0__vf7
 * 714 bytes, 45 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2e4b5 sub_1402d7bd0
 *   0x140b2e4dc sub_140324c10
 *   0x140b2e4fb class_141b984c0::class_141b984c0
 *   0x140b2e550 sub_1402d7bd0
 *   0x140b2e577 sub_140324c10
 *   0x140b2e596 class_141b984c0::class_141b984c0
 *   0x140b2e5ee (indirect)
 *   0x140b2e612 (indirect)
 *   0x140b2e644 (indirect)
 *   0x140b2e671 (indirect)
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d47130 g_141d47130 stored
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d471c0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141d471c0 vtable_141d471c0 [code]
 * interface:
 *   signature: void class_141d471c0__vf7(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x144_32, f0x1a8_32, f0x1b0_64, f0x1b8_64, f0x1c0_32, f0x1f0_64, f0x1f8_32, f0x1fc_32, f0x200_64, f0x208_32, f0x20c_32 */

struct s_140b2e400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e400_32) == 104, "");

struct s_140b2e400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e400_33) == 420, "");

struct s_140b2e400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e400_34) == 248, "");

struct s_140b2e400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e400_35) == 248, "");

// 0x140b2e400 class_141d471c0__vf7 (714 bytes)
// likely: that there is no result (heuristic)
void class_141d471c0__vf7(struct class_141d471c0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140b2e400_33 *v2;
    int32_t v3, v5, v6, v7, v8, v12, v13, v14, v15, v25;
    uint64_t v4, v9, v11, v16, v18, v20, v24;
    struct s_140b2e400_34 *v10;
    struct s_140b2e400_35 *v17;
    void *v19, *v21, *v22;
    bool v23;

    v1 = a5;
    if ((this->f0x8_8 & 2) == 0) {
        return;
    }
    if (this->f0x1a8_32 == v1) {
        return;
    }
    if (this->f0x144_32 != 0) {
        this->f0x1a8_32 = v1;
        return;
    }
    v2 = *(ptr_u *)*(uint64_u *)(this->f0x1b0_64 + 96);
    if ((int32_t)v2->f0x1a0_32 < 1) {
        this->f0x1a8_32 = v1;
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        if (v3 >= (int32_t)this->f0x1f8_32) {
            v5 = this->f0x1f8_32;
            v6 = this->f0x1fc_32;
            v7 = v5 + 1;
            this->f0x1f8_32 = v7;
            if (v7 > v6) {
                v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 328);
                this->f0x1fc_32 = v8;
                v9 = this->f0x1f0_64;
                if (v9 != 0 || v8 >= 1) {
                    this->f0x1f0_64 = sub_140324c10(v9, (uint32_t)(v8 * 328), 8) /* likely */;
                }
            }
            v10 = (struct s_140b2e400_34 *)((int64_t)v5 * 328 + this->f0x1f0_64);
            if (v10 != NULL) {
                class_141b984c0__ctor((struct class_141b984c0 *)v10);
                *(ptr_u *)v10 = (void *)&g_141d47130;
                v10->f0xf0_64 = 0;
                *(uint32_u *)((void *)v10 + 8) = 0;
            }
            v11 = v3;
        } else {
            v11 = v3;
            v10 = (struct s_140b2e400_34 *)(v11 * 328 + this->f0x1f0_64);
        }
        v12 = this->f0x208_32;
        if (v3 >= v12) {
            v13 = v12 + 1;
            this->f0x208_32 = v13;
            v14 = this->f0x20c_32;
            if (v13 > v14) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 328);
                this->f0x20c_32 = v15;
                v16 = this->f0x200_64;
                if (v16 != 0 || v15 >= 1) {
                    this->f0x200_64 = sub_140324c10(v16, (uint32_t)(v15 * 328), 8) /* likely */;
                }
            }
            v17 = (struct s_140b2e400_35 *)((int64_t)v12 * 328 + this->f0x200_64);
            if (v17 != NULL) {
                class_141b984c0__ctor((struct class_141b984c0 *)v17);
                *(ptr_u *)v17 = (void *)&g_141d47130;
                v17->f0xf0_64 = 0;
                *(uint32_u *)((void *)v17 + 8) = 0;
            }
        } else {
            v17 = (struct s_140b2e400_35 *)(v11 * 328 + this->f0x200_64);
        }
        v10->f0xf0_64 = 0;
        v17->f0xf0_64 = 0;
        if (v3 < (int32_t)this->f0x1c0_32) {
            v18 = this->f0x1b8_64 + (v11 << 3);
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                v20 = VCALL(v19, 97)(v19, 0, 0) /* likely */;
                v10->f0xf0_64 = v20;
                if (*(uint32_u *)&g_1423c1728 == 0) {
                    v21 = *(ptr_u *)v18;
                    v20 = VCALL(v21, 97)(v21, 1, 0) /* likely */;
                }
                v17->f0xf0_64 = v20;
            }
        }
        if (v10->f0xf0_64 != 0) goto continue_b38;
        v22 = *(ptr_u *)(v4 + v2->f0x198_64);
        v23 = v22 == NULL;
        if (v23) {
            v24 = 0;
        } else {
            v24 = VCALL(v22, 97)(v22, 0, 0) /* likely */;
        }
        v10->f0xf0_64 = v24;
        if (*(uint32_u *)&g_1423c1728 == 0) {
            if (v23) {
                v24 = 0;
            } else {
                v24 = VCALL(v22, 97)(v22, 1, 0) /* likely */;
            }
        }
        v17->f0xf0_64 = v24;
    continue_b38:
        v25 = v3 + 1;
        v3 = v25;
        v4 = v4 + 80;
    } while (v3 < (int32_t)v2->f0x1a0_32);
    this->f0x1a8_32 = v1;
    return;
}
