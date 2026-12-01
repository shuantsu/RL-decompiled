/* enum AKRESULT AK::SoundEngine::ReplaceOutput(struct AkOutputSettings const&, uint64_t, uint64_t*) @ 0x140f9a550
 * name: ?ReplaceOutput@SoundEngine@AK@@YA?AW4AKRESULT@@AEBUAkOutputSettings@@_KPEA_K@Z (symbol); C name AK__SoundEngine__ReplaceOutput
 * 502 bytes, 38 blocks, 135 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9a5f9 EnterCriticalSection (import)
 *   0x140f9a610 LeaveCriticalSection (import)
 *   0x140f9a64e LeaveCriticalSection (import)
 *   0x140f9a678 SetEvent (import)
 *   0x140f9a698 (indirect)
 *   0x140f9a6b6 sub_140fd3940
 *   0x140f9a6ce sub_140fd4160
 *   0x140f9a6f4 sub_140477e50
 *   0x140f9a709 sub_140fb7250
 * structure: 22 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 *   0x142518620 g_142518620 read|write 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__ReplaceOutput(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9a550_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a550_0) == 8, "");

struct s_140f9a550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[44];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64;
    uint64_t f0x408_64; /* pointer */
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a550_32) == 1044, "");

struct s_140f9a550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f9a550_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a550_33) == 52, "");

struct s_140fd4160_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a550_34) == 28, "");

struct s_140f9a550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a550_35) == 184, "");

// 0x140f9a550 AK__SoundEngine__ReplaceOutput (502 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__ReplaceOutput(struct s_140f9a550_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v5, v6, v10, v11, v14, v15;
    struct s_140f9a550_32 *v2;
    int32_t v3, v8, v13;
    void *v4;
    struct s_140f9a550_33 *v7;
    uint64_t v9, v19;
    bool v12;
    struct s_140fd4160_0 *v16;
    uint16_t v17;
    struct s_140f9a550_34 *v18;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v3 = v2->f0x3c8_32;
            if (v3 < 0) {
                v4 = (void *)v2 + 976;
                EnterCriticalSection(v4) /* likely */;
                if ((int32_t)v2->f0x3c8_32 < 0) break;
                LeaveCriticalSection(v4) /* likely */;
            } else {
                v5 = v2->f0x3c8_32;
                v2->f0x3c8_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
                if ((uint32_t)v3 == v5) break;
            }
        }
        v6 = v2->f0x410_32;
        if (v6 == 0) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v2->f0x408_64 + ((uint64_t)(v1 % v6) << 3));
            if (v7 != NULL) {
                while (v7->f0x10_32 != v1) {
                    v7 = (struct s_140f9a550_33 *)v7->f0x8_64;
                    if (v7 == NULL) break;
                }
            }
            if (v7 != NULL) {
                v7->f0x14_32 = v7->f0x14_32 + 1;
            }
        }
        v8 = v2->f0x3c8_32;
        if (v8 < 0) {
            LeaveCriticalSection((void *)v2 + 976) /* likely */;
        } else {
            v9 = (uint32_t)v8;
            for (;;) {
                v10 = v9 - 1;
                v11 = v2->f0x3c8_32;
                v12 = (uint32_t)v9 == v11;
                v2->f0x3c8_32 = v12 ? v10 : v11;
                if (v12) break;
                v13 = v2->f0x3c8_32;
                if (v13 <= -1) {
                    LeaveCriticalSection((void *)v2 + 976) /* likely */;
                    goto L_b21;
                }
                v9 = (uint32_t)v13;
            }
            if (v10 == 0 && (int32_t)v2->f0x3f8_32 >= 1) {
                SetEvent(v2->f0x400_64) /* likely */;
            }
        }
    L_b21:
        if (v7 == NULL) {
            return 15;
        }
        v14 = v7->f0x30_32;
        v15 = v7->f0x14_32;
        v7->f0x14_32 = v15 - 1;
        if (v15 == 1) {
            VCALL(v7, 3)(v7) /* likely */;
        }
        if (v14 != 0xae0007) goto L_b34;
    }
    if (a1->f0x4_32 != 0) {
        v16 = *(ptr_u *)&g_142518620;
        if (v16 == NULL) {
            v16 = (struct s_140fd4160_0 *)sub_140fd3940();
            *(ptr_u *)&g_142518620 = v16;
            if (v16 == NULL) goto L_b34;
        }
        if ((uint8_t)sub_140fd4160(v16, a1->f0x4_32) == 0) {
            return 67;
        }
    }
L_b34:
    if (a3 != NULL) {
        *(uint32_u *)a3 = a1->f0x0_32;
        *(uint32_u *)(a3 + 4) = a1->f0x4_32;
    }
    v17 = (uint16_t)sub_140477e50();
    v18 = (struct s_140f9a550_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 31, v17);
    *(uint128_u *)((void *)v18 + 4) = *(uint128_u *)a1;
    v18->f0x14_64 = a2;
    v19 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
    return 1;
}
