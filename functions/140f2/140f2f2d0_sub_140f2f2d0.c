/* sub_140f2f2d0 @ 0x140f2f2d0
 * 680 bytes, 43 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2f32d sub_140c147c0
 *   0x140f2f350 memmove (import)
 *   0x140f2f367 sub_1402d7bd0
 *   0x140f2f38b sub_140324c10
 *   0x140f2f3cb sub_1402d7bd0
 *   0x140f2f3ea sub_140324c10
 *   0x140f2f40c sub_14038eaa0
 *   0x140f2f428 wcslen (import)
 *   0x140f2f455 sub_140324c10
 *   0x140f2f472 memcpy (import)
 *   0x140f2f492 sub_1402d7bd0
 *   0x140f2f4b2 sub_140324c10
 *   0x140f2f4f2 sub_14038f780
 *   0x140f2f507 sub_140324820
 *   0x140f2f52d sub_140324820
 *   0x140f2f546 sub_140324820
 *   0x140f2f558 __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141eeefa0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140f2f2d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2f2d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f2d0_1) == 16, "");

struct class_141eeefa0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32 */

struct s_140f2f2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2f2d0_32) == 264, "");

// 0x140f2f2d0 sub_140f2f2d0 (680 bytes)
// likely: the result (heuristic)
int32_t sub_140f2f2d0(struct class_141eeefa0 *this, struct s_140f2f2d0_1 *a2)
{
    int32_t v1, v4, v8, v9, v10, v12, v17, v18, v19, v20;
    uint32_t v2;
    uint64_t v3, v5, v7, v14, v15, v16, v21, v22, v24, v25;
    uint8_t v6;
    void *v11, *v13, *v23;
    uint8_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_158[256];
    uint64_t local_58;

    if ((int32_t)this->f0x20_32 < 1) {
        return 1;
    }
    for (;;) {
        local_180 = 0;
        *(uint64_u *)local_178 = 0;
        local_188 = 0;
        v1 = (uint32_t)sub_140c147c0((void *)this + 24, &local_180, &local_188);
        if (v1 == 0) break;
        v2 = this->f0x20_32;
        if (v2 != (uint32_t)v1) {
            v3 = this->f0x18_64;
            memmove(v3, v3 + v1, (int64_t)(int32_t)(v2 - v1)) /* likely */;
        }
        this->f0x20_32 = this->f0x20_32 - v1;
        v4 = (uint32_t)sub_1402d7bd0(this->f0x20_32, this->f0x24_32, 1);
        if ((uint32_t)v4 != this->f0x24_32) {
            this->f0x24_32 = v4;
            v5 = this->f0x18_64;
            if (v5 != 0 || v4 >= 1) {
                this->f0x18_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
            }
        }
        v6 = local_188;
        if (v6 == 8) {
            *(uint64_u *)local_178 = 0;
            v7 = local_180;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            return 0;
        }
        if (v6 == 1) {
            v8 = *(uint32_u *)local_178;
            if (v8 >= 1) {
                v9 = v8 + 1;
                *(uint32_u *)local_178 = v9;
                v10 = *(uint32_u *)&local_178[4];
                if (v9 <= v10) {
                    v11 = (void *)local_180;
                } else {
                    v12 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 1);
                    *(uint32_u *)&local_178[4] = v12;
                    v11 = (void *)local_180;
                    if (v11 != NULL || v12 >= 1) {
                        v11 = (void *)sub_140324c10(v11, (uint32_t)v12, 8) /* likely */;
                        local_180 = (uint64_t)v11;
                    }
                }
                *(uint8_t *)(v11 + v8) = 0;
                v13 = *(ptr_u *)(sub_14038eaa0(local_158, local_180) + 256);
                if (v13 == NULL || *(uint16_u *)v13 == 0) {
                    v14 = 0;
                } else {
                    v14 = (uint32_t)(wcslen(v13) /* likely */ + 1);
                }
                local_170 = 0;
                *(uint32_u *)local_168 = v14;
                *(uint32_u *)&local_168[4] = v14;
                if ((int32_t)v14 < 1) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                    local_170 = v15;
                    v16 = v15;
                }
                if ((uint32_t)v14 != 0) {
                    memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
                }
                v17 = a2->f0x8_32;
                v18 = v17 + 1;
                a2->f0x8_32 = v18;
                v19 = a2->f0xc_32;
                if (v18 > v19) {
                    v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 16);
                    a2->f0xc_32 = v20;
                    v21 = a2->f0x0_64;
                    if (v21 != 0 || v20 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
                    }
                }
                v22 = ((int64_t)v17 << 4) + a2->f0x0_64;
                *(uint64_u *)v22 = v16;
                local_170 = 0;
                *(uint32_u *)(v22 + 8) = v14;
                *(uint32_u *)(v22 + 12) = v14;
                *(uint64_u *)local_168 = 0;
                v23 = (void *)local_58;
                if (v23 != NULL) {
                    *(uint16_u *)v23 = 0;
                    if (local_58 != (uint64_t)local_158) {
                        sub_14038f780();
                    }
                }
            }
        }
        *(uint64_u *)local_178 = 0;
        v24 = local_180;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_180 = 0;
        }
        if ((int32_t)this->f0x20_32 <= 0) {
            return 1;
        }
    }
    *(uint64_u *)local_178 = 0;
    v25 = local_180;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return 1;
}
