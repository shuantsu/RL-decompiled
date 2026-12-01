/* class_141f1f458::vf11_off24 @ 0x141059b00
 * name: class_141f1f458::vf11_off24 (vtable); C name class_141f1f458__vf11_off24
 * 1111 bytes, 65 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141059b22 sub_141026f70
 *   0x141059b31 (indirect)
 *   0x141059b4d sub_140fb1930
 *   0x141059bf0 EnterCriticalSection (import)
 *   0x141059c00 LeaveCriticalSection (import)
 *   0x141059c28 LeaveCriticalSection (import)
 *   0x141059c53 sub_14102eb30
 *   0x141059c80 sub_14102f0b0
 *   0x141059ca1 (indirect)
 *   0x141059cae sub_14102f100
 *   0x141059cc3 sub_141022be0
 *   0x141059ccf sub_14102b9c0
 *   0x141059ce7 sub_14102e840
 *   0x141059cf3 sub_14102e920
 *   0x141059d0d sub_14102f3d0
 *   0x141059d19 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141059d2e class_141f17508::class_141f17508
 *   0x141059d4c sub_14102f360
 *   0x141059d67 sub_14102f2f0
 *   0x141059d7f sub_14102f170
 *   0x141059db2 sub_141059000
 *   0x141059dd3 SetEvent (import)
 *   0x141059deb sub_14102f160
 *   0x141059dff sub_141059000
 *   0x141059e42 (indirect)
 *   0x141059e59 sub_1410522d0
 *   0x141059e6e sub_140fb1f20
 *   0x141059e98 sub_140fb2cd0
 *   0x141059ea7 (indirect)
 *   0x141059eaf void AK::MemoryMgr::Free(int, void*)
 *   0x141059ec7 (indirect)
 *   0x141059ef7 (indirect)
 *   0x141059f26 sub_14104e960
 * tail calls:
 *   sub_141028cd0
 * structure: 35 ifs, 0 switches, 3 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 *   0x142517c64 g_142517c64 read 4
 * class: class_141f1f458 (slot 11 of its table at +0x18, overrides class_141f1bd18::vf11)
 * vtable slots:
 *   slot 11 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 * interface:
 *   signature: void class_141f1f458__vf11_off24(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1b8_64, f0x1f0_8 */

struct s_140fb1930_0; /* likely: accessed elsewhere (types.h) */

struct s_141059b00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059b00_32) == 76, "");

struct s_141059b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141059b00_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141059b00_33) == 24, "");

struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0xe8_32 */

struct s_14102f100_1; /* likely: accessed elsewhere (types.h) */

struct s_141005800_0; /* likely: accessed elsewhere (types.h) */

struct s_14102e840_2; /* likely: accessed elsewhere (types.h) */

struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fb0be0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe04c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb1f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb2cd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x141059b00 class_141f1f458__vf11_off24 (1111 bytes)
// likely: that there is no result (heuristic)
void class_141f1f458__vf11_off24(struct class_141f1bd18 *this, uint8_t a2)
{
    void *v1, *v2, *v5, *v10, *v22, *v23, *v25, *v28, *v29, *v36, *v37, *v39, *v41;
    struct s_140fb1930_0 *v3;
    uint32_t v4, v7, v11, v12, v16, v17, v34, v38;
    uint8_t v6, v35, v42;
    struct s_141059b00_32 *v8;
    int32_t v9, v14, v19, v31;
    struct s_141059b00_33 *v13;
    uint64_t v15, v20, v24, v30, v32, v33;
    bool v18;
    struct class_141f1cce0 *v21;
    struct class_141f17508 *v26;
    struct class_141f17508 *v27;
    struct s_14104e960_0 *v40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this - 24;
    sub_141026f70(v1);
    VCALL(v1, 14)(v1, 0) /* likely */;
    v2 = (void *)this + 956;
    if (*(uint32_u *)v2 == 0) {
        v3 = *(ptr_u *)&g_142517c30;
        if (v3 != NULL) {
            sub_140fb1930(v3, v1);
        }
    }
    v4 = *(uint32_u *)v2;
    if (v4 != 0) {
        v5 = (void *)this + 740;
        v6 = *(uint8_t *)v5;
        if ((v6 & 4) == 0) {
            if ((v6 & 0x20) != 0) {
                v7 = (int32_t)(*(uint32_u *)((void *)this + 960) << 28) >> 28;
                if (v7 == 1 || v7 == 2) goto L_b57;
            }
            v8 = *(ptr_u *)&g_142517bf8;
            for (;;) {
                v9 = v8->f0x0_32;
                if (v9 < 0) {
                    v10 = (void *)v8 + 8;
                    EnterCriticalSection(v10) /* likely */;
                    if ((int32_t)v8->f0x0_32 < 0) break;
                    LeaveCriticalSection(v10) /* likely */;
                } else {
                    v11 = v8->f0x0_32;
                    v8->f0x0_32 = (uint32_t)v9 == v11 ? (uint32_t)(v9 + 1) : v11;
                    if ((uint32_t)v9 == v11) break;
                }
            }
            v12 = v8->f0x48_32;
            if (v12 == 0) {
                v13 = NULL;
            } else {
                v13 = *(ptr_u *)(v8->f0x40_64 + ((uint64_t)(v4 % v12) << 3));
                if (v13 != NULL) {
                    while (v13->f0x10_32 != v4) {
                        v13 = (struct s_141059b00_33 *)v13->f0x8_64;
                        if (v13 == NULL) break;
                    }
                }
                if (v13 != NULL) {
                    v13->f0x14_32 = v13->f0x14_32 + 1;
                }
            }
            v14 = v8->f0x0_32;
            if (v14 < 0) {
                LeaveCriticalSection((void *)v8 + 8) /* likely */;
            } else {
                v15 = (uint32_t)v14;
                for (;;) {
                    v16 = v15 - 1;
                    v17 = v8->f0x0_32;
                    v18 = (uint32_t)v15 == v17;
                    v8->f0x0_32 = v18 ? v16 : v17;
                    if (v18) break;
                    v19 = v8->f0x0_32;
                    if (v19 <= -1) {
                        LeaveCriticalSection((void *)v8 + 8) /* likely */;
                        goto L_b26;
                    }
                    v15 = (uint32_t)v19;
                }
                if (v16 == 0 && (int32_t)v8->f0x30_32 >= 1) {
                    SetEvent(v8->f0x38_64) /* likely */;
                }
            }
        L_b26:
            v20 = v13 == NULL ? 0 : (uint64_t)v13 - 16;
            if (v20 != 0) {
                v21 = (struct class_141f1cce0 *)sub_14102eb30(1283, (void *)this + 872);
                if (v21 != NULL) {
                    v22 = (void *)this + 772;
                    v21->f0xe8_32 = *(uint32_u *)v22;
                    sub_14102f0b0(v21, (void *)this + 880);
                    *(uint32_u *)shadow_0 = *(uint32_u *)(v20 + 32);
                    v23 = (void *)(uint64_t)v21->vt;
                    *(uint8_t *)&shadow_0[4] = 0;
                    ((struct class_141f1cce0_vtbl *)v23)->vf4(v21, *(uint64_u *)shadow_0) /* likely */;
                    sub_14102f100(v21, *(uint64_u *)((void *)this + 616));
                    sub_141022be0(v21, (this->f0x1f0_8 >> 6) & 1);
                    v24 = sub_14102b9c0(this->f0x1b8_64);
                    sub_14102e840(v21, (uint32_t)v24, *(uint64_u *)((void *)this + 832), (void *)this + 816);
                    sub_14102e920(v21, (void *)this + 120);
                    v25 = (void *)this + 960;
                    if (((uint8_t)*(uint32_u *)v25 & 0xf) == 4) {
                        sub_14102f3d0(v21, *(uint32_u *)((void *)this + 760));
                    }
                    v26 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
                    if (v26 != NULL) {
                        v27 = (struct class_141f17508 *)class_141f17508__ctor(v26, this->f0x8_64);
                        if (v27 != NULL) {
                            if ((uint32_t)sub_14102f360(v21, *(uint64_u *)((void *)this + 600), v27) == 1) {
                                v28 = (void *)this + 608;
                                if ((uint32_t)sub_14102f2f0(v21, *(uint64_u *)v28, v27) == 1) {
                                    sub_14102f170(v21, (void *)this + 304);
                                    if ((*(uint8_t *)v5 & 8) != 0 || a2 != 0) {
                                        sub_14102f160(v21, *(uint8_t *)((void *)this + 964) & 1);
                                        v29 = (void *)this + 952;
                                        sub_141059000(v_fconvert32to64x2((uint64_t)*(uint32_u *)v29), /*out rax*/ &v30);
                                        v31 = (*(uint32_u *)&g_142517c64 + 10) * *(uint16_u *)&g_14238fe7c;
                                        if ((uint8_t)(*(uint32_u *)v25 & 0xf) != 3 || (int32_t)v30 < v31) {
                                            v32 = (uint32_t)v31;
                                        } else {
                                            v32 = (uint32_t)v30;
                                        }
                                    } else {
                                        v29 = (void *)this + 952;
                                        if ((uint8_t)(*(uint32_u *)v25 & 0xf) != 3) goto L_b45;
                                        sub_141059000(v_fconvert32to64x2((uint64_t)*(uint32_u *)v29), /*out rax*/ &v33);
                                        v32 = (uint32_t)v33;
                                    }
                                    if ((uint32_t)v21->vt->vf5(v21, 57, v32, 0, 0) /* likely */ != 1) goto L_b49;
                                L_b45:
                                    v27->f0x8_64 = (uint64_t)v21;
                                    sub_1410522d0((void *)v27 + 28, (void *)this + 572);
                                    sub_140fb1f20(*(uint64_u *)&g_142517c30, v27, 0, 0);
                                    if (!f32_lessgreater(0.0f, *(float_u *)v29) || *(uint32_u *)v22 == 0 || *(uint64_u *)v28 != 0) goto L_b50;
                                    sub_140fb2cd0(*(uint64_u *)&g_142517c30, v27);
                                    goto L_b50;
                                }
                            }
                        L_b49:
                            v27->vt->vf1_deleting_dtor(v27, 0) /* likely */;
                            AK__MemoryMgr__Free(0) /* likely */;
                        }
                    }
                L_b50:
                    v34 = v21->f0x14_32;
                    v21->f0x14_32 = v34 - 1;
                    if (v34 == 1) {
                        v21->vt->vf3__purecall(v21) /* likely */;
                    }
                }
                v35 = *(uint8_t *)v5;
                if ((v35 & 1) != 0) {
                    *(uint8_t *)v5 = v35 | 2;
                }
                v36 = (void *)(v20 + 16);
                v37 = (void *)(v20 + 36);
                v38 = *(uint32_u *)v37;
                *(uint32_u *)v37 = v38 - 1;
                if (v38 == 1) {
                    VCALL(v36, 3)(v36) /* likely */;
                }
            }
        }
    }
L_b57:
    v39 = (void *)this + 872;
    v40 = *(ptr_u *)v39;
    *(uint64_u *)v39 = 0;
    if (v40 != NULL) {
        sub_14104e960(v40);
    }
    v41 = (void *)this + 740;
    v42 = *(uint8_t *)v41;
    if ((v42 & 3) == 3) {
        *(uint8_t *)v41 = v42 & 0xfe;
    }
    sub_141028cd0(this); return;
}
