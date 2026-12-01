/* class_141c997a8::vf24 @ 0x1407ee4d0
 * name: class_141c997a8::vf24 (vtable); C name class_141c997a8__vf24
 * 458 bytes, 27 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ee52f (indirect)
 *   0x1407ee548 (indirect)
 *   0x1407ee56f (indirect)
 *   0x1407ee58b (indirect)
 *   0x1407ee5bd sub_1402d7bd0
 *   0x1407ee5df sub_140324c10
 *   0x1407ee60d sub_1402d7bd0
 *   0x1407ee630 sub_140324c10
 *   0x1407ee655 sub_14043adc0
 *   0x1407ee67f sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c997a8 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: void class_141c997a8__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c997a8::vf23 at 0x1407ed4fa, through class_141c997a8::vf24
 */
struct s_1407ee4d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee4d0_1) == 84, "");

struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_16, f0x16_16 */

struct s_1407ee4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee4d0_32) == 760, "");

struct s_1407ee4d0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee4d0_33) == 4, "");

// 0x1407ee4d0 class_141c997a8__vf24 (458 bytes)
// likely: that there is no result (heuristic)
void class_141c997a8__vf24(struct class_141c997a8 *this, struct s_1407ee4d0_1 *a2)
{
    struct s_1407ee4d0_32 *v1;
    uint64_t v2, v3, v4, v9;
    int32_t v5, v6, v7, v12, v13, v15, v16;
    void *v8, *v11, *v14;
    struct s_1407ee4d0_33 *v10;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_1407ee4d0_32 *)this->f0x8_64;
    if (v1 == NULL || v1->f0x2f4_32 < 27) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        if (a2->f0x1c_32 != 0) {
            *(uint32_u *)local_10 = 1;
            v2 = sub_1402d7bd0(1, 0, 2);
            *(uint32_u *)&local_10[4] = v2;
            v3 = local_18;
            if (v3 != 0 || (int32_t)v2 >= 1) {
                v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
                local_18 = v4;
            } else {
                v4 = 0;
            }
            *(uint16_u *)v4 = this->f0x14_16;
            v5 = *(uint32_u *)local_10;
            v6 = v5 + 1;
            *(uint32_u *)local_10 = v6;
            v7 = *(uint32_u *)&local_10[4];
            if (v6 <= v7) {
                v8 = (void *)local_18;
            } else {
                v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 2);
                *(uint32_u *)&local_10[4] = v9;
                v8 = (void *)local_18;
                if (v8 != NULL || (int32_t)v9 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v9 << 1), 8) /* likely */;
                    local_18 = (uint64_t)v8;
                }
            }
            *(uint16_u *)(v8 + ((int64_t)v5 << 1)) = this->f0x16_16;
        }
        sub_14043adc0(a2, &local_18);
        v10 = (struct s_1407ee4d0_33 *)local_18;
        if (*(int32_u *)local_10 >= 1) {
            this->f0x14_16 = v10->f0x0_16;
            this->f0x16_16 = v10->f0x2_16;
        }
        *(uint64_u *)local_10 = 0;
        if (v10 != NULL) {
            sub_140324820(v10) /* likely */;
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 20, 2) /* likely */;
        } else {
            v11 = (void *)this + 21;
            v12 = 1;
            do {
                VCALL(a2, 1)(a2, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 22, 2) /* likely */;
        } else {
            v14 = (void *)this + 23;
            v15 = 1;
            do {
                VCALL(a2, 1)(a2, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
    }
    return;
}
