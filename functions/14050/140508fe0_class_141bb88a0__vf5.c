/* class_141bb88a0::vf5 @ 0x140508fe0
 * name: class_141bb88a0::vf5 (vtable); C name class_141bb88a0__vf5
 * 1607 bytes, 81 blocks, 414 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050901c sub_140314130
 *   0x140509066 sub_1404f8c20
 *   0x140509079 sub_140324820
 *   0x1405090a1 sub_140324c10
 *   0x1405090c2 sub_1402dae00
 *   0x1405090d1 sub_140324820
 *   0x1405090e7 sub_140324820
 *   0x1405090f6 sub_1404f8c20
 *   0x14050912f (indirect)
 *   0x140509149 (indirect)
 *   0x140509156 sub_14037a890
 *   0x14050917f (indirect)
 *   0x140509199 (indirect)
 *   0x1405091ae sub_14038f5c0
 *   0x1405092aa (indirect)
 *   0x1405092be (indirect)
 *   0x1405092cb sub_1404f7b20
 *   0x1405092de sub_1404f7b20
 *   0x1405092f1 sub_1404f7b20
 *   0x140509304 sub_1404f7b20
 *   0x140509320 sub_1404f7b20
 *   0x140509333 sub_1404f7b20
 *   0x140509341 sub_14043afe0
 *   0x14050936f (indirect)
 *   0x14050938d (indirect)
 *   0x1405093cf (indirect)
 *   0x1405093ed (indirect)
 *   0x14050943f (indirect)
 *   0x14050945d (indirect)
 *   0x1405094af (indirect)
 *   0x1405094cd (indirect)
 *   0x14050951f (indirect)
 *   0x14050953d (indirect)
 *   0x14050957f (indirect)
 *   0x140509599 (indirect)
 *   0x1405095bc sub_1404f7980
 *   0x1405095df (indirect)
 *   0x1405095fc (indirect)
 *   0x140509606 __security_check_cookie
 * structure: 35 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141bd7778 g_141bd7778 stored
 *   0x1423b0ce0 g_1423b0ce0 read 4
 * class: class_141bb88a0 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x141bb88a0 vtable_141bb88a0 [code]
 *   slot 5 of 0x141d5dce0 vtable_141d5dce0 [code]
 * interface:
 *   signature: void class_141bb88a0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140508fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140508fe0_1) == 84, "");

struct class_141bb88a0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_64, f0xd0_32 */

struct class_141bd7778; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (28 in all) */

struct s_1404f7b20_1; /* likely: accessed elsewhere (types.h) */

// 0x140508fe0 class_141bb88a0__vf5 (1607 bytes)
// likely: that there is no result (heuristic)
void class_141bb88a0__vf5(struct class_141bb88a0 *this, struct s_140508fe0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v15, v18, v23, v26, v29, v35;
    void *v5, *v8, *v32;
    int32_t v6, v7, v9, v10, v16, v17, v19, v20, v24, v25, v27, v28, v30, v31, v33, v34, v36, v37;
    struct class_141bd7778 *v11, *v12;
    uint32_t v13, v14, v21, v22;
    uint8_t local_a8[8];
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint8_t local_98[4];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_40;

    sub_140314130(a2, (void *)this + 40);
    if (a2->f0x1c_32 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3fffe) == 0) {
        sub_1404f8c20(a2, (void *)this + 56);
    } else {
        *(ptr_u *)local_a8 = &local_88;
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        local_58 = 0;
        local_48 = 0;
        local_40 = 0;
        sub_1404f8c20(a2, &local_88);
        local_40 = 0;
        v1 = local_48;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
            local_48 = 0;
        }
        *(uint32_u *)local_80 = 0;
        if (*(uint32_u *)&local_80[4] != 0) {
            *(uint32_u *)&local_80[4] = 0;
            v2 = local_88;
            if (v2 != 0) {
                local_88 = sub_140324c10(v2, 0, 8) /* likely */;
            }
        }
        local_58 = 0;
        *(uint32_u *)local_60 = 0;
        if (*(uint32_u *)&local_60[4] != 0) {
            *(uint32_u *)&local_60[4] = 0;
            sub_1402dae00(local_78, 0);
        }
        v3 = local_68;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v4 = local_88;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 136, 4) /* likely */;
    } else {
        v5 = (void *)this + 139;
        v6 = 3;
        do {
            VCALL(a2, 1)(a2, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    sub_14037a890(a2, (void *)this + 152) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 200, 4) /* likely */;
    } else {
        v8 = (void *)this + 203;
        v9 = 3;
        do {
            VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if ((int32_t)a2->f0x8_32 > 655) {
        sub_14043afe0(a2, (void *)this + 8);
    } else {
        v11 = (struct class_141bd7778 *)sub_14038f5c0(224) /* likely */;
        *(ptr_u *)local_a8 = v11;
        if (v11 != NULL) {
            *(uint128_u *)v11 = 0;
            v11->f0x8_32 = 1;
            v11->f0xc_32 = 1;
            v11->vt = (void *)&g_141bd7778;
            v11->f0x10_64 = 0;
            v11->f0x18_64 = 0;
            v11->f0x20_64 = 0;
            v11->f0x28_64 = 0;
            v11->f0x30_64 = 0;
            v11->f0x38_64 = 0;
            v11->f0x40_64 = 0;
            v11->f0x48_64 = 0;
            v11->f0x50_64 = 0;
            v11->f0x58_64 = 0;
            v11->f0x60_64 = 0;
            v11->f0x68_64 = 0;
            v11->f0x70_64 = 0;
            v11->f0x78_64 = 0;
            v11->f0x80_64 = 0;
            v11->f0x88_64 = 0;
            v11->f0x90_64 = 0;
            v11->f0x98_64 = 0;
            v11->f0xa0_64 = 0;
            v11->f0xa8_64 = 0;
            v11->f0xb0_64 = 0;
            v11->f0xb8_64 = 0;
            v11->f0xc0_64 = 0;
            v11->f0xc8_64 = 0;
            v11->f0xd0_64 = 0;
            v11->f0xd8_64 = 0;
        }
        this->f0xa8_64 = (uint64_t)&v11->f0x10_64;
        v12 = (struct class_141bd7778 *)this->f0xb0_64;
        this->f0xb0_64 = (uint64_t)v11;
        if (v12 != NULL) {
            v13 = v12->f0x8_32;
            v12->f0x8_32 = v13 - 1;
            if (v13 == 1) {
                v12->vt->vf0(v12) /* likely */;
                v14 = v12->f0xc_32;
                v12->f0xc_32 = v14 - 1;
                if (v14 == 1) {
                    v12->vt->vf1(v12) /* likely */;
                }
            }
        }
        sub_1404f7b20(a2, this->f0xa8_64);
        sub_1404f7b20(a2, this->f0xa8_64 + 16);
        sub_1404f7b20(a2, this->f0xa8_64 + 32);
        sub_1404f7b20(a2, this->f0xa8_64 + 48);
        if ((int32_t)a2->f0x8_32 >= 647) {
            sub_1404f7b20(a2, this->f0xa8_64 + 64);
            sub_1404f7b20(a2, this->f0xa8_64 + 80);
        }
    }
    *(uint32_u *)local_a0 = this->f0xd0_32 & 1;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, local_a0, 4) /* likely */;
    } else {
        v15 = (uint64_t)&local_a0[3];
        v16 = 3;
        do {
            VCALL(a2, 1)(a2, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    this->f0xd0_32 = this->f0xd0_32 & 0xfffffffe;
    this->f0xd0_32 = this->f0xd0_32 | (*(uint32_u *)local_a0 & 1);
    *(uint32_u *)local_9c = (this->f0xd0_32 >> 1) & 1;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, local_9c, 4) /* likely */;
    } else {
        v18 = (uint64_t)&local_9c[3];
        v19 = 3;
        do {
            VCALL(a2, 1)(a2, v18, 1) /* likely */;
            v20 = v19 - 1;
            v18 = v18 - 1;
            v19 = v20;
        } while (v19 > -1);
    }
    v21 = ((*(uint32_u *)local_9c & 1) << 1) | (this->f0xd0_32 & 0xfffffffd);
    this->f0xd0_32 = v21;
    if ((int32_t)a2->f0x8_32 < 558) {
        v22 = v21;
    } else {
        *(uint32_u *)local_a8 = (v21 >> 2) & 1;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, local_a8, 4) /* likely */;
        } else {
            v23 = (uint64_t)&local_a8[3];
            v24 = 3;
            do {
                VCALL(a2, 1)(a2, v23, 1) /* likely */;
                v25 = v24 - 1;
                v23 = v23 - 1;
                v24 = v25;
            } while (v24 > -1);
        }
        this->f0xd0_32 = this->f0xd0_32 & 0xfffffffb;
        this->f0xd0_32 = this->f0xd0_32 | ((*(uint32_u *)local_a8 & 1) << 2);
        v22 = this->f0xd0_32;
    }
    if ((int32_t)a2->f0x8_32 >= 645) {
        *(uint32_u *)local_a8 = (v22 >> 3) & 1;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, local_a8, 4) /* likely */;
        } else {
            v26 = (uint64_t)&local_a8[3];
            v27 = 3;
            do {
                VCALL(a2, 1)(a2, v26, 1) /* likely */;
                v28 = v27 - 1;
                v26 = v26 - 1;
                v27 = v28;
            } while (v27 > -1);
        }
        this->f0xd0_32 = this->f0xd0_32 & 0xfffffff7;
        this->f0xd0_32 = this->f0xd0_32 | ((*(uint32_u *)local_a8 & 1) << 3);
        v22 = this->f0xd0_32;
    }
    if ((int32_t)a2->f0x8_32 >= 647) {
        *(uint32_u *)local_a8 = (v22 >> 4) & 1;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, local_a8, 4) /* likely */;
        } else {
            v29 = (uint64_t)&local_a8[3];
            v30 = 3;
            do {
                VCALL(a2, 1)(a2, v29, 1) /* likely */;
                v31 = v30 - 1;
                v29 = v29 - 1;
                v30 = v31;
            } while (v30 > -1);
        }
        this->f0xd0_32 = this->f0xd0_32 & 0xffffffef;
        this->f0xd0_32 = this->f0xd0_32 | ((*(uint32_u *)local_a8 & 1) << 4);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 204, 4) /* likely */;
    } else {
        v32 = (void *)this + 207;
        v33 = 3;
        do {
            VCALL(a2, 1)(a2, v32, 1) /* likely */;
            v34 = v33 - 1;
            v32 = v32 - 1;
            v33 = v34;
        } while (v33 > -1);
    }
    if ((int32_t)a2->f0x8_32 >= 529 && (int32_t)a2->f0x10_32 >= 0) {
        this->f0xd0_32 = this->f0xd0_32 | 0x20;
    }
    sub_1404f7980(a2, (void *)this + 184);
    *(uint32_u *)local_98 = 0;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, local_98, 4) /* likely */;
    } else {
        v35 = (uint64_t)&local_98[3];
        v36 = 3;
        do {
            VCALL(a2, 1)(a2, v35, 1) /* likely */;
            v37 = v36 - 1;
            v35 = v35 - 1;
            v36 = v37;
        } while (v36 > -1);
    }
    return;
}
