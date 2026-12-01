/* class_141c832e8::vf82 @ 0x14070f3c0
 * name: class_141c832e8::vf82 (vtable); C name class_141c832e8__vf82
 * 534 bytes, 24 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f3f5 (indirect)
 *   0x14070f448 sub_1403ada40
 *   0x14070f47b sub_1403b9410
 *   0x14070f49c sub_1402d7bd0
 *   0x14070f4be sub_140324c10
 *   0x14070f4dd (indirect)
 *   0x14070f559 (indirect)
 *   0x14070f56f sub_14094d270
 *   0x14070f5b9 sub_1403a9c70
 *   0x14070f5cc (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb908 g_1424fb908 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c832e8 (slot 82, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 82 of 0x141c832e8 vtable_141c832e8 [code]
 *   slot 82 of 0x141c83828 vtable_141c83828 [code]
 * interface:
 *   signature: void class_141c832e8__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c832e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_32, f0x7c_32, f0x80_64 */

struct s_14070f3c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f3c0_2) == 8, "");

struct s_14070f3c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f3c0_1) == 116, "");

struct s_14070f3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f3c0_32) == 168, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14070f3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f3c0_33) == 193, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x14070f3c0 class_141c832e8__vf82 (534 bytes)
// likely: that there is no result (heuristic)
void class_141c832e8__vf82(struct class_141c832e8 *this, struct s_14070f3c0_1 *a2, struct s_14070f3c0_2 *a3)
{
    uint64_t v1, v10, v11, v15, v18, v23, v24;
    int32_t v2, v8, v9, v12, v14;
    struct s_14070f3c0_32 *v3;
    struct s_1403b9410_0 *v4;
    struct class_141c832e8 *v5;
    void *v6, *v17;
    uint32_t v7, v16, v20;
    struct s_14070f3c0_1 *v13;
    struct s_14070f3c0_2 *v19, *v21, *v22;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x78_32 != 0) {
        this->vt->vf83(this, 1) /* likely */;
    }
    this->f0x60_64 = (uint64_t)a2;
    this->f0x80_64 = 0;
    this->f0x68_64 = (uint64_t)a3;
    if ((int32_t)a2->f0x70_32 >= 1) {
        *(uint64_u *)shadow_0 = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a2->f0x68_64);
            v4 = (struct s_1403b9410_0 *)v3->f0xa0_64;
            if ((uint64_t)this != 0xffffffffffffffff) {
                v5 = this;
            } else {
                v5 = (struct class_141c832e8 *)sub_1403ada40();
            }
            v6 = (void *)sub_1403b9410(v4, v5, 0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v7 = this->f0x78_32;
            v8 = this->f0x7c_32;
            *(uint32_u *)shadow_0 = v7;
            v9 = v7 + 1;
            this->f0x78_32 = v9;
            if (v9 <= v8) goto continue_b10;
            v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
            this->f0x7c_32 = v10;
            v11 = this->f0x70_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                this->f0x70_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
            }
        continue_b10:
            *(ptr_u *)(this->f0x70_64 + ((int64_t)*(int32_u *)shadow_0 << 3)) = v6;
            VCALL(v6, 80)(v6, v3) /* likely */;
            v12 = v2 + 1;
            v1 = v1 + 8;
            v2 = v12;
        } while (v2 < (int32_t)a2->f0x70_32);
    }
    v13 = (struct s_14070f3c0_1 *)this->f0x60_64;
    v14 = v13->f0x70_32;
    if (v14 < 1) {
        v15 = v14;
        v16 = 0;
    } else {
        v17 = (void *)v13->f0x68_64;
        v16 = 0;
        v18 = v14;
        for (;;) {
            v16 = (*(uint8_t *)(*(uint64_u *)v17 + 192) & 8) != 0 ? 1 : v16;
            v15 = v18 - 1;
            if (v18 != 1) {
                v17 = v17 + 8;
                v18 = v15;
            } else {
                break;
            }
        }
    }
    v19 = (struct s_14070f3c0_2 *)this->f0x68_64;
    if (v19 == NULL) {
        return;
    }
    v20 = (uint32_t)VCALL(v19, 14)(v19, v15) /* likely */;
    if (v20 != 0) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e00 != v20) {
        if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
            v21 = (struct s_14070f3c0_2 *)this->f0x68_64;
            VCALL(v21, 155)(v21, this->f0x60_64) /* likely */; return;
        }
    }
    if (v16 != 0) {
        v22 = (struct s_14070f3c0_2 *)this->f0x68_64;
        v23 = *(uint64_u *)&g_1424fb908;
        *(uint64_u *)shadow_0 = this->f0x60_64;
        v24 = *(uint64_u *)(v22->f0x0_64 + 536);
        ((fn_t)v24)(v22, sub_1403a9c70(v22, v23, 0), shadow_0, 0) /* likely */;
    }
    return;
}
