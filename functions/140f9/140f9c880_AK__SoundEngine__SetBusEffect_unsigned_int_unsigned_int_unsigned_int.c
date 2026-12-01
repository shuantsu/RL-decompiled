/* enum AKRESULT AK::SoundEngine::SetBusEffect(unsigned int, unsigned int, unsigned int) @ 0x140f9c880
 * name: ?SetBusEffect@SoundEngine@AK@@YA?AW4AKRESULT@@III@Z (symbol); C name AK__SoundEngine__SetBusEffect_unsigned_int_unsigned_int_unsigned_int
 * 411 bytes, 30 blocks, 121 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9c930 EnterCriticalSection (import)
 *   0x140f9c941 LeaveCriticalSection (import)
 *   0x140f9c968 LeaveCriticalSection (import)
 *   0x140f9c9b1 SetEvent (import)
 *   0x140f9c9cf (indirect)
 *   0x140f9c9d2 sub_14091f7a0
 *   0x140f9c9e7 sub_140fb7250
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetBusEffect_unsigned_int_unsigned_int_unsigned_int(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9c880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c880_32) == 164, "");

struct s_140f9c880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9c880_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c880_33) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9c880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c880_34) == 20, "");

struct s_140f9c880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9c880_35) == 184, "");

// 0x140f9c880 AK__SoundEngine__SetBusEffect_unsigned_int_unsigned_int_unsigned_int (411 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetBusEffect_unsigned_int_unsigned_int_unsigned_int(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140f9c880_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v14, *v15;
    uint32_t v4, v5, v9, v10, v16;
    struct s_140f9c880_33 *v6;
    uint64_t v8, v13, v19;
    bool v11;
    uint16_t v17;
    struct s_140f9c880_34 *v18;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a2 >= 255) {
        return 31;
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
                v6 = (struct s_140f9c880_33 *)v6->f0x8_64;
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
                goto L_b22;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x88_32 >= 1) {
            SetEvent(v1->f0x90_64) /* likely */;
        }
    }
L_b22:
    v13 = v6 == NULL ? 0 : (uint64_t)v6 - 16;
    if (v13 == 0) {
        return 15;
    }
    v14 = (void *)(v13 + 16);
    v15 = (void *)(v13 + 36);
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        VCALL(v14, 3)(v14) /* likely */;
    }
    v17 = (uint16_t)sub_14091f7a0();
    v18 = (struct s_140f9c880_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 44, v17);
    v18->f0x4_32 = a1;
    v18->f0x8_32 = a2;
    v18->f0xc_32 = a3;
    v18->f0x10_32 = 1;
    v19 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
    return 1;
}
