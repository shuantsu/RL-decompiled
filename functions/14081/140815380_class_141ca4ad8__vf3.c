/* class_141ca4ad8::vf3 @ 0x140815380
 * name: class_141ca4ad8::vf3 (vtable); C name class_141ca4ad8__vf3
 * 387 bytes, 27 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081542b memcpy (import)
 *   0x140815478 sub_140324c10
 *   0x1408154f3 sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca4ad8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: void class_141ca4ad8__vf3(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca4ad8::vf2 at 0x14080475f, through class_141ca4ad8::vf3 (vf3__purecall)
 * virtual caller (likely): class_141ca4ad8::vf2 at 0x1408048a6, through class_141ca4ad8::vf3 (vf3__purecall)
 * virtual caller (likely): class_141ca4ad8::vf2 at 0x1408048f4, through class_141ca4ad8::vf3 (vf3__purecall)
 */
struct s_140815380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815380_1) == 424, "");

struct s_140815380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815380_32) == 16, "");

// 0x140815380 class_141ca4ad8__vf3 (387 bytes)
// likely: that there is no result (heuristic)
void class_141ca4ad8__vf3(uint64_t a1, struct s_140815380_1 *a2)
{
    uint64_t v1, v5, v15, v17, v22;
    int32_t v2, v4, v6, v7, v9, v10, v12, v13, v16, v18, v19, v20;
    struct s_140815380_32 *v3;
    void *v8;
    uint32_t v11, v21;
    bool v14;

    if ((int32_t)a2->f0x1a0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a2->f0x198_64);
            v4 = v3->f0x8_32;
            if (v4 < 1) goto continue_b20;
            v5 = 0;
            v6 = 0;
            v7 = v4;
            do {
                v8 = (void *)v3->f0x0_64;
                if (*(uint64_u *)(v8 + v5) != (uint64_t)a2) goto continue_b19;
                v9 = v7 - v6 - 1;
                v10 = v9 > 0 ? 1 : v9;
                if (v10 != 0) {
                    memcpy(v8 + ((int64_t)v6 << 3), v8 + ((int64_t)(v7 - v10) << 3), (int64_t)v10 << 3, v8) /* likely */;
                }
                v11 = v3->f0x8_32;
                v12 = v3->f0xc_32;
                v13 = v11 - 1;
                v3->f0x8_32 = v13;
                if (v13 < v12) {
                    v14 = v13 < 0;
                } else {
                    if (v13 <= 0) {
                        v15 = 0;
                        goto L_b14;
                    }
                    v14 = v13 < 0;
                }
                if (v14) {
                    v16 = v11 + 2;
                } else {
                    v16 = v13;
                }
                v15 = (uint32_t)(((uint64_t)(uint32_t)(v16 >> 2) << 2) + 4);
            L_b14:
                if ((uint32_t)v15 != (uint32_t)v12) {
                    v3->f0xc_32 = v15;
                    v17 = v3->f0x0_64;
                    if (v17 != 0 || (int32_t)v15 >= 1) {
                        v3->f0x0_64 = sub_140324c10(v17, (uint32_t)(v15 << 3), 8) /* likely */;
                    }
                }
                v6 = v6 - 1;
                v5 = v5 - 8;
            continue_b19:
                v18 = v3->f0x8_32;
                v19 = v6 + 1;
                v5 = v5 + 8;
                v6 = v19;
                v7 = v18;
            } while (v6 < v7);
        continue_b20:
            v20 = v2 + 1;
            v1 = v1 + 8;
            v2 = v20;
        } while (v2 < (int32_t)a2->f0x1a0_32);
    }
    v21 = a2->f0x1a4_32;
    a2->f0x1a0_32 = 0;
    if (v21 != 0) {
        a2->f0x1a4_32 = 0;
        v22 = a2->f0x198_64;
        if (v22 != 0) {
            a2->f0x198_64 = sub_140324c10(v22, 0, 8) /* likely */;
        }
    }
    return;
}
