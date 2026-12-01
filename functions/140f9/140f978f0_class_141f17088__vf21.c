/* class_141f17088::vf21 @ 0x140f978f0
 * name: class_141f17088::vf21 (vtable); C name class_141f17088__vf21
 * 608 bytes, 37 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f97994 EnterCriticalSection (import)
 *   0x140f979ab LeaveCriticalSection (import)
 *   0x140f979e1 LeaveCriticalSection (import)
 *   0x140f97a0a sub_140f93860
 *   0x140f97a37 SetEvent (import)
 *   0x140f97a7e sub_140fe1760
 *   0x140f97a9d (indirect)
 *   0x140f97ac7 sub_140fa1b30
 *   0x140f97ad7 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140f97b03 sub_140fb2470
 *   0x140f97b12 sub_140fe2f40
 *   0x140f97b2c (indirect)
 *   0x140f97b38 sub_140f9a400
 *   0x140f97b44 sub_140fa1ef0
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517ba8 AK__SoundEngine__g_PlayingID read|write 4
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c18 g_142517c18 read 8
 * class: class_141f17088 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: i32@rax class_141f17088__vf21(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f978f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f978f0_32) == 252, "");

struct s_140f978f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140f978f0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f978f0_33) == 24, "");

struct s_140fe17a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb2470_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x140f978f0 class_141f17088__vf21 (608 bytes)
// likely: the result (heuristic)
int32_t class_141f17088__vf21(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    struct s_140f978f0_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v13, v14, v18, v20, v22, v23;
    struct s_140f978f0_33 *v6;
    uint64_t v8, v15, v16;
    bool v11;
    struct s_140fe17a0_0 *v17;
    struct s_140fb2470_1 *v19;
    struct s_140f9a400_0 *v21;
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0xb0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 184;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0xb0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0xb0_32;
            v1->f0xb0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0xf8_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_140f978f0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0xb0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 184) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0xb0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0xb0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0xb0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 184) /* likely */;
                goto L_b19;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0xe0_32 >= 1) {
            SetEvent(v1->f0xe8_64) /* likely */;
        }
    }
L_b19:
    if (v6 == NULL) {
        return 0;
    }
    v13 = a7;
    local_30 = 0;
    local_28 = 0;
    if (v13 == 0) {
        local_38 = 0;
    } else {
        if ((uint32_t)sub_140f93860(v13, a8, &local_50, local_54) != 1) {
            return 0;
        }
        local_38 = local_50;
    }
    v14 = *(uint32_u *)&AK__SoundEngine__g_PlayingID + 1;
    *(uint32_u *)&AK__SoundEngine__g_PlayingID = v14;
    v15 = a6;
    v16 = a5;
    v17 = *(ptr_u *)&g_142517c18;
    local_40 = v14;
    local_3c = a9;
    v18 = v6->f0x10_32;
    local_48 = a3;
    if ((uint32_t)sub_140fe1760(v17, &local_48, v16, v15, a4, v18) == 1) {
        sub_140fa1b30(local_58);
        v19 = (struct s_140fb2470_1 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, local_48);
        sub_140fb2470(v6, v19, local_48, local_40, local_3c, &local_38, 0, 0);
        sub_140fe2f40(*(uint64_u *)&g_142517c18, local_40);
        v20 = v6->f0x14_32;
        v6->f0x14_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v6, 3)(v6) /* likely */;
        }
        v21 = (struct s_140f9a400_0 *)local_38;
        if (v21 != NULL) {
            sub_140f9a400(v21);
        }
        v22 = local_40;
        sub_140fa1ef0(local_58) /* likely */;
        return v22;
    }
    v23 = v6->f0x14_32;
    v6->f0x14_32 = v23 - 1;
    if (v23 == 1) {
        VCALL(v6, 3)(v6) /* likely */;
    }
    return 0;
}
