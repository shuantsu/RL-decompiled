/* sub_1405fcd90 @ 0x1405fcd90
 * 718 bytes, 35 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fcdbf (indirect)
 *   0x1405fcdf3 sub_140324c10
 *   0x1405fce27 sub_140324c10
 *   0x1405fce77 sub_140324c10
 *   0x1405fcea1 sub_1402d7bd0
 *   0x1405fcec7 sub_140324c10
 *   0x1405fcee4 memcpy (import)
 *   0x1405fcf22 sub_140324c10
 *   0x1405fcf4c sub_1402d7bd0
 *   0x1405fcf73 sub_140324c10
 *   0x1405fcf91 memcpy (import)
 *   0x1405fcfc4 (indirect)
 *   0x1405fcff3 sub_1402d7bd0
 *   0x1405fd01b sub_140324c10
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa1c8 g_1424fa1c8 read|write 8
 *   0x1424fa1d0 g_1424fa1d0 read|write 4
 *   0x1424fa1d4 g_1424fa1d4 read|write 4
 * class: class_141c34138 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405fcd90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34138; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_8, f0xa4_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_8, f0x100_32, f0x108_64, f0x110_32, f0x114_32 */

struct s_1405fcd90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcd90_1) == 12, "");

struct s_1405fcd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcd90_32) == 1236, "");

struct s_1405fcd90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcd90_33) == 12, "");

// 0x1405fcd90 sub_1405fcd90 (718 bytes)
// likely: that there is no result (heuristic)
void sub_1405fcd90(struct class_141c34138 *this, struct s_1405fcd90_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1405fcd90_33 *v2;
    int32_t v3, v5, v6, v7, v9, v11, v12, v17, v18, v19;
    uint64_t v4, v8, v10, v13, v14, v21, v22, v23;
    uint128_t v15;
    void *v16, *v20;

    v1 = a6;
    v2 = (struct s_1405fcd90_33 *)a5;
    if ((this->f0x90_8 & 0x10) != 0) {
        return;
    }
    if ((uint32_t)this->vt->vf99(this) /* likely */ != 0) {
        v3 = a2->f0x8_32;
        this->f0xd0_32 = 0;
        if (this->f0xd4_32 != (uint32_t)v3) {
            this->f0xd4_32 = v3;
            v4 = this->f0xc8_64;
            if (v4 != 0 || v3 >= 1) {
                this->f0xc8_64 = sub_140324c10(v4, (uint32_t)(v3 << 5), 8) /* likely */;
            }
        }
        v5 = this->f0xd4_32;
        v6 = this->f0xd0_32 + v3;
        this->f0xd0_32 = v6;
        if (v6 > v5) {
            v7 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 32);
            this->f0xd4_32 = v7;
            v8 = this->f0xc8_64;
            if (v8 != 0 || v7 >= 1) {
                this->f0xc8_64 = sub_140324c10(v8, (uint32_t)(v7 << 5), 8) /* likely */;
            }
        }
        memcpy(this->f0xc8_64, a2->f0x0_64, (int64_t)v3 << 5) /* likely */;
        v9 = v2->f0x8_32;
        this->f0x110_32 = 0;
        if (this->f0x114_32 != (uint32_t)v9) {
            this->f0x114_32 = v9;
            v10 = this->f0x108_64;
            if (v10 != 0 || v9 >= 1) {
                this->f0x108_64 = sub_140324c10(v10, (uint32_t)(v9 * 12), 8) /* likely */;
            }
        }
        v11 = this->f0x114_32;
        v12 = this->f0x110_32 + v9;
        this->f0x110_32 = v12;
        if (v12 > v11) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 12);
            this->f0x114_32 = v13;
            v14 = this->f0x108_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                this->f0x108_64 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 2, 8) /* likely */;
            }
        }
        memcpy(this->f0x108_64, v2->f0x0_64, (int64_t)v9 * 12) /* likely */;
        *(uint128_u *)((void *)this + 224) = *(uint128_u *)a3;
        v15 = *(uint128_u *)(a3 + 16);
        this->f0xd8_8 = v1;
        v16 = (void *)(uint64_t)this->vt;
        *(uint128_u *)((void *)this + 240) = v15;
        this->f0x100_32 = a4;
        if ((uint32_t)((struct class_141c34138_vtbl *)v16)->vf100_Bytes(this, v15) /* likely */ != 0) {
            this->f0xa4_32 = *(uint32_u *)(this->f0x88_64 + 1232);
            return;
        }
        v17 = *(uint32_u *)&g_1424fa1d0;
        v18 = *(uint32_u *)&g_1424fa1d4;
        v19 = v17 + 1;
        *(uint32_u *)&g_1424fa1d0 = v19;
        if (v19 <= v18) {
            v20 = *(ptr_u *)&g_1424fa1c8;
        } else {
            v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
            v20 = *(ptr_u *)&g_1424fa1c8;
            *(uint32_u *)&g_1424fa1d4 = v21;
            if (v20 != NULL || (int32_t)v21 >= 1) {
                v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 3), 8) /* likely */;
                *(ptr_u *)&g_1424fa1c8 = v20;
            }
        }
        *(ptr_u *)(v20 + ((int64_t)v17 << 3)) = this;
    } else {
        this->f0xd0_32 = 0;
        if (this->f0xd4_32 != 0) {
            this->f0xd4_32 = 0;
            v22 = this->f0xc8_64;
            if (v22 != 0) {
                this->f0xc8_64 = sub_140324c10(v22, 0, 8) /* likely */;
            }
        }
        this->f0x110_32 = 0;
        if (this->f0x114_32 != 0) {
            this->f0x114_32 = 0;
            v23 = this->f0x108_64;
            if (v23 != 0) {
                this->f0x108_64 = sub_140324c10(v23, 0, 8) /* likely */;
            }
        }
        this->f0xd8_8 = 0;
    }
    this->f0xa4_32 = *(uint32_u *)(this->f0x88_64 + 1232);
    return;
}
