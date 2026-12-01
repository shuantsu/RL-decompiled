/* sub_140903f20 @ 0x140903f20
 * 512 bytes, 34 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140903f72 sub_140324820
 *   0x140903fae sub_140324c10
 *   0x140903fe8 sub_1402d7bd0
 *   0x140904008 sub_140324c10
 *   0x140904080 sub_140324c10
 *   0x140904096 memcpy (import)
 *   0x1409040bb sub_140324c10
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c4288 g_1422c4288 read 4
 * class: class_141ce3940 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140903f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x510_64, f0x518_32 */

struct class_141ce3940; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x68_64 */

struct s_140903f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903f20_32) == 428, "");

struct s_140903f20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903f20_33) == 28, "");

// 0x140903f20 sub_140903f20 (512 bytes)
// likely: that there is no result (heuristic)
void sub_140903f20(struct class_141ce3940 *this, struct class_141cdf598 *a2)
{
    int32_t v1, v2, v9, v11, v12, v13, v14, v19, v24;
    uint64_t v3, v4, v5, v6, v7, v10, v15, v17, v21;
    int64_t v8;
    struct s_140903f20_33 *v16;
    void *v18;
    uint32_t v20, v22, v23;

    v1 = *(uint32_u *)(this->f0x68_64 + 424);
    v2 = this->f0x10_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = this->f0x8_64 + v3;
            *(uint64_u *)(v5 + 8) = 0;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    this->f0x10_32 = 0;
    if (this->f0x14_32 != (uint32_t)v1) {
        this->f0x14_32 = v1;
        v7 = this->f0x8_64;
        if (v7 != 0 || v1 >= 1) {
            this->f0x8_64 = sub_140324c10(v7, (uint32_t)(v1 << 5), 8) /* likely */;
        }
    }
    if (*(int32_u *)(this->f0x68_64 + 424) < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = this->f0x10_32;
        v12 = v11 + 1;
        this->f0x10_32 = v12;
        v13 = this->f0x14_32;
        if (v12 > v13) {
            v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 32);
            this->f0x14_32 = v14;
            v15 = this->f0x8_64;
            if (v15 != 0 || v14 >= 1) {
                this->f0x8_64 = sub_140324c10(v15, (uint32_t)(v14 << 5), 8) /* likely */;
            }
        }
        v16 = (struct s_140903f20_33 *)(((int64_t)v11 << 5) + this->f0x8_64);
        if (v16 != NULL) {
            v16->f0x0_64 = 0;
            *(uint64_u *)&v16->f0x8_32 = 0;
            v16->f0x10_32 = 0;
            v16->f0x14_32 = 0xffffffff;
            v16->f0x18_32 = 0;
        }
        if (v8 < 0 || v9 >= (int32_t)a2->f0x518_32) goto continue_b32;
        v17 = a2->f0x510_64 + v10;
        if ((uint64_t)v16 != v17) {
            v18 = (void *)(v17 + 8);
            v19 = *(uint32_u *)v18;
            v16->f0x8_32 = 0;
            v20 = v16->f0xc_32;
            if (v19 < 1) {
                if (v20 != 0) {
                    v16->f0xc_32 = 0;
                    v21 = v16->f0x0_64;
                    if (v21 != 0) {
                        v16->f0x0_64 = sub_140324c10(v21, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v20 != (uint32_t)v19) {
                    v16->f0xc_32 = v19;
                    v16->f0x0_64 = sub_140324c10(v16->f0x0_64, (uint32_t)(v19 << 2), 8) /* likely */;
                }
                memcpy(v16->f0x0_64, *(uint64_u *)v17, (int64_t)*(int32_u *)v18 << 2) /* likely */;
                v16->f0x8_32 = *(uint32_u *)v18;
            }
        }
        v16->f0x14_32 = *(uint32_u *)(v17 + 24);
        v16->f0x10_32 = *(uint8_t *)(v17 + 20);
        if ((*(uint8_t *)(v17 + 16) & 2) == 0) {
            v22 = 0;
            v16->f0x18_32 = v22;
        } else {
            if (*(uint32_u *)&g_1422c4288 == 0) {
                v23 = 1;
            } else {
                v23 = 0;
            }
            v16->f0x18_32 = v23;
        }
    continue_b32:
        v24 = v9 + 1;
        v8 = v8 + 1;
        v9 = v24;
        v10 = v10 + 32;
    } while (v9 < *(int32_u *)(this->f0x68_64 + 424));
    return;
}
