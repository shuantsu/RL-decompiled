/* class_141f17088::vf22 @ 0x140f97e10
 * name: class_141f17088::vf22 (vtable); C name class_141f17088__vf22
 * 806 bytes, 52 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f97ed4 EnterCriticalSection (import)
 *   0x140f97eeb LeaveCriticalSection (import)
 *   0x140f97f21 LeaveCriticalSection (import)
 *   0x140f97f2c sub_14028af30
 *   0x140f97f55 sub_14028af30
 *   0x140f97f6f (indirect)
 *   0x140f97f8e SetEvent (import)
 *   0x140f97fb3 __chkstk
 *   0x140f98026 sub_140fe3370
 *   0x140f98072 sub_140fe1910
 *   0x140f9808e sub_140fa1b30
 *   0x140f980b1 sub_140fdc050
 *   0x140f980dc sub_140fb3cc0
 *   0x140f980eb sub_140fe2f40
 *   0x140f98106 (indirect)
 *   0x140f9810d sub_140fa1ef0
 * structure: 28 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238f148 g_14238f148 read 8
 *   0x142517b94 g_142517b94 read 1
 *   0x142517ba8 AK__SoundEngine__g_PlayingID read|write 4
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f17088 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf22(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f97e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97e10_32) == 252, "");

struct s_140f97e10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f97e10_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97e10_33) == 24, "");

struct s_140f97e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97e10_34) == 52, "");

struct s_140fe3370_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe17a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb3cc0_3; /* likely: accessed elsewhere (types.h) */

struct s_140fb3cc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140f97e10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f97e10_35) == 24, "");

// 0x140f97e10 class_141f17088__vf22 (806 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf22(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint16_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint8_t v1, v19;
    uint16_t v2;
    bool v3, v14;
    struct s_140f97e10_32 *v4;
    int32_t v5, v10, v15;
    void *v6, *v23, *v25;
    uint32_t v7, v8, v12, v13, v17, v27, v29, v31, v33, v38, v39, v41, v42;
    struct s_140f97e10_33 *v9;
    uint64_t v11, v16, v18, v20, v21, v22, v24, v26, v28, v30, v34, v35, v36;
    struct s_140fe17a0_0 *v32;
    struct s_140fb3cc0_3 *v37;
    struct s_140f97e10_35 *v40;
    uint8_t local_78[64];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = *(uint8_t *)&g_142517b94;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (v1 != 0) {
        v2 = a5;
        v3 = v2 == 0;
        if (v3) {
            return 31;
        }
        if (a4 == NULL) {
            return 31;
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
            v9 = *(ptr_u *)(v4->f0xf0_64 + ((uint64_t)(a2 % v8) << 3));
            if (v9 != NULL) {
                while (v9->f0x10_32 != a2) {
                    v9 = (struct s_140f97e10_33 *)v9->f0x8_64;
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
                    goto L_b22;
                }
                v11 = (uint32_t)v15;
            }
            if (v12 == 0 && (int32_t)v4->f0xe0_32 >= 1) {
                SetEvent(v4->f0xe8_64) /* likely */;
            }
        }
    L_b22:
        if (v9 == NULL) {
            return 0;
        }
        v16 = (uint16_t)sub_14028af30() + (uint64_t)v2 * 20;
        v17 = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 48);
        if ((uint32_t)v16 <= (v17 > 0xffff ? 0xffff : v17)) {
            v18 = v16 + 15;
            if (v18 <= v16) {
                v18 = 0xffffffffffffff0;
            }
            __chkstk();
            v19 = a6;
            v20 = (uint64_t)local_78 - (v18 & 0xfffffffffffffff0);
            v21 = v20 + 64;
            v22 = v20 + 72;
            *(ptr_u *)v22 = v9;
            *(uint32_u *)(v20 + 80) = a2;
            *(uint64_u *)v21 = a3;
            *(uint16_u *)(v20 + 88) = v19;
            *(uint16_u *)(v20 + 90) = v2;
            if (!v3) {
                v23 = a4;
                v24 = v2;
                do {
                    v25 = v23 + 20;
                    v26 = v21 - (uint64_t)a4 + (uint64_t)v25;
                    *(uint128_u *)(v26 + 8) = *(uint128_u *)v23;
                    *(uint32_u *)(v26 + 24) = *(uint32_u *)(v23 + 16);
                    v23 = v25;
                    v24 = v24 - 1;
                } while (v24 != 0);
            }
            v27 = a10;
            v28 = v20 + 84;
            *(uint32_u *)v28 = 0;
            if (v27 != 0) {
                if ((uint8_t)sub_140fe3370(*(uint64_u *)&g_142517c18, v27, a3, a2) != 0) {
                    *(uint32_u *)v28 = v27;
                }
            }
            if (*(uint32_u *)v28 == 0) {
                v29 = *(uint32_u *)&AK__SoundEngine__g_PlayingID + 1;
                *(uint32_u *)&AK__SoundEngine__g_PlayingID = v29;
                v30 = a8;
                *(uint32_u *)v28 = v29;
                v31 = v9->f0x10_32;
                v32 = *(ptr_u *)&g_142517c18;
                *(uint32_u *)(v20 + 48) = v31;
                v33 = a7;
                *(uint32_u *)(v20 + 40) = v33;
                v34 = a9;
                *(uint64_u *)(v20 + 32) = v34;
                if ((uint32_t)sub_140fe1910(v32, v29, a3, v30, v34, v33, v31) != 1) {
                    *(uint32_u *)v28 = 0;
                }
                if (*(uint32_u *)v28 == 0) goto L_b25;
            }
            sub_140fa1b30(local_38);
            v35 = *(uint64_u *)v21;
            v36 = *(uint64_u *)&g_pRegistryMgr;
            *(uint64_u *)(v20 + 32) = *(uint64_u *)&g_14238f148;
            v37 = (struct s_140fb3cc0_3 *)sub_140fdc050(v36, v35);
            v38 = *(uint32_u *)v28;
            if (v38 == 0 || (v37 == NULL && *(uint64_u *)v21 != -1)) {
                v39 = 0;
            } else {
                sub_140fb3cc0(*(uint64_u *)&g_142517c30, *(uint64_u *)v22, v21, v37);
                v39 = v38;
            }
            sub_140fe2f40(*(uint64_u *)&g_142517c18, *(uint32_u *)v28);
            v40 = *(ptr_u *)v22;
            v41 = v40->f0x14_32;
            v40->f0x14_32 = v41 - 1;
            if (v41 == 1) {
                VCALL(v40, 3)(v40) /* likely */;
            }
            sub_140fa1ef0(local_38) /* likely */;
            return v39;
        }
        sub_14028af30();
    L_b25:
        v42 = v9->f0x14_32;
        v9->f0x14_32 = v42 - 1;
        if (v42 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
        }
        return 0;
    }
    return 102;
}
