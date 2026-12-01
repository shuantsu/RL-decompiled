/* enum AKRESULT AK::SoundEngine::SetBusDevice(unsigned int, unsigned int) @ 0x140f9bf40
 * name: ?SetBusDevice@SoundEngine@AK@@YA?AW4AKRESULT@@II@Z (symbol); C name AK__SoundEngine__SetBusDevice_unsigned_int_unsigned_int
 * 644 bytes, 56 blocks, 177 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9bfd5 EnterCriticalSection (import)
 *   0x140f9bfe6 LeaveCriticalSection (import)
 *   0x140f9c015 LeaveCriticalSection (import)
 *   0x140f9c050 (indirect)
 *   0x140f9c077 SetEvent (import)
 *   0x140f9c0e4 EnterCriticalSection (import)
 *   0x140f9c0fb LeaveCriticalSection (import)
 *   0x140f9c12e LeaveCriticalSection (import)
 *   0x140f9c14b (indirect)
 *   0x140f9c14e sub_14028edb0
 *   0x140f9c163 sub_140fb7250
 *   0x140f9c19a SetEvent (import)
 * structure: 30 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetBusDevice_unsigned_int_unsigned_int(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9bf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bf40_32) == 164, "");

struct s_140f9bf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9bf40_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bf40_33) == 24, "");

struct s_140f9bf40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bf40_34) == 1044, "");

struct s_140f9bf40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9bf40_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bf40_35) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9bf40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bf40_36) == 12, "");

struct s_140f9bf40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bf40_37) == 184, "");

// 0x140f9bf40 AK__SoundEngine__SetBusDevice_unsigned_int_unsigned_int (644 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetBusDevice_unsigned_int_unsigned_int(uint32_t a1, uint32_t a2)
{
    struct s_140f9bf40_32 *v1;
    int32_t v2, v7, v12, v19, v24, v29;
    void *v3, *v15, *v16, *v20;
    uint32_t v4, v5, v9, v10, v17, v21, v22, v26, v27, v30;
    struct s_140f9bf40_33 *v6;
    uint64_t v8, v13, v14, v25, v33;
    bool v11, v28;
    struct s_140f9bf40_34 *v18;
    struct s_140f9bf40_35 *v23;
    uint16_t v31;
    struct s_140f9bf40_36 *v32;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x58_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 96;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x58_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x58_32;
            v1->f0x58_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0xa0_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x98_64 + ((uint64_t)(a1 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a1) {
                v6 = (struct s_140f9bf40_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x58_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 96) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x58_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x58_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x58_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 96) /* likely */;
                goto L_b20;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x88_32 >= 1) {
            SetEvent(v1->f0x90_64) /* likely */;
        }
    }
L_b20:
    v13 = v6 == NULL ? 0 : (uint64_t)v6 - 16;
    if (v13 == 0) {
        return 15;
    }
    v14 = *(uint64_u *)(v13 + 120);
    v15 = (void *)(v13 + 16);
    v16 = (void *)(v13 + 36);
    v17 = *(uint32_u *)v16;
    *(uint32_u *)v16 = v17 - 1;
    if (v17 == 1) {
        VCALL(v15, 3)(v15) /* likely */;
    }
    if (v14 != 0) {
        return 31;
    }
    v18 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v19 = v18->f0x3c8_32;
        if (v19 < 0) {
            v20 = (void *)v18 + 976;
            EnterCriticalSection(v20) /* likely */;
            if ((int32_t)v18->f0x3c8_32 < 0) break;
            LeaveCriticalSection(v20) /* likely */;
        } else {
            v21 = v18->f0x3c8_32;
            v18->f0x3c8_32 = (uint32_t)v19 == v21 ? (uint32_t)(v19 + 1) : v21;
            if ((uint32_t)v19 == v21) break;
        }
    }
    v22 = v18->f0x410_32;
    if (v22 == 0) {
        v23 = NULL;
    } else {
        v23 = *(ptr_u *)(v18->f0x408_64 + ((uint64_t)(a2 % v22) << 3));
        if (v23 != NULL) {
            while (v23->f0x10_32 != a2) {
                v23 = (struct s_140f9bf40_35 *)v23->f0x8_64;
                if (v23 == NULL) break;
            }
        }
        if (v23 != NULL) {
            v23->f0x14_32 = v23->f0x14_32 + 1;
        }
    }
    v24 = v18->f0x3c8_32;
    if (v24 < 0) {
        LeaveCriticalSection((void *)v18 + 976) /* likely */;
    } else {
        v25 = (uint32_t)v24;
        for (;;) {
            v26 = v25 - 1;
            v27 = v18->f0x3c8_32;
            v28 = (uint32_t)v25 == v27;
            v18->f0x3c8_32 = v28 ? v26 : v27;
            if (v28) break;
            v29 = v18->f0x3c8_32;
            if (v29 <= -1) {
                LeaveCriticalSection((void *)v18 + 976) /* likely */;
                goto L_b46;
            }
            v25 = (uint32_t)v29;
        }
        if (v26 == 0 && (int32_t)v18->f0x3f8_32 >= 1) {
            SetEvent(v18->f0x400_64) /* likely */;
        }
    }
L_b46:
    if (v23 != NULL) {
        v30 = v23->f0x14_32;
        v23->f0x14_32 = v30 - 1;
        if (v30 == 1) {
            VCALL(v23, 3)(v23) /* likely */;
        }
        v31 = (uint16_t)sub_14028edb0();
        v32 = (struct s_140f9bf40_36 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 32, v31);
        v32->f0x4_32 = a1;
        v32->f0x8_32 = a2;
        v33 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v33 = *(uint32_u *)v33 - 1;
        return 1;
    }
    return 15;
}
