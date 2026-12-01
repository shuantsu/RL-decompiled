/* class_141d86de8::vf1_off120 @ 0x140c442e0
 * name: class_141d86de8::vf1_off120 (vtable); C name class_141d86de8__vf1_off120
 * 674 bytes, 37 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4434b (indirect)
 *   0x140c4437d sub_1402d5360
 *   0x140c4438f memcpy (import)
 *   0x140c443b6 sub_140324c10
 *   0x140c443dd sub_140324c10
 *   0x140c443f9 (indirect)
 *   0x140c44417 sub_140c18360
 *   0x140c44432 sub_140c413b0
 *   0x140c4446a sub_140324820
 *   0x140c44480 sub_140bdced0
 *   0x140c4448d sub_1417096b8
 *   0x140c4449b sub_1404397c0
 *   0x140c444b1 sub_140324820
 *   0x140c444ca sub_140324820
 *   0x140c444da sub_1417096b8
 *   0x140c44501 memmove (import)
 *   0x140c44515 sub_1402d7bd0
 *   0x140c4453c sub_140324c10
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 * class: class_141d86de8 (slot 1 of its table at +0x78, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d870a0 vtable_141d870a0 [code]
 * interface:
 *   signature: void class_141d86de8__vf1_off120(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140c442e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[100];
            uint64_t f0x88_64; /* struct s_140c442e0_33 * */
            uint64_t f0x90_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c442e0_32) == 152, "");

struct s_140c442e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[208];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[152];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c442e0_33) == 456, "");

// 0x140c442e0 class_141d86de8__vf1_off120 (674 bytes)
// likely: that there is no result (heuristic)
void class_141d86de8__vf1_off120(struct class_141c070c0 *this)
{
    void *v1, *v5, *v7, *v15, *v24;
    uint64_t v2, v10, v11, v12, v14, v16, v17, v21, v22, v23;
    int32_t v3, v4, v13, v26;
    struct s_140c442e0_32 *v6;
    struct s_140c442e0_33 *v8, *v18, *v25;
    uint32_t v9, v19, v20;

    v1 = (void *)this + 32;
    if (*(int32_u *)v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 1;
    do {
        v5 = (void *)this + 24;
        v6 = *(ptr_u *)(v2 + *(uint64_u *)v5);
        v7 = (void *)v6->f0x90_64;
        if (v7 == NULL) {
            sub_140c413b0(v6->f0x88_64);
            v8 = (struct s_140c442e0_33 *)v6->f0x88_64;
            v9 = v8->f0x2c_32;
            if (v9 != 9 && v9 != 0) goto continue_b35;
            if (v8 != NULL) {
                v8->f0x1c0_64 = 0;
                v10 = v8->f0x1b8_64;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    v8->f0x1b8_64 = 0;
                }
                v8->f0x118_64 = (uint64_t)&g_141a681c8;
                sub_140bdced0(v8);
                sub_14038f780();
            }
            if (v6 != NULL) {
                sub_1404397c0((void *)v6 + 40);
                v6->f0x18_64 = 0;
                v11 = v6->f0x10_64;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    v6->f0x10_64 = 0;
                }
                v6->f0x8_64 = 0;
                v12 = v6->f0x0_64;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    v6->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            v13 = ~v3 + *(uint32_u *)v1;
            if (v13 != 0) {
                v14 = *(uint64_u *)v5;
                memmove(v14 + ((int64_t)v3 << 3), v14 + ((int64_t)v4 << 3), (int64_t)v13 << 3) /* likely */;
            }
            *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
            v15 = (void *)this + 36;
            v16 = sub_1402d7bd0(*(uint32_u *)v1, *(uint32_u *)v15, 8);
            if ((uint32_t)v16 != *(uint32_u *)v15) {
                *(uint32_u *)v15 = v16;
                v17 = *(uint64_u *)v5;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    *(uint64_u *)v5 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            v3 = v3 - 1;
            v4 = v4 - 1;
            v2 = v2 - 8;
        } else {
            if ((uint32_t)VCALL(v7, 9)(v7) /* likely */ == 0) goto continue_b35;
            v18 = (struct s_140c442e0_33 *)v6->f0x88_64;
            v19 = v6->f0x20_32;
            v20 = v19 + 8;
            v21 = v6->f0x10_64;
            if (v21 != 0 && v19 != -8) {
                sub_1402d5360((void *)v18 + 256, v20);
                memcpy(v18->f0x100_64, v21, v20) /* likely */;
            }
            v6->f0x18_32 = 0;
            if (v6->f0x1c_32 != 0) {
                v6->f0x1c_32 = 0;
                v22 = v6->f0x10_64;
                if (v22 != 0) {
                    v6->f0x10_64 = sub_140324c10(v22, 0, 8) /* likely */;
                }
            }
            v6->f0x8_32 = 0;
            if (v6->f0xc_32 != 0) {
                v6->f0xc_32 = 0;
                v23 = v6->f0x0_64;
                if (v23 != 0) {
                    v6->f0x0_64 = sub_140324c10(v23, 0, 8) /* likely */;
                }
            }
            v24 = (void *)v6->f0x90_64;
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1) /* likely */;
            }
            v6->f0x90_64 = 0;
            v25 = (struct s_140c442e0_33 *)v6->f0x88_64;
            sub_140c18360(v25, (void *)v6 + 40, (void *)v25 + 280, 0);
        }
    continue_b35:
        v26 = v3 + 1;
        v2 = v2 + 8;
        v3 = v26;
        v4 = v4 + 1;
    } while (v3 < *(int32_u *)v1);
    return;
}
