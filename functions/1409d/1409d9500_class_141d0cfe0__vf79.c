/* class_141d0cfe0::vf79 @ 0x1409d9500
 * name: class_141d0cfe0::vf79 (vtable); C name class_141d0cfe0__vf79
 * 1044 bytes, 38 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d9560 sub_1403ada40
 *   0x1409d9591 sub_1403b9410
 *   0x1409d95c6 sub_1402d7bd0
 *   0x1409d95ee sub_140324c10
 *   0x1409d965a sub_1402d7bd0
 *   0x1409d9681 sub_140324c10
 *   0x1409d96fe sub_1402d7bd0
 *   0x1409d971f sub_140324c10
 *   0x1409d9782 sub_140b65470
 *   0x1409d97d3 sub_140324c10
 *   0x1409d97f6 memcpy (import)
 *   0x1409d9806 sub_1403c4d50
 *   0x1409d9831 sub_140396550
 *   0x1409d984a sub_140324820
 *   0x1409d9876 sub_1402d7bd0
 *   0x1409d989e sub_140324c10
 *   0x1409d98e0 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d08980 u"Failed to create instance of class %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fbe88 g_1424fbe88 read 8
 * class: class_141d0cfe0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d0cfe0 vtable_141d0cfe0 [code]
 * interface:
 *   signature: void class_141d0cfe0__vf79(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0cfe0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xf8_64, f0x100_32, f0x104_32, f0x108_64 */

struct s_1409d9500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9500_32) == 60, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1409d9500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64; /* struct s_1409d9500_34 * */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9500_33) == 160, "");

struct s_1409d9500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9500_34) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409d9500 class_141d0cfe0__vf79 (1044 bytes)
// likely: that there is no result (heuristic)
void class_141d0cfe0__vf79(struct class_141d0cfe0 *this)
{
    uint64_t v1, v2, v8, v9, v11, v13, v15, v19, v20, v24, v27, v28, v34, v35, v36;
    int32_t v3, v5, v6, v7, v14, v16, v17, v18, v22, v23, v29, v31, v32, v33, v38, v39;
    struct s_1409d9500_32 *v4;
    struct s_1403b9410_1 *v10;
    uint32_t v12;
    struct s_1409d9500_33 *v21, *v26, *v37;
    struct s_1409d9500_34 *v25, *v30;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0xb0_32 < 1) {
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */; return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0xa8_64 + v2);
        if (v4 == NULL) {
            v5 = this->f0x100_32;
            v6 = v5 + 1;
            this->f0x100_32 = v6;
            v7 = this->f0x104_32;
            if (v6 > v7) {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
                this->f0x104_32 = v8;
                v9 = this->f0xf8_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    this->f0xf8_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0xf8_64 + ((int64_t)v5 << 3)) = 0;
        } else {
            shadow_0 = 0;
            v10 = (struct s_1403b9410_1 *)sub_1403ada40();
            v11 = sub_1403b9410(v4, v10, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            this->f0x108_64 = v11;
            if (v11 == 0) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_38);
                    v12 = *(uint32_u *)local_30;
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 16;
                    *(uint32_u *)&local_30[4] = 16;
                    v13 = sub_140324c10(0, 32, 8) /* likely */;
                    local_38 = v13;
                    v14 = *(uint32_u *)local_30;
                    if (v14 == 0) {
                        v12 = v14;
                    } else {
                        memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                        v12 = *(uint32_u *)local_30;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create instance of class %s", v12 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_30 = 0;
                v15 = local_38;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_38 = 0;
                }
            } else {
                v16 = this->f0x100_32;
                v17 = v16 + 1;
                this->f0x100_32 = v17;
                v18 = this->f0x104_32;
                if (v17 > v18) {
                    v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
                    this->f0x104_32 = v19;
                    v20 = this->f0xf8_64;
                    if (v20 != 0 || (int32_t)v19 >= 1) {
                        this->f0xf8_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(this->f0xf8_64 + ((int64_t)v16 << 3)) = this->f0x108_64;
                if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) goto continue_b36;
                v21 = (struct s_1409d9500_33 *)this->f0x108_64;
                if (v21->f0x98_32 != 0) goto continue_b36;
                v21->f0x98_32 = 1;
                v22 = v21->f0x9c_32;
                if (v22 <= 0) {
                    v23 = (uint32_t)sub_1402d7bd0(1, (uint32_t)v22, 136);
                    v21->f0x9c_32 = v23;
                    v24 = v21->f0x90_64;
                    if (v24 != 0 || v23 >= 1) {
                        v21->f0x90_64 = sub_140324c10(v24, (uint32_t)(v23 * 136), 8) /* likely */;
                    }
                }
                v25 = (struct s_1409d9500_34 *)v21->f0x90_64;
                *(uint128_u *)v25 = 0;
                *(uint128_u *)((void *)v25 + 16) = 0;
                *(uint128_u *)((void *)v25 + 32) = 0;
                *(uint128_u *)((void *)v25 + 48) = 0;
                *(uint128_u *)((void *)v25 + 64) = 0;
                *(uint128_u *)((void *)v25 + 80) = 0;
                *(uint128_u *)((void *)v25 + 96) = 0;
                *(uint128_u *)&v25->f0x70_32 = 0;
                v25->f0x80_64 = 0;
                v26 = (struct s_1409d9500_33 *)this->f0x108_64;
                if ((int32_t)v26->f0x80_32 < 1) goto continue_b36;
                v27 = 0;
                v28 = 0;
                v29 = 0;
                do {
                    v30 = (struct s_1409d9500_34 *)v26->f0x90_64;
                    v31 = v30->f0x70_32;
                    v32 = v31 + 1;
                    v30->f0x70_32 = v32;
                    v33 = v30->f0x74_32;
                    if (v32 <= v33) goto continue_b21;
                    v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 24);
                    v30->f0x74_32 = v34;
                    v35 = v30->f0x68_64;
                    if (v35 != 0 || (int32_t)v34 >= 1) {
                        v30->f0x68_64 = sub_140324c10(v35, (uint32_t)(v34 * 3) << 3, 8) /* likely */;
                    }
                continue_b21:
                    v36 = v30->f0x68_64 + (int64_t)v31 * 24;
                    *(uint128_u *)v36 = 0;
                    *(uint64_u *)(v36 + 16) = 0;
                    v37 = (struct s_1409d9500_33 *)this->f0x108_64;
                    *(uint32_u *)(v28 + *(uint64_u *)(v37->f0x90_64 + 104)) = *(uint32_u *)(v27 + v37->f0x78_64);
                    sub_140b65470(*(uint64_u *)(*(uint64_u *)(this->f0x108_64 + 144) + 104) + (((int64_t)v29 * 3 + 1) << 3), 100);
                    v38 = v29 + 1;
                    v26 = (struct s_1409d9500_33 *)this->f0x108_64;
                    v27 = v27 + 4;
                    v28 = v28 + 24;
                    v29 = v38;
                } while (v29 < (int32_t)v26->f0x80_32);
            }
        }
    continue_b36:
        v39 = v3 + 1;
        v2 = v2 + 8;
        v3 = v39;
    } while (v3 < (int32_t)this->f0xb0_32);
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */; return;
}
