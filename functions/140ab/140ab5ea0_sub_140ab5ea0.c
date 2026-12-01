/* sub_140ab5ea0 @ 0x140ab5ea0
 * 936 bytes, 62 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab5eed sub_140324c10
 *   0x140ab5efb sub_140330b40
 *   0x140ab5f36 sub_140324c10
 *   0x140ab5f44 sub_140330b40
 *   0x140ab5f78 sub_140afae90
 *   0x140ab5f9e (indirect)
 *   0x140ab5fc0 sub_140afbc10
 *   0x140ab5fcc sub_140afde90
 *   0x140ab6012 sub_140afbc10
 *   0x140ab601e sub_140afde90
 *   0x140ab6102 memmove (import)
 *   0x140ab611f sub_1402d7bd0
 *   0x140ab614f sub_140324c10
 *   0x140ab61a8 memmove (import)
 *   0x140ab61c5 sub_1402d7bd0
 *   0x140ab61f5 sub_140324c10
 * structure: 36 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d20 g_142508d20 read|write 8
 * class: class_141d2e9e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ab5ea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1d0_64, f0x1e0_64, f0x230_64, f0x238_32, f0x23c_32, f0x240_64, f0x248_32, f0x24c_32 */

struct s_140ab5ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5ea0_32) == 132, "");

struct s_140ab5ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5ea0_33) == 200, "");

struct s_140ab5ea0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ab5ea0_35 * */
    uint8_t _pad_0x58[24];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[43];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[51];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5ea0_34) == 213, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ab5ea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ab5ea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5ea0_35) == 136, "");

// 0x140ab5ea0 sub_140ab5ea0 (936 bytes)
// likely: that there is no result (heuristic)
void sub_140ab5ea0(struct class_141d2e9e0 *this)
{
    int32_t v1, v9, v16, v20, v21, v24, v28, v29, v32;
    uint64_t v2, v3, v8, v19, v22, v23, v27, v30, v31;
    uint32_t v4, v6;
    int64_t v5;
    struct s_140ab5ea0_33 *v7;
    struct s_140ab5ea0_34 *v10, *v13;
    void *v11, *v17, *v18, *v25, *v26;
    struct s_140ab5ea0_35 *v12, *v14;
    uint8_t v15;

    v1 = *(uint32_u *)(this->f0x8_64 + 128);
    this->f0x238_32 = 0;
    if (this->f0x23c_32 != (uint32_t)v1) {
        this->f0x23c_32 = v1;
        v2 = this->f0x230_64;
        if (v2 != 0 || v1 >= 1) {
            this->f0x230_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    sub_140330b40((void *)this + 560, (uint32_t)v1);
    this->f0x248_32 = 0;
    if (this->f0x24c_32 != (uint32_t)v1) {
        this->f0x24c_32 = v1;
        v3 = this->f0x240_64;
        if (v3 != 0 || v1 >= 1) {
            this->f0x240_64 = sub_140324c10(v3, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    sub_140330b40((void *)this + 576, (uint32_t)v1);
    if (v1 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_140ab5ea0_33 *)sub_140afae90(this->f0x8_64, v4);
        if ((int32_t)v7->f0x78_32 < 1) goto continue_b59;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + v7->f0x70_64);
            if ((uint32_t)VCALL(v10, 88)(v10) /* likely */ != 2) goto continue_b58;
            v11 = *(ptr_u *)&g_142508d20;
            if (v11 == NULL) {
                *(uint64_u *)&g_142508d20 = sub_140afbc10(u"Engine");
                sub_140afde90();
                v11 = *(ptr_u *)&g_142508d20;
                if (v11 == NULL) goto L_b21;
            }
            v12 = (struct s_140ab5ea0_35 *)v10->f0x50_64;
            if (v12 == NULL) goto continue_b58;
            while (v12 != v11) {
                v12 = (struct s_140ab5ea0_35 *)v12->f0x80_64;
                if (v12 == NULL) goto continue_b58;
            }
            if (v11 == NULL) {
            L_b21:
                *(uint64_u *)&g_142508d20 = sub_140afbc10(u"Engine");
                sub_140afde90();
                v11 = *(ptr_u *)&g_142508d20;
                if (v11 == NULL) {
                    v13 = v10;
                    goto L_b27;
                }
            }
            v14 = (struct s_140ab5ea0_35 *)v10->f0x50_64;
            while (v14 != NULL) {
                if (v14 == v11) {
                    v13 = v10;
                    goto L_b27;
                }
                v14 = (struct s_140ab5ea0_35 *)v14->f0x80_64;
            }
            v13 = NULL;
        L_b27:
            if ((v13->f0x74_8 & 1) == 0 && (v13->f0xa0_8 & 1) == 0 && (v13->f0xd4_8 & 1) == 0) goto continue_b58;
            v15 = v13->f0x70_8;
            if (v15 != 0) {
                if (v15 != 1) goto continue_b58;
                *(ptr_u *)(this->f0x240_64 + (v5 << 3)) = v13;
                if (v5 == 0) {
                    this->f0x1e0_64 = *(uint64_u *)this->f0x240_64;
                }
            } else {
                *(ptr_u *)(this->f0x230_64 + (v5 << 3)) = v13;
                if (v5 == 0) {
                    this->f0x1d0_64 = *(uint64_u *)this->f0x230_64;
                }
            }
            v16 = v7->f0xc0_32;
            if (v16 >= 1) {
                v17 = (void *)v7->f0xb8_64;
                v18 = v17;
                v19 = 0;
                while (*(uint64_u *)v18 != (uint64_t)v10) {
                    v20 = (uint32_t)v19 + 1;
                    if (v20 >= v16) goto L_b47;
                    v18 = v18 + 8;
                    v19 = (uint32_t)v20;
                }
                v21 = ~(uint32_t)v19 + v16;
                if (v21 != 0) {
                    memmove(v17 + (v19 << 3), v17 + ((int64_t)(int32_t)(v19 + 1) << 3), (int64_t)v21 << 3, v19) /* likely */;
                }
                v7->f0xc0_32 = v7->f0xc0_32 - 1;
                v22 = sub_1402d7bd0(v7->f0xc0_32, v7->f0xc4_32, 8);
                if ((uint32_t)v22 != v7->f0xc4_32) {
                    v7->f0xc4_32 = v22;
                    v23 = v7->f0xb8_64;
                    if (v23 != 0 || (int32_t)v22 >= 1) {
                        v7->f0xb8_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                    }
                }
            }
        L_b47:
            v24 = v7->f0xb0_32;
            if (v24 < 1) goto continue_b58;
            v25 = (void *)v7->f0xa8_64;
            v26 = v25;
            v27 = 0;
            while (*(uint64_u *)v26 != (uint64_t)v10) {
                v28 = (uint32_t)v27 + 1;
                if (v28 >= v24) goto continue_b58;
                v26 = v26 + 8;
                v27 = (uint32_t)v28;
            }
            v29 = ~(uint32_t)v27 + v24;
            if (v29 != 0) {
                memmove(v25 + (v27 << 3), v25 + ((int64_t)(int32_t)(v27 + 1) << 3), (int64_t)v29 << 3, v27) /* likely */;
            }
            v7->f0xb0_32 = v7->f0xb0_32 - 1;
            v30 = sub_1402d7bd0(v7->f0xb0_32, v7->f0xb4_32, 8);
            if ((uint32_t)v30 == v7->f0xb4_32) goto continue_b58;
            v7->f0xb4_32 = v30;
            v31 = v7->f0xa8_64;
            if (v31 != 0 || (int32_t)v30 >= 1) {
                v7->f0xa8_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
            }
        continue_b58:
            v32 = v9 + 1;
            v8 = v8 + 8;
            v9 = v32;
        } while (v9 < (int32_t)v7->f0x78_32);
    continue_b59:
        v5 = v5 + 1;
        v6 = v6 + 1;
        v4 = v6;
    } while (v5 < v1);
    return;
}
