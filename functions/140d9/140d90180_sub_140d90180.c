/* sub_140d90180 @ 0x140d90180
 * 1029 bytes, 49 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d901cb (indirect)
 *   0x140d901f2 (indirect)
 *   0x140d9022d (indirect)
 *   0x140d90269 (indirect)
 *   0x140d902c1 sub_140324c10
 *   0x140d902e2 memcpy (import)
 *   0x140d9030e sub_140324c10
 *   0x140d9032f memcpy (import)
 *   0x140d9033e sub_1403c4d50
 *   0x140d90367 sub_140396550
 *   0x140d9037a sub_140324820
 *   0x140d90395 sub_140da6ed0
 *   0x140d903c2 sub_140396550
 *   0x140d903ef (indirect)
 *   0x140d90419 sub_140d9a410
 *   0x140d9042c sub_1403ab3f0
 *   0x140d90455 sub_140396550
 *   0x140d90468 sub_140324820
 *   0x140d904e8 sub_140da13d0
 *   0x140d90514 sub_1402d7bd0
 *   0x140d9053a sub_140324c10
 *   0x140d90564 sub_140d9b7e0
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e2f5a0 u"UAkSoundSource::Play - Component is not registered"
 *   0x141e2f660 u"UAkSoundSource::Play - Sound %s isn't loaded "
 *   0x141e32630 u"UAkDevice::PlaySound - SourceActor is NULL (sound %s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d90180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d90180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90180_1) == 48, "");

struct s_140d90180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140da6ed0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90180_0) == 152, "");

struct s_140d90180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90180_32) == 116, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d90180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90180_33) == 336, "");

struct s_140d90180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90180_34) == 1888, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

// 0x140d90180 sub_140d90180 (1029 bytes)
// likely: that there is no result (heuristic)
void sub_140d90180(struct s_140d90180_0 *a1, struct s_140d90180_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v8, *v9, *v14, *v17;
    uint64_t v2, v4, v7, v15, v18, v19, v21, v22, v28, v29, v30, v32, v34, v36;
    uint32_t v5, v16, v23, v31;
    struct s_140d90180_32 *v10;
    struct s_140da6ed0_0 *v11;
    struct s_140d90180_33 *v12;
    struct s_140d90180_34 *v13;
    uint8_t v20;
    int32_t v24, v25, v26, v27, v33, v35;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v5 & 2) != 0) {
        local_58 = 0;
        local_50 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v5 & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_68 = 0;
        local_60 = 0;
    }
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140d90180_32 *)shadow_0;
    v11 = (struct s_140da6ed0_0 *)a1->f0x90_64;
    local_48 = local_68;
    local_40 = local_60;
    local_38 = local_58;
    *(uint32_u *)local_30 = local_50;
    if (v11 != NULL) {
        if (v10 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v12 = (struct s_140d90180_33 *)sub_140da6ed0(v11, &local_38, &local_48);
        if (v12 == NULL) {
            *(ptr_u *)a3 = v12;
            return;
        }
        if ((v12->f0xb8_8 & 2) != 0) {
            v13 = *(ptr_u *)&g_1424fb810;
            if (v13 == NULL) {
                *(ptr_u *)a3 = v12;
                return;
            }
            v14 = (void *)v13->f0x758_64;
            if (v14 == NULL) {
                *(ptr_u *)a3 = v12;
                return;
            }
            v15 = VCALL(v14, 86)(v14) /* likely */;
            if (v15 == 0) {
                *(ptr_u *)a3 = v12;
                return;
            }
            v16 = v10->f0x70_32;
            if ((v16 == 0 ? 0 : v16 - 1) == 0) {
                *(ptr_u *)a3 = v12;
                return;
            }
            if ((uint8_t)sub_140d9a410(v10->f0x60_64) != 0) {
                v17 = (void *)v12->f0x138_64;
                v18 = (int32_t)v12->f0x140_32 + (uint64_t)v17;
                v19 = 1;
                while ((uint64_t)v17 != v18) {
                    v20 = *(uint8_t *)v17;
                    if (v20 == 0) {
                        v19 = (uint32_t)v19 | 4;
                    } else if (v20 == 1) {
                        v19 = (uint32_t)v19 | 8;
                    }
                    v17 = v17 + 1;
                }
                v21 = v12->f0x148_64;
                if (v10->f0x70_32 == 0) {
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = v10->f0x68_64;
                    if (v22 == 0) {
                        *(ptr_u *)a3 = v12;
                        return;
                    }
                }
                v23 = (uint32_t)sub_140da13d0(v15, v22, v12, v19, sub_140d9e980, v21);
                if (v23 == 0) {
                    *(ptr_u *)a3 = v12;
                    return;
                }
                v24 = v12->f0x128_32;
                v25 = v24 + 1;
                v12->f0x128_32 = v25;
                v26 = v12->f0x12c_32;
                if (v25 > v26) {
                    v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 16);
                    v12->f0x12c_32 = v27;
                    v28 = v12->f0x120_64;
                    if (v28 != 0 || v27 >= 1) {
                        v12->f0x120_64 = sub_140324c10(v28, (uint32_t)(v27 << 4), 8) /* likely */;
                    }
                }
                v29 = v12->f0x120_64 + ((int64_t)v24 << 4);
                *(ptr_u *)v29 = v10;
                *(uint32_u *)(v29 + 8) = v23;
                *(uint32_u *)(v29 + 12) = 0;
                sub_140d9b7e0(v12);
            } else {
                sub_1403ab3f0(v10, &local_38, 0);
                sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::Play - Sound %s isn't loaded ", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_30 = 0;
                v30 = local_38;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                }
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkSoundSource::Play - Component is not registered") /* likely */;
        }
        *(ptr_u *)a3 = v12;
        return;
    }
    if (v10 != NULL) {
        if (v10->f0x38_32 != -1) {
            sub_1403c4d50((void *)v10 + 72, &local_38);
            v31 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v32 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v32;
            v33 = *(uint32_u *)local_30;
            if (v33 == 0) {
                v31 = v33;
            } else {
                memcpy(v32, u"<uninitialized>", (int64_t)v33 << 1) /* likely */;
                v31 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v34 = sub_140324c10(v11, 10, 8) /* likely */;
        local_38 = v34;
        v35 = *(uint32_u *)local_30;
        if (v35 == 0) {
            v31 = v35;
        } else {
            memcpy(v34, u"None", (int64_t)v35 << 1) /* likely */;
            v31 = *(uint32_u *)local_30;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::PlaySound - SourceActor is NULL (sound %s)", v31 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v36 = local_38;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    *(uint64_u *)a3 = 0;
    return;
}
