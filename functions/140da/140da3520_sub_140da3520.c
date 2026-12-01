/* sub_140da3520 @ 0x140da3520
 * 615 bytes, 26 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da358c sub_140324c10
 *   0x140da35af memcpy (import)
 *   0x140da35dd sub_140324c10
 *   0x140da3600 memcpy (import)
 *   0x140da3610 sub_1403c4d50
 *   0x140da3653 sub_140396550
 *   0x140da367c lstrlenW (import)
 *   0x140da36a0 sub_14038f5c0
 *   0x140da36b0 memset (import)
 *   0x140da36d7 WideCharToMultiByte (import)
 *   0x140da36e7 enum AKRESULT AK::SoundEngine::RegisterGameObj(uint64_t)
 *   0x140da3707 sub_14038f780
 *   0x140da373b sub_140396550
 *   0x140da3754 sub_140324820
 *   0x140da3761 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e30600 u"RegisterGameObj: ObjID=%d Name=%s"
 *   0x141e30650 u"RegisterGameObj failed: ObjID=%d Name=%s Result=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da3520(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84018; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140da3520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3520_32) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da3520 sub_140da3520 (615 bytes)
// likely: that there is no result (heuristic)
void sub_140da3520(uint64_t a1, struct class_141b84018 *a2)
{
    struct s_140da3520_32 *v1;
    uint32_t v2, v9;
    uint64_t v3, v5, v7, v8, v10, v11, v13;
    int32_t v4, v6;
    void *v12;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_c8;
    uint8_t local_c4[132];
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140da3520_32 *)a2->f0x90_64;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_e8);
            v2 = *(uint32_u *)local_e0;
        } else {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 16;
            *(uint32_u *)&local_e0[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_e8 = v3;
            v4 = *(uint32_u *)local_e0;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_e0;
            }
        }
    } else {
        local_e8 = 0;
        *(uint32_u *)local_e0 = 5;
        *(uint32_u *)&local_e0[4] = 5;
        v5 = sub_140324c10(v1, 10, 8) /* likely */;
        local_e8 = v5;
        v6 = *(uint32_u *)local_e0;
        if (v6 == 0) {
            v2 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v2 = *(uint32_u *)local_e0;
        }
    }
    if (*(uint8_t *)&g_142510000 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"RegisterGameObj: ObjID=%d Name=%s", a2, v2 != 0 ? local_e8 : (uint64_t)&g_141a682c0) /* likely */;
        local_c8 = 0;
        if (*(uint32_u *)local_e0 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = local_e8;
            if (v7 == 0) {
                local_40 = 0;
                goto L_b17;
            }
        }
        v8 = lstrlenW(v7) /* likely */;
        v9 = (v8 << 1) + 2;
        if (v9 < 129) {
            v10 = (uint64_t)local_c4;
        } else {
            v10 = sub_14038f5c0(v9) /* likely */;
        }
        memset(v10, 0, v9) /* likely */;
        WideCharToMultiByte(local_c8, 0, v7, (uint32_t)v8, v10, v9, 0, 0) /* likely */;
        local_40 = v10;
    L_b17:
        v11 = AK__SoundEngine__RegisterGameObj(a2);
        v12 = (void *)local_40;
        if (v12 != NULL) {
            *(uint8_t *)v12 = 0;
            if (local_40 != (uint64_t)local_c4) {
                sub_14038f780();
            }
        }
        if ((uint32_t)v11 != 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 775, u"RegisterGameObj failed: ObjID=%d Name=%s Result=%d", a2, *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, (uint32_t)v11) /* likely */;
        }
    }
    *(uint64_u *)local_e0 = 0;
    v13 = local_e8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
