/* sub_140de2250 @ 0x140de2250
 * 1347 bytes, 59 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f60b0
 * calls:
 *   0x140de2279 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140de2293 Sleep (import)
 *   0x140de22a8 Sleep (import)
 *   0x140de22b7 (indirect)
 *   0x140de22c9 (indirect)
 *   0x140de2303 sub_1403e5250
 *   0x140de2308 sub_140de3920
 *   0x140de2315 QueryPerformanceCounter (import)
 *   0x140de23c7 sub_140300220
 *   0x140de23f8 sub_1403029c0
 *   0x140de240f sub_140300220
 *   0x140de242c sub_140300650
 *   0x140de2447 sub_140300650
 *   0x140de2473 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140de2482 sub_140556470
 *   0x140de2487 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140de24a3 (indirect)
 *   0x140de24bf (indirect)
 *   0x140de2536 sub_1403a9c70
 *   0x140de2547 (indirect)
 *   0x140de2566 sub_140846920
 *   0x140de2585 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140de25ac (indirect)
 *   0x140de25c5 (indirect)
 *   0x140de25d9 (indirect)
 *   0x140de25ed atexit
 *   0x140de2600 sub_140de20a0
 *   0x140de2605 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140de2612 sub_140839540
 *   0x140de261f sub_1417096b8
 *   0x140de262d sub_1403e5830
 *   0x140de2632 GetForegroundWindow (import)
 *   0x140de2643 GetWindowThreadProcessId (import)
 *   0x140de2649 GetCurrentProcessId (import)
 *   0x140de2675 GetCurrentThread (import)
 *   0x140de2683 SetThreadPriority (import)
 *   0x140de2691 Sleep (import)
 *   0x140de26fe GetCurrentThread (import)
 *   0x140de2709 SetThreadPriority (import)
 *   0x140de2747 (indirect)
 *   0x140de2770 sub_1402f5600
 *   0x140de2775 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 31 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141e4b5a8 u"FEngineLoop Tick"
 *   0x141e4bfe0 u"ResetDeferredUpdatesAndTickTickables"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141e4bfc0 g_141e4bfc0 stored
 *   0x1422b1188 g_1422b1188 write 4
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b1458 g_1422b1458 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c3e6c g_1422c3e6c read 4
 *   0x142385380 g_142385380 write 4
 *   0x1423855e8 g_1423855e8 read|write 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8ec8 GDebugger read 8
 *   0x1423b8ed8 g_1423b8ed8 read 4
 *   0x1423c1760 g_1423c1760 read|write 8
 *   0x1423c1770 g_1423c1770 read 4
 *   (17 more)
 * interface:
 *   signature: void sub_140de2250(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ddd460_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140de2250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_140839540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_0) == 64, "");

struct s_140de2250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_32) == 12, "");

struct s_140de2250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2766 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_33) == 16, "");

struct class_141e4bfc0; /* likely: a class, its layout is in types.h */

struct s_140de2250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_34) == 1900, "");

struct s_140de2250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140de2250_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_35) == 128, "");

struct s_140de2250_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_36) == 8, "");

struct s_140839540_0; /* likely: accessed elsewhere (types.h) */

struct s_140de2250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[1784];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
    uint8_t _pad_0x76c[12];
    uint64_t f0x778_64; /* pointer */
    uint32_t f0x780_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_37) == 1924, "");

struct s_140de2250_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de2250_38) == 104, "");

// 0x140de2250 sub_140de2250 (1347 bytes)
// likely: that there is no result (heuristic)
void sub_140de2250(struct s_140de2250_0 *a1)
{
    void *v1, *v2, *v11, *v12, *v23, *v24, *v25, *v38, *v40;
    uint64_t v3, v13, v14, v16, v19, v26, v27, v30, v31, v35, v36, v39, v41, v42;
    double v4, v5;
    float v6, v7;
    struct s_140de2250_32 *v8;
    uint32_t v9, v22, v28, v32;
    struct class_141e4bfc0 *v10;
    struct s_140de2250_34 *v15;
    int32_t v17, v20, v34;
    struct s_140de2250_36 *v18;
    struct s_140839540_0 *v21;
    bool v29;
    struct s_140de2250_37 *v33;
    struct s_140de2250_38 *v37;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    while (*(uint32_u *)&g_1423c1798 != 0) {
        Sleep(1.0f) /* likely */;
    }
    if (*(uint32_u *)&g_1423c1770 != 0) {
        Sleep() /* likely */;
    }
    v1 = *(ptr_u *)&g_1422b1420;
    VCALL(v1, 7)(v1) /* likely */;
    v2 = *(ptr_u *)&GDebugger;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8ed8 != 0) {
        v3 = a1->f0x28_64;
        if (v3 != 0 && *(uint64_u *)&g_1423c1760 > v3) {
            sub_1403e5250(0);
            goto L_b14;
        }
    }
    v4 = a1->f0x20_f64;
    if (f64_unordered(v4, 0.0) || f64_lessgreater(v4, 0.0)) {
        if (a1->f0x18_f64 > v4) {
            sub_1403e5250(0);
        }
    }
L_b14:
    sub_140de3920();
    QueryPerformanceCounter(shadow_0) /* likely */;
    v5 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v6 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v5 - *(double_u *)&g_142512220) * 1000.0)));
    *(float_u *)&g_1424fb764 = v6;
    v7 = v6 * 0.25f + *(float_u *)&g_1424fb760 * 0.75f;
    *(float_u *)&g_1424fb760 = v7;
    *(double_u *)&g_142512220 = v5;
    *(float_u *)&g_1424fb75c = 1000.0f / v7;
    *(float_u *)&g_1424fb768 = 1000.0f / v6;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_2 = (uint64_t)&g_141e4bfc0;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)&g_142385380 = 1;
        sub_140556470();
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_68, &g_1424f6f60, 8);
        v8 = (struct s_140de2250_32 *)local_60;
        v9 = local_58 - (uint32_t)(uint64_t)v8;
        if (v9 > 7) {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141e4bfc0;
            }
        } else {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v8->f0x8_32 = v9;
            }
            sub_1403029c0(local_68);
            v10 = *(ptr_u *)(sub_140300220(local_50, &g_1424f6f60, 8) + 8);
            if (v10 != NULL) {
                v10->vt = (void *)&g_141e4bfc0;
            }
            sub_140300650(local_50);
        }
        sub_140300650(local_68);
    }
    v11 = *(ptr_u *)&g_1424fb810;
    VCALL(v11, 78)(v11, v_fconvert64to32x2((uint128_t)*(uint64_u *)&g_1422b1458)) /* likely */;
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 89)(v12, v_fconvert64to32x2((uint128_t)*(uint64_u *)&g_1422b1458)) /* likely */;
    v13 = *(uint64_u *)&g_1423c1760;
    v14 = v13 + 1;
    *(uint64_u *)&g_1423c1760 = v14;
    if (v14 < 6) {
        if (v13 == 0) {
            v15 = *(ptr_u *)&g_1424fb810;
            if ((int32_t)v15->f0x768_32 >= 1) {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(*(uint64_u *)(v15->f0x760_64 + v16) + 120);
                    v19 = *(uint64_u *)(v18->f0x0_64 + 536);
                    ((fn_t)v19)(v18, sub_1403a9c70(v18, *(uint64_u *)&g_1424fc180, 0), 0, 0) /* likely */;
                    v20 = v17 + 1;
                    v15 = *(ptr_u *)&g_1424fb810;
                    v16 = v16 + 8;
                    v17 = v20;
                } while (v17 < (int32_t)v15->f0x768_32);
            }
        }
    } else {
        a1->f0x18_f64 = *(double_u *)&g_1422b1458 + a1->f0x18_f64;
    }
    v21 = (struct s_140839540_0 *)a1->f0x38_64;
    a1->f0x38_64 = sub_140846920(0);
    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v22 = *(uint32_u *)&g_142512260;
    if (((uint8_t)v22 & 1) == 0) {
        *(uint32_u *)&g_142512260 = v22 | 1;
        v23 = *(ptr_u *)&g_1424f2850;
        *(uint64_u *)&g_142512248 = VCALL(v23, 1)(v23, 0, 0) /* likely */;
        v24 = *(ptr_u *)&g_1424f2850;
        *(uint64_u *)&g_142512250 = VCALL(v24, 1)(v24, 0, 0) /* likely */;
        v25 = *(ptr_u *)&g_142512248;
        VCALL(v25, 2)(v25) /* likely */;
        *(uint32_u *)&g_142512258 = 1;
        atexit(sub_141a494d0);
    }
    sub_140de20a0(&g_142512248, *(uint32_u *)&g_1422c3e6c);
    AK__TempAlloc__DumpTempAllocsToFile();
    if (v21 != NULL) {
        sub_140839540(v21);
        sub_14038f780();
    }
    if (*(uint32_u *)&g_142510ff0 == 0) {
        sub_1403e5830();
    }
    v26 = GetForegroundWindow() /* likely */;
    GetWindowThreadProcessId(v26, &shadow_1) /* likely */;
    v27 = GetCurrentProcessId() /* likely */;
    v28 = shadow_1;
    v29 = v28 == (uint32_t)v27;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if (*(uint32_u *)&g_1423855e8 == 0) {
            if (v28 != (uint32_t)v27) {
                Sleep(0.005f) /* likely */;
                *(uint32_u *)&g_1423855e8 = v29;
            } else {
                v30 = GetCurrentThread() /* likely */;
                SetThreadPriority(v30, 0) /* likely */;
                *(uint32_u *)&g_1423855e8 = v29;
            }
        } else if (v29) {
            *(uint32_u *)&g_1423855e8 = v29;
        } else {
            v31 = GetCurrentThread() /* likely */;
            SetThreadPriority(v31, 0xffffffff) /* likely */;
            Sleep(0.005f) /* likely */;
            *(uint32_u *)&g_1423855e8 = v29;
        }
    }
    if (v29) {
        v32 = 0x3f800000;
    } else {
        v32 = 0;
    }
    *(uint32_u *)&g_1422b1188 = v32;
    v33 = *(ptr_u *)&g_1424fb810;
    v34 = v33->f0x780_32;
    if (v34 >= 1) {
        v35 = 0;
        v36 = v34;
        do {
            if (v33->f0x768_32 != 0) {
                v37 = *(ptr_u *)v33->f0x760_64;
                if (v37 != NULL) {
                    v38 = (void *)v37->f0x60_64;
                    v39 = v33->f0x778_64 + v35;
                    if (*(uint32_u *)(v39 + 8) == 0) {
                        v40 = (void *)v37 + 96;
                        v41 = (uint64_t)&g_141a682c0;
                        goto continue_b57;
                    }
                    v40 = (void *)v37 + 96;
                    v41 = *(uint64_u *)v39;
                    goto continue_b57;
                }
            }
            v38 = (void *)v33->f0x60_64;
            v42 = v33->f0x778_64 + v35;
            if (*(uint32_u *)(v42 + 8) == 0) {
                v41 = (uint64_t)&g_141a682c0;
            } else {
                v41 = *(uint64_u *)v42;
            }
            v40 = (void *)v33 + 96;
        continue_b57:
            ((fn_t)*(uint64_u *)v38)(v40, v41, *(uint64_u *)&g_1422b1420) /* likely */;
            v33 = *(ptr_u *)&g_1424fb810;
            v35 = v35 + 16;
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    sub_1402f5600((void *)v33 + 1912, 0, (uint32_t)v34, 1);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
