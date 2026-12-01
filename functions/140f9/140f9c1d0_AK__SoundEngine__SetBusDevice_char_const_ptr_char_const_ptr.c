/* enum AKRESULT AK::SoundEngine::SetBusDevice(char const*, char const*) @ 0x140f9c1d0
 * name: ?SetBusDevice@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD0@Z (symbol); C name AK__SoundEngine__SetBusDevice_char_const_ptr_char_const_ptr
 * 810 bytes, 65 blocks, 219 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9c2f5 EnterCriticalSection (import)
 *   0x140f9c306 LeaveCriticalSection (import)
 *   0x140f9c335 LeaveCriticalSection (import)
 *   0x140f9c372 (indirect)
 *   0x140f9c399 SetEvent (import)
 *   0x140f9c40a EnterCriticalSection (import)
 *   0x140f9c421 LeaveCriticalSection (import)
 *   0x140f9c45e LeaveCriticalSection (import)
 *   0x140f9c47d (indirect)
 *   0x140f9c480 sub_14028edb0
 *   0x140f9c495 sub_140fb7250
 *   0x140f9c4ca SetEvent (import)
 * structure: 36 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetBusDevice_char_const_ptr_char_const_ptr(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9c1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c1d0_32) == 164, "");

struct s_140f9c1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9c1d0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c1d0_33) == 24, "");

struct s_140f9c1d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c1d0_34) == 1044, "");

struct s_140f9c1d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9c1d0_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c1d0_35) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9c1d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c1d0_36) == 12, "");

struct s_140f9c1d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c1d0_37) == 184, "");

// 0x140f9c1d0 AK__SoundEngine__SetBusDevice_char_const_ptr_char_const_ptr (810 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetBusDevice_char_const_ptr_char_const_ptr(void *a1, void *a2)
{
    uint8_t v1, v2, v4, v5, v6, v8;
    uint32_t v3, v7, v12, v13, v17, v18, v25, v29, v30, v34, v35, v38;
    struct s_140f9c1d0_32 *v9;
    int32_t v10, v15, v20, v27, v32, v37;
    void *v11, *v23, *v24, *v28;
    struct s_140f9c1d0_33 *v14;
    uint64_t v16, v21, v22, v33, v41;
    bool v19, v36;
    struct s_140f9c1d0_34 *v26;
    struct s_140f9c1d0_35 *v31;
    uint16_t v39;
    struct s_140f9c1d0_36 *v40;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a1 != NULL) {
        v1 = *(uint8_t *)a1;
        v2 = v1;
        v3 = 0x811c9dc5;
        while (v2 != 0) {
            a1 = a1 + 1;
            v4 = *(uint8_t *)a1;
            v3 = (v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
            v2 = v4;
        }
    } else {
        v3 = 0;
    }
    if (a2 != NULL) {
        v5 = *(uint8_t *)a2;
        v6 = v5;
        v7 = 0x811c9dc5;
        while (v6 != 0) {
            a2 = a2 + 1;
            v8 = *(uint8_t *)a2;
            v7 = (v7 * 0x1000193) ^ ((uint8_t)(v6 - 65) > 25 ? (uint32_t)v6 : (uint32_t)(uint8_t)(v6 + 32));
            v6 = v8;
        }
    } else {
        v7 = 0;
    }
    v9 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v10 = v9->f0x58_32;
        if (v10 < 0) {
            v11 = (void *)v9 + 96;
            EnterCriticalSection(v11) /* likely */;
            if ((int32_t)v9->f0x58_32 < 0) break;
            LeaveCriticalSection(v11) /* likely */;
        } else {
            v12 = v9->f0x58_32;
            v9->f0x58_32 = (uint32_t)v10 == v12 ? (uint32_t)(v10 + 1) : v12;
            if ((uint32_t)v10 == v12) break;
        }
    }
    v13 = v9->f0xa0_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(v9->f0x98_64 + ((uint64_t)(v3 % v13) << 3));
        if (v14 != NULL) {
            while (v14->f0x10_32 != v3) {
                v14 = (struct s_140f9c1d0_33 *)v14->f0x8_64;
                if (v14 == NULL) break;
            }
        }
        if (v14 != NULL) {
            v14->f0x14_32 = v14->f0x14_32 + 1;
        }
    }
    v15 = v9->f0x58_32;
    if (v15 < 0) {
        LeaveCriticalSection((void *)v9 + 96) /* likely */;
    } else {
        v16 = (uint32_t)v15;
        for (;;) {
            v17 = v16 - 1;
            v18 = v9->f0x58_32;
            v19 = (uint32_t)v16 == v18;
            v9->f0x58_32 = v19 ? v17 : v18;
            if (v19) break;
            v20 = v9->f0x58_32;
            if (v20 <= -1) {
                LeaveCriticalSection((void *)v9 + 96) /* likely */;
                goto L_b29;
            }
            v16 = (uint32_t)v20;
        }
        if (v17 == 0 && (int32_t)v9->f0x88_32 >= 1) {
            SetEvent(v9->f0x90_64) /* likely */;
        }
    }
L_b29:
    v21 = v14 == NULL ? 0 : (uint64_t)v14 - 16;
    if (v21 == 0) {
        return 15;
    }
    v22 = *(uint64_u *)(v21 + 120);
    v23 = (void *)(v21 + 16);
    v24 = (void *)(v21 + 36);
    v25 = *(uint32_u *)v24;
    *(uint32_u *)v24 = v25 - 1;
    if (v25 == 1) {
        VCALL(v23, 3)(v23) /* likely */;
    }
    if (v22 != 0) {
        return 31;
    }
    v26 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v27 = v26->f0x3c8_32;
        if (v27 < 0) {
            v28 = (void *)v26 + 976;
            EnterCriticalSection(v28) /* likely */;
            if ((int32_t)v26->f0x3c8_32 < 0) break;
            LeaveCriticalSection(v28) /* likely */;
        } else {
            v29 = v26->f0x3c8_32;
            v26->f0x3c8_32 = (uint32_t)v27 == v29 ? (uint32_t)(v27 + 1) : v29;
            if ((uint32_t)v27 == v29) break;
        }
    }
    v30 = v26->f0x410_32;
    if (v30 == 0) {
        v31 = NULL;
    } else {
        v31 = *(ptr_u *)(v26->f0x408_64 + ((uint64_t)(v7 % v30) << 3));
        if (v31 != NULL) {
            while (v31->f0x10_32 != v7) {
                v31 = (struct s_140f9c1d0_35 *)v31->f0x8_64;
                if (v31 == NULL) break;
            }
        }
        if (v31 != NULL) {
            v31->f0x14_32 = v31->f0x14_32 + 1;
        }
    }
    v32 = v26->f0x3c8_32;
    if (v32 < 0) {
        LeaveCriticalSection((void *)v26 + 976) /* likely */;
    } else {
        v33 = (uint32_t)v32;
        for (;;) {
            v34 = v33 - 1;
            v35 = v26->f0x3c8_32;
            v36 = (uint32_t)v33 == v35;
            v26->f0x3c8_32 = v36 ? v34 : v35;
            if (v36) break;
            v37 = v26->f0x3c8_32;
            if (v37 <= -1) {
                LeaveCriticalSection((void *)v26 + 976) /* likely */;
                goto L_b55;
            }
            v33 = (uint32_t)v37;
        }
        if (v34 == 0 && (int32_t)v26->f0x3f8_32 >= 1) {
            SetEvent(v26->f0x400_64) /* likely */;
        }
    }
L_b55:
    if (v31 != NULL) {
        v38 = v31->f0x14_32;
        v31->f0x14_32 = v38 - 1;
        if (v38 == 1) {
            VCALL(v31, 3)(v31) /* likely */;
        }
        v39 = (uint16_t)sub_14028edb0();
        v40 = (struct s_140f9c1d0_36 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 32, v39);
        v40->f0x4_32 = v3;
        v40->f0x8_32 = v7;
        v41 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v41 = *(uint32_u *)v41 - 1;
        return 1;
    }
    return 15;
}
