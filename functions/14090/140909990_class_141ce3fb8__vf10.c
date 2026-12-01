/* class_141ce3fb8::vf10 @ 0x140909990
 * name: class_141ce3fb8::vf10 (vtable); C name class_141ce3fb8__vf10
 * 571 bytes, 31 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409099e5 sub_14054af10
 *   0x140909a22 sub_1402d7bd0
 *   0x140909a44 sub_140324c10
 *   0x140909a70 sub_140324820
 *   0x140909aaf (indirect)
 *   0x140909ad4 (indirect)
 *   0x140909b14 (indirect)
 *   0x140909b3f (indirect)
 *   0x140909b5d (indirect)
 *   0x140909b68 sub_1402eb630
 *   0x140909b75 sub_1402e4bd0
 *   0x140909b92 (indirect)
 *   0x140909b9e sub_140379980
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab040 g_141bab040 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * class: class_141ce3fb8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 * interface:
 *   signature: void class_141ce3fb8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140909990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140909990_1) == 84, "");

struct class_141ce3fb8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x38_32, f0x48_64, f0x50_32, f0x54_32 */

// 0x140909990 class_141ce3fb8__vf10 (571 bytes)
// likely: that there is no result (heuristic)
void class_141ce3fb8__vf10(struct class_141ce3fb8 *this, struct s_140909990_1 *a2)
{
    uint64_t v1, v4, v7, v13, v14, v16;
    int32_t v2, v3, v5, v6, v8, v10, v11, v12, v15;
    uint16_t v9;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (a2->f0x18_32 == 0 || (int32_t)a2->f0x8_32 > 805) {
        *(uint32_u *)shadow_2 = 4;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_2[3];
            v2 = 3;
            do {
                VCALL(a2, 1)(a2, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        if (a2->f0x1c_32 != 0) {
            sub_140379980(a2, (void *)this + 72);
        } else if ((int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170) {
            sub_140379980(a2, (void *)this + 72);
        } else if ((int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
            sub_140379980(a2, (void *)this + 72);
        } else {
            VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x50_32 << 2, (int64_t)(int32_t)this->f0x54_32 << 2) /* likely */;
            if (a2->f0x18_32 != 0) {
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
                } else {
                    v4 = (uint64_t)&shadow_1[3];
                    v5 = 3;
                    do {
                        VCALL(a2, 1)(a2, v4, 1) /* likely */;
                        v6 = v5 - 1;
                        v4 = v4 - 1;
                        v5 = v6;
                    } while (v5 > -1);
                }
                sub_1402eb630((void *)this + 72, *(uint32_u *)shadow_1);
                sub_1402e4bd0((void *)this + 72, *(uint32_u *)shadow_1);
                VCALL(a2, 1)(a2, this->f0x48_64, *(uint32_u *)shadow_1 * *(uint32_u *)shadow_2) /* likely */;
            }
        }
    } else {
        local_40 = 0;
        *(uint64_u *)local_38 = 0;
        local_48 = (uint64_t)&g_141bab040;
        local_30 = 0;
        sub_14054af10(&local_48, a2);
        if (*(int32_u *)local_38 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(uint16_u *)(local_40 + v7);
                v10 = this->f0x50_32;
                v11 = v10 + 1;
                this->f0x50_32 = v11;
                v12 = this->f0x54_32;
                if (v11 <= v12) goto continue_b8;
                v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 4);
                this->f0x54_32 = v13;
                v14 = this->f0x48_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    this->f0x48_64 = sub_140324c10(v14, (uint32_t)(v13 << 2), 8) /* likely */;
                }
            continue_b8:
                *(uint32_u *)(this->f0x48_64 + ((int64_t)v10 << 2)) = v9;
                v15 = v8 + 1;
                v7 = v7 + 2;
                v8 = v15;
            } while (v8 < *(int32_u *)local_38);
        }
        *(uint64_u *)local_38 = 0;
        v16 = local_40;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    }
    if (a2->f0x18_32 != 0) {
        this->f0x30_32 = 0;
        this->f0x38_32 = 0;
    }
    return;
}
