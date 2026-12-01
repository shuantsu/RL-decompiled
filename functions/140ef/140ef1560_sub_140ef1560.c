/* sub_140ef1560 @ 0x140ef1560
 * 691 bytes, 39 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef160a sub_1402d7bd0
 *   0x140ef1623 sub_140324c10
 *   0x140ef163d memcpy (import)
 *   0x140ef164f sub_14038eaa0
 *   0x140ef166b wcslen (import)
 *   0x140ef1695 sub_140324c10
 *   0x140ef16b2 memcpy (import)
 *   0x140ef16d5 sub_1402d7bd0
 *   0x140ef16f7 sub_140324c10
 *   0x140ef1744 sub_14038f780
 *   0x140ef175d sub_140324820
 *   0x140ef17a4 memmove (import)
 *   0x140ef17bb sub_1402d7bd0
 *   0x140ef17df sub_140324c10
 *   0x140ef17f3 __security_check_cookie
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141eeef88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140ef1560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef1560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1560_1) == 16, "");

struct class_141eeef88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

struct s_140ef1560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1560_32) == 264, "");

// 0x140ef1560 sub_140ef1560 (691 bytes)
// likely: the result (heuristic)
uint64_t sub_140ef1560(struct class_141eeef88 *this, struct s_140ef1560_1 *a2)
{
    int32_t v1, v5, v11, v12, v15, v20, v21, v22, v23;
    uint32_t v2, v9, v27;
    uint64_t v3, v4, v6, v7, v8, v10, v17, v18, v19, v24, v25, v28, v29;
    void *v13, *v14, *v16, *v26;
    uint8_t local_1a8[32];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = this->f0x18_32;
    if (v1 < 1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1a8;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v2;
        v8 = this->f0x10_64 + v3;
        if (*(uint8_t *)v8 != 10) {
            v4 = (uint32_t)v4 + 1;
            v3 = v3 + 1;
        } else {
            v9 = v4;
            if ((int32_t)v4 <= v5) {
                v10 = v3;
            } else if (*(uint8_t *)(v8 - 1) != 13) {
                v10 = v3;
            } else {
                v9 = v4 - 1;
                v10 = v3 - 1;
            }
            v11 = v9 - v5;
            if (v11 >= 1) {
                local_188 = 0;
                *(uint32_u *)&local_180[4] = 0;
                v12 = v11 + 1;
                *(uint32_u *)local_180 = v12;
                if (v12 < 1) {
                    v13 = NULL;
                    v14 = NULL;
                } else {
                    v15 = (uint32_t)sub_1402d7bd0((uint32_t)v12, 0, 1);
                    *(uint32_u *)&local_180[4] = v15;
                    if (v15 < 1) {
                        v13 = NULL;
                        v14 = NULL;
                    } else {
                        v13 = (void *)sub_140324c10(0, (uint32_t)v15, 8) /* likely */;
                        local_188 = (uint64_t)v13;
                        v14 = v13;
                    }
                }
                memcpy(v13, v5 + this->f0x10_64, (int64_t)v11) /* likely */;
                *(uint8_t *)(v14 + (v10 - v6)) = 0;
                v16 = *(ptr_u *)(sub_14038eaa0(local_158, v14) + 256);
                if (v16 == NULL || *(uint16_u *)v16 == 0) {
                    v17 = 0;
                } else {
                    v17 = (uint32_t)(wcslen(v16) /* likely */ + 1);
                }
                local_178 = 0;
                *(uint32_u *)local_170 = v17;
                *(uint32_u *)&local_170[4] = v17;
                if ((int32_t)v17 < 1) {
                    v18 = 0;
                    v19 = 0;
                } else {
                    v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_178 = v18;
                    v19 = v18;
                }
                if ((uint32_t)v17 != 0) {
                    memcpy(v18, v16, (int64_t)(int32_t)v17 << 1) /* likely */;
                }
                v20 = a2->f0x8_32;
                v21 = v20 + 1;
                a2->f0x8_32 = v21;
                v22 = a2->f0xc_32;
                if (v21 > v22) {
                    v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 16);
                    a2->f0xc_32 = v23;
                    v24 = a2->f0x0_64;
                    if (v24 != 0 || v23 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 4), 8) /* likely */;
                    }
                }
                v25 = ((int64_t)v20 << 4) + a2->f0x0_64;
                *(uint64_u *)v25 = v19;
                local_178 = 0;
                *(uint32_u *)(v25 + 8) = v17;
                *(uint32_u *)(v25 + 12) = v17;
                *(uint64_u *)local_170 = 0;
                v26 = (void *)local_58;
                if (v26 != NULL) {
                    *(uint16_u *)v26 = 0;
                    if (local_58 != (uint64_t)local_158) {
                        sub_14038f780();
                    }
                }
                *(uint64_u *)local_180 = 0;
                if (v14 != NULL) {
                    sub_140324820(v14) /* likely */;
                    local_188 = 0;
                }
                v7 = this->f0x18_32;
            }
            v4 = (uint32_t)(v4 + 1);
            v3 = v3 + 1;
            v5 = v4;
            v6 = v3;
        }
        v2 = v7;
    } while ((int32_t)v4 < (int32_t)v7);
    if (v5 < 1) {
        return v7;
    }
    v27 = this->f0x18_32;
    if (v27 != (uint32_t)v5) {
        v28 = this->f0x10_64;
        memmove(v28, v5 + v28, (int64_t)(int32_t)(v27 - v5), 0) /* likely */;
    }
    this->f0x18_32 = this->f0x18_32 - v5;
    v7 = sub_1402d7bd0(this->f0x18_32, this->f0x1c_32, 1);
    if ((uint32_t)v7 != this->f0x1c_32) {
        this->f0x1c_32 = v7;
        v29 = this->f0x10_64;
        if (v29 != 0 || (int32_t)v7 >= 1) {
            v7 = sub_140324c10(v29, (uint32_t)v7, 8) /* likely */;
            this->f0x10_64 = v7;
        }
    }
    return v7;
}
