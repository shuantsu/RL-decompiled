/* class_141e7a3a0::vf90 @ 0x140e57c80
 * name: class_141e7a3a0::vf90 (vtable); C name class_141e7a3a0__vf90
 * 426 bytes, 25 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e57cd4 sub_140324c10
 *   0x140e57cea memcpy (import)
 *   0x140e57d18 sub_1402d7bd0
 *   0x140e57d40 sub_140324c10
 *   0x140e57d98 sub_140324c10
 *   0x140e57dae memcpy (import)
 *   0x140e57ddc sub_1402d7bd0
 *   0x140e57e04 sub_140324c10
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7a3a0 (slot 90, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 90 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 90 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf91 at 0x140e579e7, through class_141e7a3a0::vf90
 * virtual caller (likely): class_141e7a3a0::vf91 at 0x140e57b57, through class_141e7a3a0::vf90
 * virtual caller (likely): class_141e7a6d0::vf91 at 0x140e57c71, through class_141e7a6d0::vf90
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x81_8, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc0_32, f0xc4_32, f0xc8_64, f0xd0_32, f0xd4_32 */

struct s_140e57c80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57c80_1) == 12, "");

// 0x140e57c80 class_141e7a3a0__vf90 (426 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf90(struct class_141e7a3a0 *this, struct s_140e57c80_1 *a2)
{
    int32_t v1, v2, v5, v6, v7, v10, v11, v14, v15, v16;
    uint64_t v3, v8, v9, v12, v17, v18;
    uint32_t v4, v13;

    if (this->f0x81_8 != 1) {
        if ((void *)&this->f0x98_64 != a2) {
            v1 = a2->f0x8_32;
            if (v1 >= 1) {
                v2 = this->f0xa0_32 + v1;
                if (v2 > (int32_t)this->f0xa4_32) {
                    this->f0xa4_32 = v2;
                    v3 = this->f0x98_64;
                    if (v3 != 0 || v2 >= 1) {
                        this->f0x98_64 = sub_140324c10(v3, (uint32_t)v2, 8) /* likely */;
                    }
                }
                memcpy((int32_t)this->f0xa0_32 + this->f0x98_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32) /* likely */;
                this->f0xa0_32 = this->f0xa0_32 + a2->f0x8_32;
            }
        }
        v4 = a2->f0x8_32;
        v5 = this->f0xb0_32;
        v6 = this->f0xb4_32;
        v7 = v5 + 1;
        this->f0xb0_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 4);
            this->f0xb4_32 = v8;
            v9 = this->f0xa8_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                this->f0xa8_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(this->f0xa8_64 + ((int64_t)v5 << 2)) = v4;
        return;
    }
    if ((void *)&this->f0xb8_64 != a2) {
        v10 = a2->f0x8_32;
        if (v10 >= 1) {
            v11 = this->f0xc0_32 + v10;
            if (v11 > (int32_t)this->f0xc4_32) {
                this->f0xc4_32 = v11;
                v12 = this->f0xb8_64;
                if (v12 != 0 || v11 >= 1) {
                    this->f0xb8_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
                }
            }
            memcpy((int32_t)this->f0xc0_32 + this->f0xb8_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32) /* likely */;
            this->f0xc0_32 = this->f0xc0_32 + a2->f0x8_32;
        }
    }
    v13 = a2->f0x8_32;
    v14 = this->f0xd0_32;
    v15 = this->f0xd4_32;
    v16 = v14 + 1;
    this->f0xd0_32 = v16;
    if (v16 > v15) {
        v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 4);
        this->f0xd4_32 = v17;
        v18 = this->f0xc8_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            this->f0xc8_64 = sub_140324c10(v18, (uint32_t)(v17 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(this->f0xc8_64 + ((int64_t)v14 << 2)) = v13;
    return;
}
