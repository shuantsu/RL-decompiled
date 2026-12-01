/* sub_1410959b0 @ 0x1410959b0
 * 1169 bytes, 66 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410959f1 sub_1410941b0
 *   0x141095a2a sub_14109c4c0
 *   0x141095a32 sub_141095e50
 *   0x141095ace sub_141097bd0
 *   0x141095af5 sub_141098590
 *   0x141095b01 sub_14109a8d0
 *   0x141095b56 sub_141097bd0
 *   0x141095b6e sub_1410976e0
 *   0x141095bbc (indirect)
 *   0x141095bf6 sub_14109c810
 *   0x141095c2c (indirect)
 *   0x141095c33 void AK::MemoryMgr::Free(int, void*)
 *   0x141095c52 sub_14109c810
 *   0x141095c84 (indirect)
 *   0x141095c8b void AK::MemoryMgr::Free(int, void*)
 *   0x141095cf3 sub_14109c810
 *   0x141095d1c (indirect)
 *   0x141095d63 (indirect)
 *   0x141095d6a void AK::MemoryMgr::Free(int, void*)
 *   0x141095d93 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141095dc4 sub_14109c580
 *   0x141095e02 sub_141096050
 *   0x141095e13 sub_1410952d0
 * structure: 31 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22490 g_141f22490 stored
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f224b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410959b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x62_8, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0xa4_8 */

struct s_1410941b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410959b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_1410959b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410959b0_32) == 304, "");

struct s_1410959b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410959b0_33) == 64, "");

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410959b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1410959b0_34 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1410959b0_35 * */
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410959b0_34) == 34, "");

struct s_1410959b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410959b0_35) == 154, "");

struct s_1410959b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410959b0_36 * */
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[45];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410959b0_36) == 154, "");

struct class_141f22490; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_64, f0x28_32 */

struct s_1410959b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410959b0_37) == 52, "");

// 0x1410959b0 sub_1410959b0 (1169 bytes)
// likely: that there is no result (heuristic)
void sub_1410959b0(struct class_141f224b0 *this, struct class_141f23690 *a2)
{
    void *v1;
    uint64_t v2, v17, v30;
    struct s_1410959b0_32 *v3;
    struct s_1410959b0_33 *v4;
    uint32_t v5, v7, v8, v16, v25, v31, v40;
    struct s_1410976e0_0 *v6, *v15, *v18;
    int32_t v9, v10, v11, v12, v13, v14, v19, v21, v22, v23, v35;
    struct s_1410959b0_34 *v20, *v24, *v26, *v28, *v33, *v34, *v36;
    struct s_1410959b0_35 *v27;
    struct s_1410959b0_36 *v29, *v32;
    struct class_141f22490 *v37;
    struct s_1410959b0_37 *v38;
    int64_t v39;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0xa4_8 == 0) {
        return;
    }
    v2 = sub_1410941b0(this->f0x10_64, v1);
    v3 = (struct s_1410959b0_32 *)a2->f0x50_64;
    local_50 = (uint64_t)v3;
    v4 = (struct s_1410959b0_33 *)v3->f0x128_64;
    local_48 = (uint64_t)v4;
    v5 = v4->f0x20_32 & 0x1f;
    if (v5 == 8) {
        return;
    }
    if ((this->f0x62_8 & 1) != 0) {
        v6 = (struct s_1410976e0_0 *)this->f0x80_64;
        v7 = v4->f0x3c_32;
        v8 = v4->f0x30_32 - (uint32_t)((int64_t)((int32_t)v4->f0x28_32 * (uint64_t)*(uint32_u *)&g_14238fe74) / 1000);
        local_40 = (uint64_t)v4 + 52;
        v9 = (uint32_t)v2 - v8;
        v10 = (int32_t)v2 > v9 ? (uint32_t)v2 : (uint32_t)v9;
        v11 = (uint32_t)v2 - v7;
        v12 = v10 > v11 ? v10 : v11;
        v13 = v12 < 0 ? 0 : v12;
        shadow_2 = v4->f0x24_32;
        shadow_0 = v13;
        if ((uint32_t)sub_141097bd0(v6, (uint32_t)v13, v5, &shadow_2, 0, &shadow_0) != 1) {
            return;
        }
        for (;;) {
            v14 = shadow_0;
            v15 = (struct s_1410976e0_0 *)this->f0x80_64;
            local_58 = v14;
            v16 = (uint32_t)((uint32_t)v14 + sub_141098590(v15));
            v17 = sub_14109a8d0(v3, v16);
            v18 = (struct s_1410976e0_0 *)this->f0x80_64;
            shadow_2 = v17;
            v19 = (uint32_t)v17 - v7 + (uint32_t)v2;
            if (v19 > v14) goto continue_141095b22;
            if (v14 >= (int32_t)sub_1410976e0(v18)) break;
            v20 = (struct s_1410959b0_34 *)this->f0x78_64;
            v21 = v14 + v8;
            shadow_0 = v21;
            v22 = v14 - (uint32_t)v17 + v7;
            shadow_3 = v22;
            v23 = v21 < v22 ? v21 : v22;
            v24 = NULL;
            while (v20 != NULL) {
                v25 = (uint32_t)VCALL(v20, 1)(v20) /* likely */;
                if (v25 == 0) {
                    if ((int32_t)v20->f0x10_32 >= v23 && v20->f0x18_64 == a2->f0x50_64) {
                        if ((uint8_t)sub_14109c810(a2, v20->f0x20_16) == 0) {
                            v26 = (struct s_1410959b0_34 *)v20->f0x8_64;
                            if ((uint64_t)v20 != this->f0x78_64) {
                                v24->f0x8_64 = (uint64_t)v26;
                            } else {
                                this->f0x78_64 = (uint64_t)v26;
                            }
                            if ((uint64_t)v20 == this->f0x70_64) {
                                this->f0x70_64 = (uint64_t)v24;
                            }
                            VCALL(v20, 0)(v20, 0) /* likely */;
                            AK__MemoryMgr__Free(0) /* likely */;
                            v20 = v26;
                            continue;
                        }
                    }
                } else if (v25 == 1 && (int32_t)v20->f0x10_32 >= v23) {
                    v27 = (struct s_1410959b0_35 *)v20->f0x18_64;
                    if (v27->f0x90_64 == a2->f0x50_64) {
                        if ((uint8_t)sub_14109c810(a2, v27->f0x98_16) != 0) {
                            v28 = (struct s_1410959b0_34 *)v20->f0x8_64;
                            if ((uint64_t)v20 != this->f0x78_64) {
                                v24->f0x8_64 = (uint64_t)v28;
                            } else {
                                this->f0x78_64 = (uint64_t)v28;
                            }
                            if ((uint64_t)v20 == this->f0x70_64) {
                                this->f0x70_64 = (uint64_t)v24;
                            }
                            VCALL(v20, 0)(v20, 0) /* likely */;
                            AK__MemoryMgr__Free(0) /* likely */;
                            v20 = v28;
                            continue;
                        }
                    }
                }
                v24 = v20;
                v20 = (struct s_1410959b0_34 *)v20->f0x8_64;
            }
            v29 = (struct s_1410959b0_36 *)this->f0x38_64;
            if (v29 == NULL) {
                v30 = (uint32_t)v17;
            } else {
                v31 = shadow_0;
                do {
                    v32 = (struct s_1410959b0_36 *)v29->f0x8_64;
                    if ((v29->f0x62_8 & 0xf) > 1 || v29->f0x90_64 != a2->f0x50_64) goto continue_b57;
                    if ((uint8_t)sub_14109c810(a2, v29->f0x98_16) != 0) goto continue_b57;
                    v33 = (struct s_1410959b0_34 *)this->f0x78_64;
                    if (v33 != NULL) {
                        v34 = NULL;
                        do {
                            if ((uint32_t)VCALL(v33, 1)(v33) /* likely */ != 1 || v33->f0x18_64 != (uint64_t)v29) {
                                v34 = v33;
                                v33 = (struct s_1410959b0_34 *)v33->f0x8_64;
                            } else {
                                v35 = shadow_0;
                                if ((int32_t)v33->f0x10_32 <= v35) {
                                    v31 = v35;
                                    goto continue_b57;
                                }
                                v36 = (struct s_1410959b0_34 *)v33->f0x8_64;
                                if ((uint64_t)v33 != this->f0x78_64) {
                                    v34->f0x8_64 = (uint64_t)v36;
                                } else {
                                    this->f0x78_64 = (uint64_t)v36;
                                }
                                if ((uint64_t)v33 == this->f0x70_64) {
                                    this->f0x70_64 = (uint64_t)v34;
                                }
                                VCALL(v33, 0)(v33, 0) /* likely */;
                                AK__MemoryMgr__Free(0) /* likely */;
                                v33 = v36;
                            }
                        } while (v33 != NULL);
                        v31 = shadow_0;
                    }
                    v37 = (struct class_141f22490 *)AK__MemoryMgr__Malloc(0, 48) /* likely */;
                    if (v37 != NULL) {
                        v37->f0x10_32 = v31;
                        v37->vt = (void *)&g_141f22490;
                        v37->f0x18_64 = (uint64_t)v29;
                        v38 = (struct s_1410959b0_37 *)local_48;
                        v37->f0x20_64 = v38->f0x28_64;
                        v37->f0x28_32 = v38->f0x30_32;
                        sub_14109c580((void *)this + 104, v37);
                    }
                continue_b57:
                    v29 = v32;
                } while (v29 != NULL);
                v30 = shadow_2;
            }
            v39 = shadow_3;
            sub_141096050(this, a2, v39, (uint32_t)(v39 + v30), local_40);
            sub_1410952d0(this, local_58, local_50);
            break;
        continue_141095b22:
            v40 = v4->f0x20_32;
            shadow_2 = v4->f0x24_32;
            shadow_0 = v19;
            if ((uint32_t)sub_141097bd0(v18, (uint32_t)v19, v40 & 0x1f, &shadow_2, 0, &shadow_0) != 1) break;
            v3 = (struct s_1410959b0_32 *)local_50;
        }
    } else {
        sub_14109c4c0((void *)this + 104);
        sub_141095e50(this);
    }
    return;
}
