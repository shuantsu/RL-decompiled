/* sub_140f12b60 @ 0x140f12b60
 * 1071 bytes, 32 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f12b8c sub_140f76300
 *   0x140f12c53 sub_140ee2450
 *   0x140f12c72 sub_140e9caf0
 *   0x140f12c86 sub_140e9c8d0
 *   0x140f12c90 sub_140eec7f0
 *   0x140f12caf sub_1402d7bd0
 *   0x140f12cd1 sub_140324c10
 *   0x140f12d56 sub_140f4a0e0
 *   0x140f12d9d sub_140ee3030
 *   0x140f12dbc sub_140e9caf0
 *   0x140f12dcf sub_140e9c8d0
 *   0x140f12dd9 sub_140eec7f0
 *   0x140f12df8 sub_1402d7bd0
 *   0x140f12e1a sub_140324c10
 *   0x140f12eac sub_140ee3030
 *   0x140f12ecb sub_140e9caf0
 *   0x140f12ede sub_140e9c8d0
 *   0x140f12ee8 sub_140eec7f0
 *   0x140f12f07 sub_1402d7bd0
 *   0x140f12f29 sub_140324c10
 *   0x140f12f4f sub_140f728a0
 * tail calls:
 *   sub_140f728a0
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f12b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64, f0x50_32, f0x58_64, f0x60_32, f0x68_64, f0x70_32 */

struct s_140f12b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_1) == 112, "");

struct s_140f12b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_140f12b60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_32) == 24, "");

struct s_140f12b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[91];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[40];
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_33) == 384, "");

struct s_140f12b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_140f12b60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_34) == 24, "");

struct s_140f12b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f12b60_37 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[500];
    uint64_t f0x290_64; /* struct s_140f12b60_36 * */
    uint8_t _pad_0x298[128];
    uint8_t f0x318_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_35) == 793, "");

struct s_140f12b60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_36) == 604, "");

struct s_140f12b60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f12b60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_37) == 136, "");

struct s_140f12b60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_140f12b60_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_38) == 24, "");

struct s_140f12b60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[464];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12b60_39) == 624, "");

// 0x140f12b60 sub_140f12b60 (1071 bytes)
// likely: that there is no result (heuristic)
void sub_140f12b60(struct class_141ef04f0 *this, struct s_140f12b60_1 *a2)
{
    struct s_140f12b60_32 *v1;
    void *v2;
    struct s_140f12b60_33 *v3;
    uint32_t v4, v8, v22, v25, v36, v37, v38;
    float v5, v7, v21;
    uint8_t v6;
    uint16_t v9, v26, v39;
    uint64_t v10, v14, v15, v17, v19, v23, v27, v31, v32, v34, v40, v44, v45;
    int32_t v11, v12, v13, v28, v29, v30, v41, v42, v43;
    struct s_140f12b60_34 *v16;
    struct s_140f12b60_35 *v18;
    struct s_140f12b60_36 *v20;
    struct s_140f12b60_37 *v24;
    struct s_140f12b60_38 *v33;
    struct s_140f12b60_39 *v35;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint64_u *)shadow_0 = this->f0x20_64;
    sub_140f76300(a2, shadow_0);
    v1 = (struct s_140f12b60_32 *)this->f0x48_64;
    v2 = (void *)v1 + (int64_t)(int32_t)this->f0x50_32 * 24;
    while (v1 != v2) {
        v3 = (struct s_140f12b60_33 *)v1->f0x10_64;
        *(uint16_u *)shadow_0 = v1->f0x8_16;
        v4 = v3->f0x13c_32;
        v5 = v3->f0x178_f32;
        v6 = v3->f0xdc_8;
        local_4c = v3->f0x138_32;
        local_44 = v3->f0x140_32;
        local_54 = v3->f0x148_32;
        v7 = v3->f0x17c_f32;
        local_48 = v4;
        local_58 = v3->f0x144_32;
        local_50 = v3->f0x14c_32;
        sub_140ee2450(&shadow_2, a2, shadow_0, v6, &local_4c, &local_58, v5 + v5, v7 + v7);
        v8 = shadow_2;
        a2->f0x46_8 = 1;
        v9 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        sub_140e9caf0(a2, 6, v8);
        sub_140e9c8d0(a2, 4, 4, 0);
        v10 = sub_140eec7f0(a2, v9);
        v11 = a2->f0x68_32;
        v12 = a2->f0x6c_32;
        v13 = v11 + 1;
        a2->f0x68_32 = v13;
        if (v13 <= v12) goto continue_b6;
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 4);
        a2->f0x6c_32 = v14;
        v15 = a2->f0x60_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a2->f0x60_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
        }
    continue_b6:
        v1 = (void *)v1 + 24;
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v11 << 2)) = v10;
    }
    v16 = (struct s_140f12b60_34 *)this->f0x58_64;
    v17 = ((int64_t)(int32_t)this->f0x60_32 << 5) + (uint64_t)v16;
    while ((uint64_t)v16 != v17) {
        v18 = (struct s_140f12b60_35 *)v16->f0x10_64;
        *(uint16_u *)shadow_0 = v16->f0x8_16;
        v19 = v18->f0x90_64;
        v20 = (struct s_140f12b60_36 *)v18->f0x290_64;
        local_48 = (uint32_t)(v19 >> 32);
        v21 = v18->f0x98_f32;
        local_4c = v19;
        local_44 = as_u32(v21 - v20->f0x258_f32);
        if (v18 == NULL) {
            v22 = 1;
        } else {
            v23 = sub_140f4a0e0();
            if (v23 != 0) {
                v24 = (struct s_140f12b60_37 *)v18->f0x50_64;
                if (v24 == NULL) {
                    v22 = 1;
                    goto L_b16;
                }
                while ((uint64_t)v24 != v23) {
                    v24 = (struct s_140f12b60_37 *)v24->f0x80_64;
                    if (v24 == NULL) {
                        v22 = 1;
                        goto L_b16;
                    }
                }
            }
            if (v18->f0x318_8 != 2) {
                v22 = 1;
            } else {
                v22 = 0;
            }
        }
    L_b16:
        sub_140ee3030(&shadow_2, a2, shadow_0, &local_4c, v22);
        v25 = shadow_2;
        a2->f0x46_8 = 1;
        v26 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        sub_140e9caf0(a2, 6, v25);
        sub_140e9c8d0(a2, 4, 5, 0);
        v27 = sub_140eec7f0(a2, v26);
        v28 = a2->f0x68_32;
        v29 = a2->f0x6c_32;
        v30 = v28 + 1;
        a2->f0x68_32 = v30;
        if (v30 <= v29) goto continue_b20;
        v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 4);
        a2->f0x6c_32 = v31;
        v32 = a2->f0x60_64;
        if (v32 != 0 || (int32_t)v31 >= 1) {
            a2->f0x60_64 = sub_140324c10(v32, (uint32_t)(v31 << 2), 8) /* likely */;
        }
    continue_b20:
        v16 = (void *)v16 + 32;
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v28 << 2)) = v27;
    }
    v33 = (struct s_140f12b60_38 *)this->f0x68_64;
    v34 = ((int64_t)(int32_t)this->f0x70_32 << 5) + (uint64_t)v33;
    if ((uint64_t)v33 == v34) {
        sub_140f728a0(this, 0, a2);
        sub_140f728a0(this, 1, a2); return;
    }
    do {
        *(uint16_u *)shadow_0 = v33->f0x8_16;
        v35 = (struct s_140f12b60_39 *)v33->f0x10_64;
        v36 = v35->f0x94_32;
        local_4c = v35->f0x90_32;
        v37 = v35->f0x26c_32;
        local_44 = v35->f0x98_32;
        local_48 = v36;
        sub_140ee3030(&shadow_2, a2, shadow_0, &local_4c, v37);
        v38 = shadow_2;
        a2->f0x46_8 = 1;
        v39 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        sub_140e9caf0(a2, 6, v38);
        sub_140e9c8d0(a2, 4, 19, 0);
        v40 = sub_140eec7f0(a2, v39);
        v41 = a2->f0x68_32;
        v42 = a2->f0x6c_32;
        v43 = v41 + 1;
        a2->f0x68_32 = v43;
        if (v43 <= v42) goto continue_b28;
        v44 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v42, 4);
        a2->f0x6c_32 = v44;
        v45 = a2->f0x60_64;
        if (v45 != 0 || (int32_t)v44 >= 1) {
            a2->f0x60_64 = sub_140324c10(v45, (uint32_t)(v44 << 2), 8) /* likely */;
        }
    continue_b28:
        v33 = (void *)v33 + 32;
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v41 << 2)) = v40;
    } while ((uint64_t)v33 != v34);
    sub_140f728a0(this, 0, a2);
    sub_140f728a0(this, 1, a2); return;
}
