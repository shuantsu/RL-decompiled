/* class_141c41c48::vf79 @ 0x140627950
 * name: class_141c41c48::vf79 (vtable); C name class_141c41c48__vf79
 * 560 bytes, 31 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140627a35 sub_1402d7bd0
 *   0x140627a65 sub_140324c10
 *   0x140627a7a (indirect)
 *   0x140627a9f sub_14060cd00
 *   0x140627aaa (indirect)
 *   0x140627acb (indirect)
 *   0x140627b17 sub_1402d7bd0
 *   0x140627b3f sub_140324c10
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c41c48 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141c41c48 vtable_141c41c48 [code]
 *   slot 79 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141c41c48__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c41c48::vf85 at 0x14062a219, through class_141c41c48::vf79
 */
struct s_140627950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627950_1) == 12, "");

struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32, f0xec_32, f0xf0_64, f0x130_64, f0x138_32 */

struct s_140627950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627950_32) == 64, "");

// 0x140627950 class_141c41c48__vf79 (560 bytes)
// likely: that there is no result (heuristic)
void class_141c41c48__vf79(struct class_141c41c48 *this, struct s_140627950_1 *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6, v17, v18, v24, v25;
    struct s_140627950_32 *v3;
    int32_t v4, v9, v13, v21, v22, v23, v26;
    uint32_t v7, v12, v14, v16, v19;
    void *v8, *v10, *v11, *v15, *v20;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a3;
    if (a3 >= (int32_t)a2->f0x8_32) {
        return;
    }
    v2 = v1 << 3;
    do {
        v3 = *(ptr_u *)(v2 + a2->f0x0_64);
        if (a4 == 0) {
            if ((*(uint8_t *)(v3->f0x10_64 + 204) & 4) == 0) goto continue_b28;
        }
        v4 = this->f0x138_32;
        if (v4 != 0) {
            v5 = ((int64_t)v4 - 1) & (int32_t)(uint64_t)v3;
            v6 = this->f0x130_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)this + 296 : 0) | v6) + (v5 << 2));
            v8 = (void *)this->f0xf0_64;
            v9 = v7;
            while (v9 != -1) {
                v10 = v8 + (int64_t)v9 * 24;
                if (*(uint64_u *)v10 != (uint64_t)v3) goto continue_140627a05;
                if (v10 == NULL) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 == NULL) break;
                VCALL(v11, 2)(v11, v8, v5) /* likely */;
                goto continue_b28;
            continue_140627a05:
                v12 = *(uint32_u *)(v10 + 16);
                v9 = v12;
            }
        }
        v13 = this->f0xe8_32;
        v14 = v13 - 1;
        v15 = *(ptr_u *)(this->f0xe0_64 + ((int64_t)v13 << 3) - 8);
        v16 = this->f0xec_32;
        this->f0xe8_32 = v14;
        v17 = sub_1402d7bd0(v14, v16, 8);
        if ((uint32_t)v17 != this->f0xec_32) {
            this->f0xec_32 = v17;
            v18 = this->f0xe0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                this->f0xe0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        if ((uint32_t)VCALL(v15, 1)(v15, v3) /* likely */ == 0) {
            if (v3->f0x34_32 == 2) {
                v19 = 0;
            } else {
                v20 = (void *)v3->f0x10_64;
                if (v20 == NULL || (*(uint8_t *)(v20 + 192) & 0x10) == 0) {
                    v19 = 1;
                } else {
                    v19 = 0;
                }
            }
            v3->f0x3c_32 = v19;
            v21 = this->f0xe8_32;
            v22 = this->f0xec_32;
            v23 = v21 + 1;
            this->f0xe8_32 = v23;
            if (v23 <= v22) {
                *(ptr_u *)(this->f0xe0_64 + ((int64_t)v21 << 3)) = v15;
            } else {
                v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 8);
                this->f0xec_32 = v24;
                v25 = this->f0xe0_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    this->f0xe0_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                    *(ptr_u *)(this->f0xe0_64 + ((int64_t)v21 << 3)) = v15;
                } else {
                    *(ptr_u *)(this->f0xe0_64 + ((int64_t)v21 << 3)) = v15;
                }
            }
        } else {
            local_38 = (uint64_t)v3;
            local_30 = (uint64_t)v15;
            sub_14060cd00((void *)this + 240, shadow_2, &local_38, 0);
            VCALL(v15, 3)(v15) /* likely */;
        }
    continue_b28:
        v26 = (uint32_t)v1 + 1;
        v2 = v2 + 8;
        v1 = (uint32_t)v26;
    } while (v26 < (int32_t)a2->f0x8_32);
    return;
}
