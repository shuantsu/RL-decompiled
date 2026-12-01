/* class_141c20438::vf104 @ 0x1407075b0
 * name: class_141c20438::vf104 (vtable); C name class_141c20438__vf104
 * 675 bytes, 40 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140707624 sub_140324c10
 *   0x140707644 memcpy (import)
 *   0x1407076ae sub_140324c10
 *   0x1407076d5 memcpy (import)
 *   0x1407076f5 sub_1406f9c90
 *   0x140707749 (indirect)
 *   0x14070778f sub_140644d40
 *   0x14070781b sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c20438 (slot 104, overrides class_141b7eaa0::vf104; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 104 of 0x141c20438 vtable_141c20438 [code]
 *   slot 104 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 104 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 104 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 104 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 104 of 0x141eda310 vtable_141eda310 [code]
 *   slot 104 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 104 of 0x141edb440 vtable_141edb440 [code]
 *   slot 104 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 104 of 0x141edc570 vtable_141edc570 [code]
 *   slot 104 of 0x141edce08 vtable_141edce08 [code]
 *   slot 104 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf104(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf138 at 0x140833329, through class_141b7eaa0::vf104
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x248_64, f0x250_32, f0x2a0_64 */

struct s_1407075b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407075b0_32) == 596, "");

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407075b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407075b0_33) == 588, "");

struct s_1407075b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1407075b0_35 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407075b0_34) == 120, "");

struct s_1407075b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407075b0_35) == 116, "");

struct s_1407075b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407075b0_37 * */
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407075b0_36) == 193, "");

struct s_1407075b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407075b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407075b0_37) == 136, "");

// 0x1407075b0 class_141c20438__vf104 (675 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf104(struct class_141c20438 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v13, v15, v20, v23, v25, v29;
    int32_t v3, v6, v8, v9, v11, v17, v21, v27, v28;
    struct s_1407075b0_32 *v7;
    uint32_t v10, v14, v26;
    struct s_1407075b0_33 *v12;
    void *v16;
    struct s_1407075b0_34 *v18;
    struct s_1407075b0_35 *v19;
    struct s_1407075b0_36 *v22;
    struct s_1407075b0_37 *v24;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_54 = 0;
    if ((void *)&local_60 == &this->f0x248_64) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = this->f0x250_32;
        if (v6 < 1) {
            v4 = 0;
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v5 = 0;
        } else {
            local_58 = 0;
            local_54 = v6;
            v2 = sub_140324c10(0, (uint32_t)(v6 << 3), 8) /* likely */;
            local_68 = v2;
            local_60 = v2;
            memcpy(v2, this->f0x248_64, (int64_t)(int32_t)this->f0x250_32 << 3) /* likely */;
            v4 = this->f0x250_32;
            v1 = v4;
            v3 = v6;
            v5 = v2;
        }
        local_58 = v4;
    }
    v7 = (struct s_1407075b0_32 *)this->f0x2a0_64;
    if (v7 != NULL) {
        if ((void *)&local_60 != &v7->f0x248_64) {
            v8 = v7->f0x250_32;
            if (v8 >= 1) {
                v9 = (uint32_t)v8 + v1;
                if (v9 > v3) {
                    local_54 = v9;
                    if (v2 == 0) {
                        if (v9 < 1) {
                            v2 = 0;
                            goto L_b12;
                        }
                    }
                    v2 = sub_140324c10(v2, (uint32_t)(v9 << 3), 8) /* likely */;
                    local_68 = v2;
                    local_60 = v2;
                    v5 = v2;
                }
            L_b12:
                memcpy(v2 + ((int64_t)(int32_t)v1 << 3), v7->f0x248_64, (int64_t)(int32_t)v7->f0x250_32 << 3, v2) /* likely */;
                v10 = v7->f0x250_32 + (uint32_t)v1;
                local_58 = v10;
                v4 = v10;
            }
        }
    }
    if ((int32_t)v4 >= 1) {
        v11 = 0;
        do {
            v12 = (struct s_1407075b0_33 *)sub_1406f9c90(*(uint64_u *)v5);
            if (v12 == NULL) goto continue_b34;
            if ((this->f0xf8_8 & 0x10) != 0) goto continue_b34;
            if ((int32_t)v12->f0x248_32 < 1) goto continue_b34;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = v13 << 3;
                v16 = *(ptr_u *)(v15 + v12->f0x240_64);
                if ((uint32_t)VCALL(v16, 81)(v16, this) /* likely */ != 0) break;
                v17 = v14 + 1;
                if (v17 >= (int32_t)v12->f0x248_32) goto continue_b34;
                v13 = v13 + 1;
                v14 = v17;
            }
            v18 = *(ptr_u *)(v15 + v12->f0x240_64);
            if (v18 != NULL) {
                v19 = (struct s_1407075b0_35 *)v18->f0x60_64;
                if ((int32_t)v19->f0x70_32 >= 1) {
                    v20 = 0;
                    v21 = 0;
                    do {
                        v22 = *(ptr_u *)(v20 + v19->f0x68_64);
                        if (v22 == NULL) goto continue_b32;
                        v23 = sub_140644d40();
                        if (v23 != 0) {
                            v24 = (struct s_1407075b0_37 *)v22->f0x50_64;
                            if (v24 == NULL) goto continue_b32;
                            while ((uint64_t)v24 != v23) {
                                v24 = (struct s_1407075b0_37 *)v24->f0x80_64;
                                if (v24 == NULL) goto continue_b32;
                            }
                        }
                        if ((v22->f0xc0_8 & 4) == 0) {
                            *(ptr_u *)shadow_1 = v22;
                            v25 = *(uint64_u *)(v18->f0x70_64 + ((int64_t)v21 << 3));
                            v26 = 1;
                            goto L_b36;
                        }
                    continue_b32:
                        v27 = v21 + 1;
                        v19 = (struct s_1407075b0_35 *)v18->f0x60_64;
                        v20 = v20 + 8;
                        v21 = v27;
                    } while (v21 < (int32_t)v19->f0x70_32);
                }
            }
            this = (struct class_141c20438 *)shadow_0;
        continue_b34:
            v28 = v11 + 1;
            v5 = v5 + 8;
            v11 = v28;
        } while (v11 < (int32_t)local_58);
    }
    *(uint64_u *)shadow_1 = 0;
    v25 = 0;
    v12 = NULL;
    v26 = 0;
L_b36:
    *(uint64_u *)shadow_2 = v25;
    *(ptr_u *)shadow_3 = v12;
    v29 = local_68;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return v26;
}
