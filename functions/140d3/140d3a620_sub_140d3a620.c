/* sub_140d3a620 @ 0x140d3a620
 * 1175 bytes, 53 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3060, unwind sub_1419f3080
 * calls:
 *   0x140d3a68f sub_140324c10
 *   0x140d3a6a2 atexit
 *   0x140d3a6ee (indirect)
 *   0x140d3a718 sub_1402d7bd0
 *   0x140d3a73b sub_140324c10
 *   0x140d3a7a8 memmove (import)
 *   0x140d3a7c5 sub_1402d7bd0
 *   0x140d3a7f5 sub_140324c10
 *   0x140d3a808 sub_14038f5c0
 *   0x140d3a84e sub_1402d5360
 *   0x140d3a866 memcpy (import)
 *   0x140d3a88b sub_1402d7bd0
 *   0x140d3a8b3 sub_140324c10
 *   0x140d3a8eb sub_140396550
 *   0x140d3a94c memcpy (import)
 *   0x140d3a985 memmove (import)
 *   0x140d3a9a2 sub_1402d7bd0
 *   0x140d3a9d2 sub_140324c10
 *   0x140d3a9fe sub_140324c10
 *   0x140d3aa29 sub_140324c10
 *   0x140d3aa52 sub_1402d7bd0
 *   0x140d3aa7a sub_140324c10
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0eac0 u"Unable to retrieve voice data from Steam. Result: %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250eee0 g_14250eee0 read|write 8
 *   0x14250eee8 g_14250eee8 read|write 4
 *   0x14250eeec g_14250eeec read|write 4
 *   0x14250eef0 g_14250eef0 read|write 4
 * class: class_141e19ec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140d3a620(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3a620_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3a620_2) == 10, "");

struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x118_32, f0x124_32, f0x128_64, f0x130_32, f0x134_32, f0x188_64, f0x190_32, f0x194_32 */

struct s_140d3a620_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3a620_32) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d3a620_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3a620_33) == 48, "");

// 0x140d3a620 sub_140d3a620 (1175 bytes)
// likely: the result (heuristic)
uint64_t sub_140d3a620(struct class_141e19ec0 *this, uint64_t a2, struct s_140d3a620_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v19, v21, v22;
    void *v2;
    uint64_t v3, v8, v10, v11, v15, v16, v17, v23, v24, v25, v27, v29, v33, v34;
    int32_t v6, v7, v12, v13, v14, v20, v26, v28, v30, v31, v32;
    struct s_140d3a620_32 *v9;
    struct s_140d3a620_33 *v18;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x10_32 != 0 || this->f0x118_32 != 0) {
        v1 = *(uint32_u *)&g_14250eef0;
        if (((uint8_t)v1 & 1) == 0) {
            *(uint32_u *)&g_14250eef0 = v1 | 1;
            *(uint64_u *)&g_14250eee0 = 0;
            *(uint32_u *)&g_14250eee8 = 1024;
            *(uint32_u *)&g_14250eeec = 1024;
            *(uint64_u *)&g_14250eee0 = sub_140324c10(0, 1024, 8) /* likely */;
            atexit(sub_141a487c0);
        }
        shadow_0 = 0;
        do {
            v2 = *(ptr_u *)&g_14250dd30;
            v3 = VCALL(v2, 10)(v2, 1, *(uint64_u *)&g_14250eee0, *(uint32_u *)&g_14250eee8, &shadow_0, 0, 0, 0, 0, 0) /* likely */;
            v4 = shadow_0;
            if (v4 <= *(uint32_u *)&g_14250eee8) {
                v5 = v4;
                continue;
            }
            *(uint32_u *)&g_14250eee8 = v4;
            v6 = *(uint32_u *)&g_14250eeec;
            if ((int32_t)v4 <= v6) {
                v5 = v4;
                continue;
            }
            v7 = (uint32_t)sub_1402d7bd0(v4, (uint32_t)v6, 1);
            *(uint32_u *)&g_14250eeec = v7;
            v8 = *(uint64_u *)&g_14250eee0;
            if (v8 != 0 || v7 >= 1) {
                *(uint64_u *)&g_14250eee0 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
            }
            v5 = shadow_0;
        } while ((uint32_t)v3 == 4);
        if ((uint32_t)v3 != 0) {
            if ((uint32_t)v3 - 2 >= 2) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"Unable to retrieve voice data from Steam. Result: %d", (uint8_t)v3) /* likely */;
            }
        } else if (v5 != 0) {
            if (this->f0x190_32 == 0) {
                v9 = (struct s_140d3a620_32 *)sub_14038f5c0(48) /* likely */;
                local_28 = (uint64_t)v9;
                if (v9 != NULL) {
                    v9->f0x0_32 = 0;
                    v9->f0x8_64 = 0;
                    v9->f0x10_64 = 0;
                    v9->f0x18_16 = 0;
                    v9->f0x20_64 = 0;
                    v9->f0x28_64 = 0;
                }
            } else {
                v9 = *(ptr_u *)(this->f0x188_64 + ((int64_t)(int32_t)this->f0x190_32 << 3) - 8);
                this->f0x190_32 = this->f0x190_32 - 1;
                v10 = sub_1402d7bd0(this->f0x190_32, this->f0x194_32, 8);
                if ((uint32_t)v10 != this->f0x194_32) {
                    this->f0x194_32 = v10;
                    v11 = this->f0x188_64;
                    if (v11 != 0 || (int32_t)v10 >= 1) {
                        this->f0x188_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
                    }
                }
            }
            this->f0x124_32 = this->f0x124_32 + 1;
            v9->f0x0_32 = this->f0x124_32;
            sub_1402d5360((void *)v9 + 8, shadow_0);
            memcpy(v9->f0x8_64, *(uint64_u *)&g_14250eee0, shadow_0) /* likely */;
            v12 = this->f0x130_32;
            v13 = v12 + 1;
            this->f0x130_32 = v13;
            v14 = this->f0x134_32;
            if (v13 > v14) {
                v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                this->f0x134_32 = v15;
                v16 = this->f0x128_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    this->f0x128_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0x128_64 + ((int64_t)v12 << 3)) = v9;
        }
    }
    if (this->f0x130_32 == 0) {
        *(uint32_u *)a4 = 0;
        v17 = 0x80004005;
    } else {
        v18 = *(ptr_u *)this->f0x128_64;
        v19 = *(uint32_u *)a4 - 12;
        v20 = v18->f0x10_32 - v18->f0x18_16 - v19;
        v21 = ((v20 >> 31) & v20) + v19;
        a3->f0x0_32 = v18->f0x0_32;
        a3->f0x4_16 = v18->f0x18_16;
        a3->f0x6_16 = v21;
        a3->f0x8_16 = v18->f0x10_16;
        memcpy((void *)a3 + 12, v18->f0x18_16 + v18->f0x8_64, v21) /* likely */;
        *(uint32_u *)a4 = v21 + 12;
        v18->f0x18_16 = v18->f0x18_16 + (uint16_t)v21;
        if (v18->f0x18_16 < (int32_t)v18->f0x10_32) {
            return 0;
        }
        v22 = this->f0x130_32;
        if (v22 != 1) {
            v23 = this->f0x128_64;
            memmove(v23, v23 + 8, (int64_t)(int32_t)(v22 - 1) << 3) /* likely */;
        }
        this->f0x130_32 = this->f0x130_32 - 1;
        v24 = sub_1402d7bd0(this->f0x130_32, this->f0x134_32, 8);
        if ((uint32_t)v24 != this->f0x134_32) {
            this->f0x134_32 = v24;
            v25 = this->f0x128_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                this->f0x128_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
            }
        }
        v18->f0x0_32 = 0;
        v26 = v18->f0x14_32;
        v18->f0x10_32 = 0;
        if (v26 <= -1) {
            v18->f0x14_32 = 0;
            v27 = v18->f0x8_64;
            if (v27 != 0) {
                v18->f0x8_64 = sub_140324c10(v27, 0, 8) /* likely */;
            }
        }
        v18->f0x18_16 = 0;
        v28 = v18->f0x2c_32;
        v18->f0x28_32 = 0;
        if (v28 <= -1) {
            v18->f0x2c_32 = 0;
            v29 = v18->f0x20_64;
            if (v29 != 0) {
                v18->f0x20_64 = sub_140324c10(v29, 0, 8) /* likely */;
            }
        }
        v30 = this->f0x190_32;
        v31 = v30 + 1;
        this->f0x190_32 = v31;
        v32 = this->f0x194_32;
        if (v31 > v32) {
            v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 8);
            this->f0x194_32 = v33;
            v34 = this->f0x188_64;
            if (v34 != 0 || (int32_t)v33 >= 1) {
                this->f0x188_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x188_64 + ((int64_t)v30 << 3)) = v18;
        v17 = 0;
    }
    return v17;
}
