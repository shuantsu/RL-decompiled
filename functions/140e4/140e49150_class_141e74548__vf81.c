/* class_141e74548::vf81 @ 0x140e49150
 * name: class_141e74548::vf81 (vtable); C name class_141e74548__vf81
 * 1057 bytes, 41 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e491c6 sub_1403a9c70
 *   0x140e491d8 (indirect)
 *   0x140e491f6 sub_1402ea820
 *   0x140e49229 sub_1403a9c70
 *   0x140e4923b (indirect)
 *   0x140e49258 sub_140e33c00
 *   0x140e49280 sub_140e65040
 *   0x140e492a0 sub_14039d920
 *   0x140e492ec sub_1402d7bd0
 *   0x140e49313 sub_140324c10
 *   0x140e49378 sub_140324c10
 *   0x140e49399 memcpy (import)
 *   0x140e493c5 sub_140324c10
 *   0x140e493e6 memcpy (import)
 *   0x140e493f5 sub_1403c4d50
 *   0x140e49433 sub_1403963c0
 *   0x140e49446 sub_140324820
 *   0x140e49451 rand (import)
 *   0x140e4946e sub_14039d920
 *   0x140e494b4 sub_140324c10
 *   0x140e494d1 memcpy (import)
 *   0x140e494ed sub_140e19e70
 *   0x140e49500 sub_140324820
 *   0x140e4950c sub_140e49b80
 *   0x140e49513 sub_140e4b040
 *   0x140e49540 (indirect)
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e5a930 u"RPC Error (retry): Service=%s, Type=%s, Code=%d, Message=%s,..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142386660 g_142386660 read|write 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512940 g_142512940 read 8
 *   0x142512c90 g_142512c90 read 8
 *   0x1425131d8 g_1425131d8 read 8
 * class: class_141e74548 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141e74548 vtable_141e74548 [code]
 * interface:
 *   signature: void class_141e74548__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e49150_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e49150_34 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49150_2) == 132, "");

struct s_140e49150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e49150_32 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140e49150_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49150_1) == 32, "");

struct class_141e74548; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x98_64, f0xa0_32, f0xa4_32 */

struct s_140e49150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49150_32) == 120, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140e33c00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e49150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49150_33) == 121, "");

struct s_140e49150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49150_34) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e49150 class_141e74548__vf81 (1057 bytes)
// likely: that there is no result (heuristic)
void class_141e74548__vf81(struct class_141e74548 *this, struct s_140e49150_1 *a2, struct s_140e49150_2 *a3)
{
    struct s_140e49150_2 *v1;
    struct s_140e49150_32 *v2, *v7, *v30, *v36;
    uint64_t v3, v8, v18, v19, v21, v25, v27, v29, v31, v32, v39, v40;
    struct s_1402ea820_0 *v4;
    void *v5, *v6;
    struct s_140e33c00_0 *v9;
    struct s_140e49150_33 *v10;
    int32_t v11, v14, v15, v16, v17, v26, v28, v37, v38;
    uint128_t v12;
    uint32_t v13, v20, v22, v24;
    struct s_140e49150_34 *v23;
    float v33, v34, v35;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        v1 = (struct s_140e49150_2 *)a2->f0x18_64;
        if (v1 == NULL) goto L_b8;
        a3 = v1;
    }
    v2 = (struct s_140e49150_32 *)a2->f0x0_64;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_68 = a3->f0x60_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 536);
    ((fn_t)v3)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_142512c90, 0), local_68, 0) /* likely */;
    v4 = *(ptr_u *)&local_68[8];
    if (v4 != NULL) {
        if (a3->f0x70_32 == 0) {
            v5 = (void *)&g_141a682c0;
            a3 = (struct s_140e49150_2 *)sub_1402ea820(v4, v5, a3->f0x78_32);
        } else {
            v6 = (void *)a3->f0x68_64;
            a3 = (struct s_140e49150_2 *)sub_1402ea820(v4, v6, a3->f0x78_32);
        }
    }
L_b8:
    v7 = (struct s_140e49150_32 *)a2->f0x0_64;
    if (a3 == NULL) {
        sub_140e4b040(v7);
        *(ptr_u *)local_68 = this;
        *(uint64_u *)&local_68[8] = a2->f0x0_64;
        this->vt->vf69(this, *(uint64_u *)&g_142512940, (void *)this + 272, local_68, 0) /* likely */;
    } else {
        *(ptr_u *)local_68 = v7;
        *(ptr_u *)&local_68[8] = a3;
        v8 = (uint64_t)this->vt->vf67;
        ((fn_t)v8)(this, sub_1403a9c70(this, *(uint64_u *)&g_1425131d8, 0), local_68, 0) /* likely */;
        v9 = (struct s_140e33c00_0 *)this->f0x88_64;
        if (v9 != NULL) {
            v10 = (struct s_140e49150_33 *)sub_140e33c00(v9, a2->f0x0_64 + 96, a3->f0x7c_64);
            if (v10 != NULL) {
                v11 = a2->f0x10_32;
                if (v11 < (int32_t)v10->f0x70_32) {
                    v12 = sub_140e65040((uint32_t)v11, (void *)v10 + 104, v10->f0x78_8 & 1);
                    *(uint128_u *)local_68 = *(uint128_u *)a2;
                    *(uint128_u *)local_58 = *(uint128_u *)&a2->f0x10_32;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint32_u *)local_58 = *(uint32_u *)local_58 + 1;
                    *(float_u *)&local_58[4] = (float)(as_f64((uint64_t)sub_14039d920()) + (double)as_f32((uint32_t)v12));
                    v13 = *(uint32_u *)&g_142386660;
                    *(uint32_u *)&local_68[8] = v13;
                    *(uint32_u *)&g_142386660 = v13 + 1;
                    v14 = this->f0xa0_32;
                    v15 = v14 + 1;
                    this->f0xa0_32 = v15;
                    v16 = this->f0xa4_32;
                    if (v15 > v16) {
                        v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 32);
                        this->f0xa4_32 = v17;
                        v18 = this->f0x98_64;
                        if (v18 != 0 || v17 >= 1) {
                            this->f0x98_64 = sub_140324c10(v18, (uint32_t)(v17 << 5), 8) /* likely */;
                        }
                    }
                    v19 = ((int64_t)v14 << 5) + this->f0x98_64;
                    *(uint128_u *)v19 = *(uint128_u *)local_68;
                    *(uint128_u *)(v19 + 16) = *(uint128_u *)local_58;
                    v20 = a2->f0x10_32;
                    if (a3->f0x70_32 == 0) {
                        v21 = (uint64_t)&g_141a682c0;
                    } else {
                        v21 = a3->f0x68_64;
                    }
                    v22 = a3->f0x78_32;
                    v23 = (struct s_140e49150_34 *)a3->f0x60_64;
                    if (v23 != NULL) {
                        if (v23->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v23 + 72, local_68);
                            v24 = *(uint32_u *)&local_68[8];
                        } else {
                            *(uint64_u *)local_68 = 0;
                            *(uint32_u *)&local_68[8] = 16;
                            *(uint32_u *)&local_68[12] = 16;
                            v25 = sub_140324c10(0, 32, 8) /* likely */;
                            *(uint64_u *)local_68 = v25;
                            v26 = *(uint32_u *)&local_68[8];
                            if (v26 == 0) {
                                v24 = v26;
                            } else {
                                memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                                v24 = *(uint32_u *)&local_68[8];
                            }
                        }
                    } else {
                        *(uint64_u *)local_68 = 0;
                        *(uint32_u *)&local_68[8] = 5;
                        *(uint32_u *)&local_68[12] = 5;
                        v27 = sub_140324c10(v23, 10, 8) /* likely */;
                        *(uint64_u *)local_68 = v27;
                        v28 = *(uint32_u *)&local_68[8];
                        if (v28 == 0) {
                            v24 = v28;
                        } else {
                            memcpy(v27, u"None", (int64_t)v28 << 1) /* likely */;
                            v24 = *(uint32_u *)&local_68[8];
                        }
                    }
                    v29 = v24 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0;
                    v30 = (struct s_140e49150_32 *)a2->f0x0_64;
                    if (v30->f0x68_32 == 0) {
                        v31 = (uint64_t)&g_141a682c0;
                    } else {
                        v31 = v30->f0x60_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"RPC Error (retry): Service=%s, Type=%s, Code=%d, Message=%s, failures=#%d", v31, v29, v22, v21, v20) /* likely */;
                    *(uint64_u *)&local_68[8] = 0;
                    v32 = *(uint64_u *)local_68;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                    }
                    return;
                }
            }
        }
        v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) / 32767.0f;
        v34 = *(float_u *)(a2->f0x0_64 + 116);
        v35 = (float)(as_f64((uint64_t)sub_14039d920()) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v34 * v33 + v34))));
        v36 = (struct s_140e49150_32 *)a2->f0x0_64;
        shadow_2 = (uint64_t)local_68;
        v37 = v36->f0x68_32;
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = v37;
        *(uint32_u *)&local_68[12] = v37;
        if (v37 < 1) {
            v38 = v37;
            v39 = 0;
        } else {
            v39 = sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
            *(uint64_u *)local_68 = v39;
            v38 = *(uint32_u *)&local_68[8];
        }
        if (v38 != 0) {
            memcpy(v39, v36->f0x60_64, (int64_t)v38 << 1) /* likely */;
        }
        *(float_u *)local_58 = v35;
        sub_140e19e70((void *)this + 184, &shadow_2, local_68, 0);
        *(uint64_u *)&local_68[8] = 0;
        v40 = *(uint64_u *)local_68;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
        }
        sub_140e49b80(a2->f0x0_64, a3);
    }
    return;
}
