/* sub_140fd3450 @ 0x140fd3450
 * 632 bytes, 37 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd3474 sub_140fd0100
 *   0x140fd34ab void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd34d2 class_141f1a368::class_141f1a368
 *   0x140fd3503 sub_140fcf460
 *   0x140fd3562 sub_140fbde00
 *   0x140fd3576 sub_140fd1db0
 *   0x140fd35a9 sub_140fceed0
 *   0x140fd35bf (indirect)
 *   0x140fd35c6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd35d9 sub_140fd09c0
 *   0x140fd35f5 (indirect)
 *   0x140fd35fd void AK::MemoryMgr::Free(int, void*)
 *   0x140fd3648 sub_140fd2de0
 *   0x140fd3658 sub_140fcda50
 *   0x140fd365f sub_140fd9050
 *   0x140fd3676 class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x140fd368a (indirect)
 *   0x140fd36c1 sub_140fce7b0
 * structure: 18 ifs, 1 switches, 2 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 *   0x1425184e0 g_1425184e0 read 8
 *   0x1425184e8 g_1425184e8 read|write 4
 *   0x142518500 g_142518500 read 8
 *   0x142518510 g_142518510 arg
 * interface:
 *   signature: i32@rax sub_140fd3450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd3450_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3450_1) == 4, "");

struct s_140fd09c0_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x54_32, f0x58_32 */

struct s_140fd3450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3450_32) == 88, "");

// 0x140fd3450 sub_140fd3450 (632 bytes)
// likely: the result (heuristic)
int32_t sub_140fd3450(uint64_t a1, struct s_140fd3450_1 *a2, struct s_140fd09c0_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_141f1a368 *v2, *v6, *v7;
    uint64_t v3, v4, v14;
    uint32_t v5, v8, v9, v10, v11, v12, v15, v16;
    void *v13;

    v1 = a5;
    if (sub_140fd0100(a2, (void *)a2 + 4, 0) != 0) {
        return 3;
    }
    v2 = (struct class_141f1a368 *)AK__MemoryMgr__Malloc(0, 784) /* likely */;
    if (v2 == NULL) {
        v3 = 52;
    } else {
        v2 = (struct class_141f1a368 *)class_141f1a368__ctor(v2, a2, a1, a4, v1);
        if (v2 == NULL) {
            v3 = 52;
        } else {
            if (*(uint8_t *)&g_142517b95 == 0) {
                for (;;) {
                    v4 = sub_140fcf460(v2);
                    v5 = v4 - 1;
                    if (v5 <= 92) {
                        switch ((int64_t)(int32_t)v5) {
                        case 0:
                            v6 = v2;
                            goto L_b21;
                        case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 88: case 90: case 91: case 92:
                            break;
                        case 3: case 14: case 87:
                            v7 = *(ptr_u *)&g_142518500;
                            while (v7 != NULL) {
                                if (v7->f0x54_32 != 0xe611314a) goto continue_140fd3549;
                                v3 = 3;
                                v8 = v3;
                                goto L_b19;
                            continue_140fd3549:
                                v7 = (struct class_141f1a368 *)v7->f0x18_64;
                            }
                            v9 = v2->f0x54_32;
                            if (v9 != 0xe611314a) {
                                sub_140fbde00(v9, 0xe611314a);
                                v2->f0x54_32 = 0xe611314a;
                                sub_140fd1db0((void *)v2 + 84, (void *)v2 + 88);
                                v2->f0x20_64 = ((uint64_t)v2->f0x58_32 << 32) | v2->f0x54_32;
                                if ((uint32_t)v4 != 1) continue;
                                v6 = v2;
                                goto L_b21;
                            }
                            break;
                        case 51:
                            v3 = 52;
                            v7 = v2;
                            v8 = v3;
                            goto L_b19;
                        case 89:
                            v10 = 1;
                            goto break_b18;
                        default:
                            __unreachable();
                        }
                    }
                    v10 = 0;
                    break;
                }
            } else {
                v10 = 1;
            }
        break_b18:
            v11 = (uint32_t)sub_140fceed0(v2, v10);
            if (v11 == 1) {
                v8 = v11;
                v3 = v11;
            } else {
                v7 = v2;
                v8 = v11;
                v3 = v11;
            L_b19:
                v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
                v2 = v7;
            }
            if (v8 != 1) goto L_b25;
            v6 = v2;
        L_b21:
            v12 = (uint32_t)sub_140fd09c0(v2, a3);
            if (v12 == 1 || v2 == NULL) {
                v3 = v12;
                v2 = v6;
            } else {
                v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
                v3 = v12;
                v2 = v6;
            }
        }
    }
L_b25:
    if (a4 != 0) {
        if (*(uint32_u *)&g_1425184e8 == 0) {
            if ((uint32_t)v3 == 1 && *(uint32_u *)(*(uint64_u *)&g_142518500 + 84) == a2->f0x0_32) {
                *(uint32_u *)&g_1425184e8 = v3;
                goto L_140fd363f;
            }
            *(uint32_u *)&g_1425184e8 = 2;
        }
    }
    if (((uint32_t)(v3 - 1) & 0xfffffffd) != 0) {
        sub_140fce7b0(a2, 0, (uint32_t)v3);
        return v3;
    }
L_140fd363f:
    v13 = (void *)v2 + 48;
    sub_140fd2de0(v13, a3);
    sub_140fcda50(&g_142518510, v13);
    sub_140fd9050(0);
    v14 = *(uint64_u *)&g_1425184e0;
    if (v14 == 0) {
        return 1;
    }
    v15 = v2->f0x58_32;
    v16 = v2->f0x54_32;
    ((fn_t)v14)(AK__SoundEngine__GetGlobalPluginContext(), v16, v15, 0, 1) /* likely */;
    return 1;
}
