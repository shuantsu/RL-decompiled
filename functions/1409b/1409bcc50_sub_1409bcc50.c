/* sub_1409bcc50 @ 0x1409bcc50
 * 375 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bcc9b sub_1402d86e0
 *   0x1409bcce1 (indirect)
 *   0x1409bccf8 sub_1402d86e0
 *   0x1409bcd4d sub_1402d86e0
 *   0x1409bcd84 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd5ad8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1409bcc50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd5ad8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x68_64, f0x70_32 */

struct s_1409bcc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcc50_32) == 28, "");

struct s_1409bcc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcc50_33) == 44, "");

struct s_1409bcc50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcc50_34) == 28, "");

// 0x1409bcc50 sub_1409bcc50 (375 bytes)
// likely: the result (heuristic)
int32_t sub_1409bcc50(struct class_141bd5ad8 *this)
{
    uint64_t v1, v2;
    int32_t v3, v6, v8;
    void *v4, *v7, *v9;
    struct s_1409bcc50_33 *v5;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    local_2c = 1;
    local_38 = (uint64_t)this + 16;
    local_28 = (uint64_t)this + 32;
    local_30 = 0;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (this->f0x38_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v1 = *(uint32_u *)local_1c;
    }
    for (;;) {
        if ((int32_t)v1 < 0 || (int32_t)v1 >= *(int32_u *)(local_28 + 24)) {
            if ((int32_t)this->f0x70_32 < 1) {
                return 1;
            }
            v2 = 0;
            v3 = 0;
            do {
                v4 = (void *)this->f0x68_64;
                local_30 = 0;
                local_2c = 1;
                local_20 = 0xffffffff;
                v5 = *(ptr_u *)(v4 + v2);
                local_38 = (uint64_t)v5;
                *(uint32_u *)local_1c = 0;
                *(uint32_u *)&local_1c[4] = 0;
                local_28 = (uint64_t)v5 + 16;
                if (v5->f0x28_32 == 0) {
                    v6 = 0;
                L_b12:
                    if (v6 < 0 || v6 >= *(int32_u *)(local_28 + 24)) goto continue_1409bcd95;
                    v7 = *(ptr_u *)(*(uint64_u *)local_38 + (int64_t)v6 * 24 + 8);
                    if (v7 != NULL) {
                        if ((uint32_t)VCALL(v7, 11)(v7, (void *)this + 264) /* likely */ == 0) {
                            return 0;
                        }
                    }
                    local_20 = local_20 & ~local_2c;
                }
                sub_1402d86e0(&local_30);
                v6 = *(uint32_u *)local_1c;
                goto L_b12;
            continue_1409bcd95:
                v8 = v3 + 1;
                v2 = v2 + 8;
                v3 = v8;
            } while (v3 < (int32_t)this->f0x70_32);
            return 1;
        }
        v9 = *(ptr_u *)(*(uint64_u *)local_38 + (int64_t)(int32_t)v1 * 24 + 8);
        if (v9 == NULL) goto continue_b7;
        if ((uint32_t)VCALL(v9, 11)(v9, (void *)this + 264, v1) /* likely */ != 0) goto continue_b7;
        return 0;
    continue_b7:
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v1 = *(uint32_u *)local_1c;
    }
}
