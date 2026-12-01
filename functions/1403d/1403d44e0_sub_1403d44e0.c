/* sub_1403d44e0 @ 0x1403d44e0
 * 1389 bytes, 65 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d4530 QueryPerformanceCounter (import)
 *   0x1403d45ce (indirect)
 *   0x1403d45d8 sub_1403a81f0
 *   0x1403d45ff sub_1402d7bd0
 *   0x1403d462a sub_140324c10
 *   0x1403d4690 QueryPerformanceCounter (import)
 *   0x1403d473f (indirect)
 *   0x1403d4749 sub_1403a81f0
 *   0x1403d47a0 QueryPerformanceCounter (import)
 *   0x1403d47f1 Sleep (import)
 *   0x1403d4857 sub_140324c10
 *   0x1403d48fc (indirect)
 *   0x1403d494a QueryPerformanceCounter (import)
 *   0x1403d49f2 sub_140396550
 *   0x1403d4a27 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1403d4a3b (indirect)
 * structure: 33 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b75880 u"GC purged %i objects (%i -> %i)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e40 g_1423b8e40 write 4
 *   0x1423b8e54 g_1423b8e54 read|write 4
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1423c1754 g_1423c1754 write 4
 *   0x142471e98 g_142471e98 write 4
 *   0x142471e9c g_142471e9c read|write 4
 *   0x1424f1ef0 g_1424f1ef0 read|write 4
 *   0x1424f1ef4 g_1424f1ef4 read|write 4
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f10 g_1424f1f10 read|write 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   (5 more)
 * interface:
 *   signature: i64@rax sub_1403d44e0(i32 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d44e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d44e0_32) == 24, "");

struct s_1403d44e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d44e0_33) == 8, "");

struct s_1403d44e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d44e0_34) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d44e0 sub_1403d44e0 (1389 bytes)
// likely: the result (heuristic)
uint64_t sub_1403d44e0(uint32_t a1, float a2)
{
    void *v1, *v15, *v25, *v42;
    int32_t v2, v5, v7, v10, v12, v13, v14, v18, v19, v20, v23, v27, v28, v32, v36, v37;
    double v3;
    uint64_t v4, v9, v16, v22, v30;
    bool v6, v21, v33;
    uint32_t v8, v17, v26, v29, v31, v35, v38, v39, v40, v41;
    struct s_1403d44e0_32 *v11;
    struct s_1403d44e0_33 *v24;
    struct s_1403d44e0_34 *v34;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f1ef0 == 0) {
        return (uint64_t)ret_addr;
    }
    *(uint32_u *)&g_1423b8e40 = 1;
    *(uint32_u *)&g_142471e98 = 1;
    v1 = (void *)QueryPerformanceCounter(&shadow_2) /* likely */;
    v2 = *(uint32_u *)&g_1424f1ef4;
    v3 = (double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if (*(uint32_u *)&g_142471e9c != 0) {
        v4 = (uint32_t)v2;
    } else {
        v5 = *(uint32_u *)&g_1424f1f68;
        if (v2 >= v5) {
            v6 = v2 == v5;
            v4 = (uint32_t)v2;
            v7 = 0;
            v8 = 0;
        } else {
            v4 = (uint32_t)v2;
            v9 = __clobbered_rdx;
            v10 = 0;
            for (;;) {
                v11 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)(int32_t)v4 << 3));
                if (v11 != NULL && (v11->f0x10_64 & 0x200000000) != 0) {
                    if ((uint32_t)VCALL(v11, 10)(v11, v9, v4) /* likely */ == 0) {
                        v12 = *(uint32_u *)&g_1424f2008;
                        v13 = *(uint32_u *)&g_1424f200c;
                        v14 = v12 + 1;
                        *(uint32_u *)&g_1424f2008 = v14;
                        if (v14 <= v13) {
                            v15 = *(ptr_u *)&g_1424f2000;
                        } else {
                            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 4);
                            v15 = *(ptr_u *)&g_1424f2000;
                            *(uint32_u *)&g_1424f200c = v16;
                            if (v15 != NULL || (int32_t)v16 >= 1) {
                                v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 2), 8) /* likely */;
                                *(ptr_u *)&g_1424f2000 = v15;
                            }
                        }
                        *(uint32_u *)(v15 + ((int64_t)v12 << 2)) = *(uint32_u *)&g_1424f1ef4;
                        *(uint32_u *)&g_1424f1f10 = *(uint32_u *)&g_1424f1f10 + 1;
                    } else {
                        sub_1403a81f0(v11);
                    }
                    v4 = *(uint32_u *)&g_1424f1ef4;
                }
                v17 = (uint32_t)v4 + 1;
                *(uint32_u *)&g_1424f1ef4 = v17;
                v7 = v10 + 1;
                v18 = v10 / 10;
                v1 = (void *)(uint64_t)(uint32_t)(v18 * 10);
                v19 = v10 % 10;
                if (a1 == 0 || v19 != 0) {
                    v4 = v17;
                    v9 = (uint32_t)v18;
                    goto continue_b18;
                }
                v1 = (void *)QueryPerformanceCounter(&shadow_2, (uint32_t)v18, v17) /* likely */;
                v4 = *(uint32_u *)&g_1424f1ef4;
                if ((double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3 > (double)a2) {
                    v8 = 1;
                    break;
                }
                v9 = __clobbered_rdx;
            continue_b18:
                if ((int32_t)v4 >= *(int32_u *)&g_1424f1f68) {
                    v8 = 0;
                    break;
                }
                v10 = v7;
            }
            v6 = (uint32_t)v4 == *(uint32_u *)&g_1424f1f68;
        }
        if (v6) {
            v20 = *(uint32_u *)&g_1424f1f10;
            if (v20 < 1) {
                v21 = v20 == 0;
            } else {
                for (;;) {
                    if (*(int32_u *)&g_1424f1f10 >= 1) {
                        v22 = 0;
                        v23 = 0;
                        for (;;) {
                            v24 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)*(int32_u *)(v22 + *(uint64_u *)&g_1424f2000) << 3));
                            if ((uint32_t)VCALL(v24, 10)(v24) /* likely */ == 0) {
                                v23 = v23 + 1;
                                v22 = v22 + 4;
                            } else {
                                sub_1403a81f0(v24);
                                v25 = *(ptr_u *)&g_1424f2000;
                                *(uint32_u *)(v25 + v22) = *(uint32_u *)(v25 + ((int64_t)(int32_t)(*(uint32_u *)&g_1424f1f10 - 1) << 2));
                                *(uint32_u *)&g_1424f1f10 = *(uint32_u *)&g_1424f1f10 - 1;
                            }
                            v26 = v7 + 1;
                            v27 = v7 / 10;
                            v1 = (void *)(uint64_t)(uint32_t)(v27 * 10);
                            v28 = v7 % 10;
                            if (a1 == 0 || v28 != 0) goto continue_b33;
                            v1 = (void *)QueryPerformanceCounter(&shadow_2, (uint32_t)v27) /* likely */;
                            if ((double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3 > (double)a2) {
                                v8 = 1;
                                goto break_b39;
                            }
                        continue_b33:
                            if (v23 < *(int32_u *)&g_1424f1f10) {
                                v7 = v26;
                            } else {
                                v7 = v26;
                                break;
                            }
                        }
                    }
                    if (a1 != 0 || *(int32_u *)&g_1424f1f10 < 1) break;
                    v1 = (void *)Sleep(0.0) /* likely */;
                    if (*(int32_u *)&g_1424f1f10 <= 0) break;
                }
            break_b39:
                v21 = *(uint32_u *)&g_1424f1f10 == 0;
                v4 = *(uint32_u *)&g_1424f1ef4;
            }
            if (v21) {
                v29 = *(uint32_u *)&g_1424f200c;
                *(uint32_u *)&g_1424f2008 = 0;
                if (v29 != 256) {
                    v30 = *(uint64_u *)&g_1424f2000;
                    *(uint32_u *)&g_1424f200c = 256;
                    v1 = (void *)sub_140324c10(v30, 1024, 8) /* likely */;
                    *(ptr_u *)&g_1424f2000 = v1;
                }
                v31 = *(uint32_u *)&g_1424f1ef8;
                *(uint32_u *)&g_1424f1ef4 = v31;
                *(uint32_u *)&g_142471e9c = 1;
                v4 = v31;
                goto L_b45;
            }
        }
        if (*(uint32_u *)&g_142471e9c == 0) goto L_b58;
    L_b45:
        if (v8 != 0) goto L_b58;
    }
    v32 = *(uint32_u *)&g_1424f1f68;
    if ((int32_t)v4 >= v32) {
        v33 = (uint32_t)v4 == (uint32_t)v32;
    } else {
        do {
            v1 = *(ptr_u *)&g_1424f1f60;
            v34 = *(ptr_u *)(v1 + ((int64_t)(int32_t)v4 << 3));
            if (v34 != NULL) {
                v1 = (void *)v34->f0x10_64;
                if (((uint64_t)v1 & 0x200000000) != 0) {
                    v35 = *(uint32_u *)&g_1423b8e54;
                    *(uint32_u *)&g_1423c1754 = 1;
                    *(uint32_u *)&g_1423b8e54 = (uint32_t)((uint64_t)v1 >> 25) & 1;
                    v1 = (void *)VCALL(v34, 2)(v34, 1, v4) /* likely */;
                    *(uint32_u *)&g_1424f20e0 = *(uint32_u *)&g_1424f20e0 + 1;
                    v4 = *(uint32_u *)&g_1424f1ef4;
                    *(uint32_u *)&g_1423c1754 = 0;
                    *(uint32_u *)&g_1423b8e54 = v35;
                }
            }
            v36 = (uint32_t)v4 + 1;
            *(uint32_u *)&g_1424f1ef4 = v36;
            if (a1 == 0) {
                v4 = (uint32_t)v36;
                continue;
            }
            v37 = v36 / 100;
            if (v36 != v37 * 100) {
                v4 = (uint32_t)v36;
                v1 = (void *)(uint64_t)((uint32_t)((int32_t)mulhi_s32((uint32_t)v36, 0x51eb851f) >> 5) >> 31);
            } else {
                v1 = (void *)QueryPerformanceCounter(&shadow_2, (uint32_t)v37, (uint32_t)v36) /* likely */;
                v4 = *(uint32_u *)&g_1424f1ef4;
                if ((double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3 > (double)a2) break;
            }
        } while ((int32_t)v4 < *(int32_u *)&g_1424f1f68);
        v33 = (uint32_t)v4 == *(uint32_u *)&g_1424f1f68;
    }
    if (v33) {
        v38 = *(uint32_u *)&g_1423c1708;
        v39 = *(uint32_u *)&g_1424f1ef8;
        *(uint32_u *)&g_1424f1ef4 = v39;
        *(uint32_u *)&g_142471e98 = 0;
        *(uint32_u *)&g_142471e9c = 0;
        *(uint32_u *)&g_1424f1ef0 = 0;
        if (v38 != 0) {
            v1 = (void *)(uint64_t)v39;
        } else {
            v40 = *(uint32_u *)&g_1424f20dc;
            v41 = *(uint32_u *)&g_1424f20e0;
            v1 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"GC purged %i objects (%i -> %i)", v41, v40, v40 - v41) /* likely */;
        }
    }
L_b58:
    *(uint32_u *)&g_1423b8e40 = 0;
    if (a1 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        v42 = *(ptr_u *)&g_1423b8e90;
        v1 = (void *)VCALL(v42, 17)(v42, 0, 0) /* likely */;
    }
    return (uint64_t)v1;
}
