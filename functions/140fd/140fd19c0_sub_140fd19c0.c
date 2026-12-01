/* sub_140fd19c0 @ 0x140fd19c0
 * 498 bytes, 42 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd1a51 sub_140fcda50
 *   0x140fd1a79 sub_140fce7b0
 *   0x140fd1ab8 sub_140fd1db0
 *   0x140fd1b62 (indirect)
 *   0x140fd1b69 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd1b70 sub_140fd9050
 *   0x140fd1b8d void AK::MemoryMgr::Free(int, void*)
 * structure: 24 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425184b0 g_1425184b0 read|write 8
 *   0x1425184f0 g_1425184f0 read|write 4
 *   0x1425184f8 g_1425184f8 read|write 8
 *   0x142518500 g_142518500 read|write 8
 *   0x142518510 g_142518510 arg
 *   0x142518528 g_142518528 write 4
 * interface:
 *   signature: i32@rax sub_140fd19c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x48_32, f0x54_32, f0x305_8 */

// 0x140fd19c0 sub_140fd19c0 (498 bytes)
// likely: the result (heuristic)
int32_t sub_140fd19c0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v2, v6;
    struct class_141f1a368 *v3, *v4;
    bool v5;
    struct class_141f1a368 *v7;
    struct class_141f1a368 *v8, *v9, *v10;
    uint64_t v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    shadow_2 = (uint32_t)(a1 >> 32);
    if ((uint32_t)a1 != 0) {
        if ((uint32_t)(a1 >> 32) != 0) {
            v1 = (uint32_t)(a1 >> 32);
            v2 = a1;
        } else {
            sub_140fd1db0(&shadow_0, &shadow_2);
            v1 = shadow_2;
            v2 = shadow_0;
        }
    } else {
        if ((uint32_t)(a1 >> 32) == 0) {
            v3 = *(ptr_u *)&g_142518500;
            while (v3 != NULL) {
                if (v3->f0x305_8 != 0) goto L_b7;
                v3 = (struct class_141f1a368 *)v3->f0x18_64;
            }
            v3 = NULL;
            goto L_b7;
        }
        sub_140fd1db0(&shadow_0, &shadow_2);
        v1 = shadow_2;
        v2 = shadow_0;
    }
    v4 = *(ptr_u *)&g_142518500;
    v5 = v4 == NULL;
    if (!v5) {
        v3 = v4;
        do {
            if (v3->f0x20_64 == (((uint64_t)v1 << 32) | v2)) goto L_b7;
            v3 = (struct class_141f1a368 *)v3->f0x18_64;
        } while (v3 != NULL);
    }
    if ((uint32_t)(a1 >> 32) != 0 || v2 == 0 || v5) {
        return 2;
    }
    while (v4->f0x54_32 != v2) {
        v4 = (struct class_141f1a368 *)v4->f0x18_64;
        if (v4 == NULL) {
            return 2;
        }
    }
    v3 = v4;
L_b7:
    if (v3 == NULL) {
        return 2;
    }
    v6 = v3->f0x48_32;
    v3->f0x48_32 = 0;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_142518500;
        *(uint32_u *)&g_142518528 = 0;
        while (v7 != NULL) {
            if ((void *)v3 != v7) {
                sub_140fcda50(&g_142518510, (void *)v7 + 48);
            }
            v7 = (struct class_141f1a368 *)v7->f0x18_64;
        }
    }
    if (a2 != 0 && v3->f0x28_32 != 0xb50007) {
        sub_140fce7b0((void *)v3 + 84, 1, 1);
    }
    v8 = *(ptr_u *)&g_142518500;
    if (v8 != NULL) {
        v9 = NULL;
        while ((void *)v8 != v3) {
            v10 = (struct class_141f1a368 *)v8->f0x18_64;
            if (v10 == NULL) goto L_b38;
            v9 = v8;
            v8 = v10;
        }
        v11 = v8->f0x18_64;
        if ((uint64_t)v8 != *(uint64_u *)&g_142518500) {
            v9->f0x18_64 = v11;
        } else {
            *(uint64_u *)&g_142518500 = v11;
        }
        if ((uint64_t)v8 != *(uint64_u *)&g_1425184f8) {
            *(uint32_u *)&g_1425184f0 = *(uint32_u *)&g_1425184f0 - 1;
        } else {
            *(ptr_u *)&g_1425184f8 = v9;
            *(uint32_u *)&g_1425184f0 = *(uint32_u *)&g_1425184f0 - 1;
        }
    }
L_b38:
    v3->vt->vf0_deleting_dtor(v3, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
    sub_140fd9050(0);
    if (*(uint64_u *)&g_1425184b0 != 0 && *(uint64_u *)&g_142518500 == 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_1425184b0 = 0;
    }
    return 1;
}
