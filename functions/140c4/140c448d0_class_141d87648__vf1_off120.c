/* class_141d87648::vf1_off120 @ 0x140c448d0
 * name: class_141d87648::vf1_off120 (vtable); C name class_141d87648__vf1_off120
 * 402 bytes, 22 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4494a sub_140c413b0
 *   0x140c44966 sub_1403ec2b0
 *   0x140c4498f sub_140324820
 *   0x140c449c3 sub_140324c10
 *   0x140c449e8 sub_140324820
 *   0x140c449fe sub_140bdced0
 *   0x140c44a0b sub_1417096b8
 *   0x140c44a27 sub_140c465c0
 * structure: 13 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 * class: class_141d87648 (slot 1 of its table at +0x78, overrides a base's slot)
 * vtable slots:
 *   slot 1 of 0x141d878e8 vtable_141d878e8 [code]
 * interface:
 *   signature: void class_141d87648__vf1_off120(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140c413b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c448d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c448d0_32) == 48, "");

struct s_140c448d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[152];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c448d0_33) == 456, "");

// 0x140c448d0 class_141d87648__vf1_off120 (402 bytes)
// likely: that there is no result (heuristic)
void class_141d87648__vf1_off120(struct class_141c070c0 *this)
{
    void *v1, *v2, *v5, *v6, *v10, *v11;
    uint64_t v3, v12, v14, v15;
    int32_t v4, v16;
    struct s_140c413b0_0 *v7;
    struct s_140c448d0_32 *v8;
    uint32_t v9;
    struct s_140c448d0_33 *v13;

    v1 = (void *)this + 192;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = (void *)this + 184;
    if (*(int32_u *)v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)((void *)this + 176) + v3);
        v6 = v5 + 40;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b20;
        sub_140c413b0(v7);
        v8 = *(ptr_u *)v6;
        v9 = v8->f0x2c_32;
        if (v9 != 9) {
            if (v9 != 0) goto L_b18;
            *(uint8_t *)(v5 + 16) = 3;
            *(uint32_u *)(v5 + 32) = 0;
            v10 = v5 + 36;
            if (*(uint32_u *)v10 != v9) {
                *(uint32_u *)v10 = 0;
                v11 = v5 + 24;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    *(uint64_u *)v11 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
            v13 = *(ptr_u *)v6;
            if (v13 == NULL) goto L_b17;
            v13->f0x1c0_64 = 0;
            v14 = v13->f0x1b8_64;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                v13->f0x1b8_64 = 0;
            }
        } else {
            sub_1403ec2b0(v5 + 24, (void *)v8 + 440);
            *(uint8_t *)(v5 + 16) = 2;
            v13 = *(ptr_u *)v6;
            if (v13 == NULL) goto L_b17;
            v13->f0x1c0_64 = 0;
            v15 = v13->f0x1b8_64;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                v13->f0x1b8_64 = 0;
            }
        }
        v13->f0x118_64 = (uint64_t)&g_141a681c8;
        sub_140bdced0(v13);
        sub_14038f780();
    L_b17:
        *(uint64_u *)v6 = 0;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    L_b18:
        if (*(uint8_t *)(v5 + 16) != 1) {
            sub_140c465c0((void *)this - 120, v5);
        }
    continue_b20:
        v16 = v4 + 1;
        v3 = v3 + 48;
        v4 = v16;
    } while (v4 < *(int32_u *)v2);
    return;
}
