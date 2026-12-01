/* sub_140f97460 @ 0x140f97460
 * 510 bytes, 35 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f974f3 EnterCriticalSection (import)
 *   0x140f9750a LeaveCriticalSection (import)
 *   0x140f9753e LeaveCriticalSection (import)
 *   0x140f97552 sub_140903090
 *   0x140f9756b sub_140fb7250
 *   0x140f975af SetEvent (import)
 *   0x140f97601 sub_140fe1760
 *   0x140f97625 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517ba8 AK__SoundEngine__g_PlayingID read|write 4
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140f97460(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f97460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97460_32) == 252, "");

struct s_140f97460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f97460_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97460_33) == 24, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f97460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_140f97460_33 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97460_34) == 52, "");

struct s_140fe17a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f97460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97460_35) == 184, "");

struct s_140f97460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97460_36) == 20, "");

// 0x140f97460 sub_140f97460 (510 bytes)
// likely: the result (heuristic)
int32_t sub_140f97460(uint32_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v11, v23;
    uint32_t v2, v7, v8, v12, v13, v18, v19, v21, v22;
    struct s_140f97460_36 *v3;
    struct s_140f97460_32 *v4;
    int32_t v5, v10, v15;
    void *v6;
    struct s_140f97460_33 *v9, *v20;
    bool v14;
    uint16_t v16;
    struct s_140f97460_34 *v17;

    v1 = a5;
    v2 = a7;
    v3 = (struct s_140f97460_36 *)a6;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v5 = v4->f0xb0_32;
        if (v5 < 0) {
            v6 = (void *)v4 + 184;
            EnterCriticalSection(v6) /* likely */;
            if ((int32_t)v4->f0xb0_32 < 0) break;
            LeaveCriticalSection(v6) /* likely */;
        } else {
            v7 = v4->f0xb0_32;
            v4->f0xb0_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
            if ((uint32_t)v5 == v7) break;
        }
    }
    v8 = v4->f0xf8_32;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(v4->f0xf0_64 + ((uint64_t)(a1 % v8) << 3));
        if (v9 != NULL) {
            while (v9->f0x10_32 != a1) {
                v9 = (struct s_140f97460_33 *)v9->f0x8_64;
                if (v9 == NULL) break;
            }
        }
        if (v9 != NULL) {
            v9->f0x14_32 = v9->f0x14_32 + 1;
        }
    }
    v10 = v4->f0xb0_32;
    if (v10 < 0) {
        LeaveCriticalSection((void *)v4 + 184) /* likely */;
    } else {
        v11 = (uint32_t)v10;
        for (;;) {
            v12 = v11 - 1;
            v13 = v4->f0xb0_32;
            v14 = (uint32_t)v11 == v13;
            v4->f0xb0_32 = v14 ? v12 : v13;
            if (v14) break;
            v15 = v4->f0xb0_32;
            if (v15 <= -1) {
                LeaveCriticalSection((void *)v4 + 184) /* likely */;
                goto L_b20;
            }
            v11 = (uint32_t)v15;
        }
        if (v12 == 0 && (int32_t)v4->f0xe0_32 >= 1) {
            SetEvent(v4->f0xe8_64) /* likely */;
        }
    }
L_b20:
    if (v9 == NULL) {
        return 0;
    }
    v16 = (uint16_t)sub_140903090();
    v17 = (struct s_140f97460_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 1, v16);
    v17->f0x30_32 = a1;
    v17->f0x28_64 = (uint64_t)v9;
    if (v3 == NULL) {
        v17->f0x1c_64 = 0;
        v17->f0x24_32 = 0;
        v17->f0x14_64 = 0;
    } else {
        v18 = v3->f0x10_32;
        *(uint128_u *)&v17->f0x14_64 = *(uint128_u *)v3;
        v17->f0x24_32 = v18;
    }
    v19 = *(uint32_u *)&AK__SoundEngine__g_PlayingID + 1;
    *(uint32_u *)&AK__SoundEngine__g_PlayingID = v19;
    v17->f0x10_32 = v2;
    v20 = (struct s_140f97460_33 *)v17->f0x28_64;
    v17->f0xc_32 = v19;
    v17->f0x4_64 = a2;
    if ((uint32_t)sub_140fe1760(*(uint64_u *)&g_142517c18, (void *)v17 + 4, a4, v1, a3, v20->f0x10_32) == 1) {
        v21 = v17->f0xc_32;
    } else {
        v22 = v9->f0x14_32;
        v9->f0x14_32 = v22 - 1;
        if (v22 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
        }
        v17->f0x2_16 = 64;
        v21 = 0;
    }
    v23 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v23 = *(uint32_u *)v23 - 1;
    return v21;
}
