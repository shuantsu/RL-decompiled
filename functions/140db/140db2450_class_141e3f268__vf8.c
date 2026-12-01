/* class_141e3f268::vf8 @ 0x140db2450
 * name: class_141e3f268::vf8 (vtable); C name class_141e3f268__vf8
 * 740 bytes, 76 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db246f sub_14038f5c0
 *   0x140db24b8 memset (import)
 *   0x140db2718 (indirect)
 * structure: 14 ifs, 4 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f030 g_141e3f030 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf8(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db2450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db2450_2) == 196, "");

struct class_141e3f030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x120_64, f0x128_64 */

// 0x140db2450 class_141e3f268__vf8 (740 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf8(uint64_t a1, void *a2, struct s_140db2450_2 *a3)
{
    struct class_141e3f030 *v1;
    void *v2, *v3, *v5, *v20, *v21;
    uint64_t v4, v19;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (struct class_141e3f030 *)sub_14038f5c0(304) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_141e3f030;
        v1->f0x10_64 = (uint64_t)&g_141b5d378;
        v1->f0x120_64 = 0;
        v1->f0x128_64 = 0;
    }
    memset((void *)v1 + 24, 0, 264) /* likely */;
    v1->f0x18_32 = a3->f0xc0_32;
    v1->f0x1c_32 = 1;
    v2 = (void *)a3 + 8;
    v3 = (void *)v1 + 44;
    v4 = 8;
    for (;;) {
        v5 = v2 - 8;
        if (*(uint32_u *)v5 != 0 || *(uint32_u *)v2 != 0 || *(uint32_u *)(v2 - 4) != 1 || *(uint32_u *)(v2 + 12) != 0 || *(uint32_u *)(v2 + 8) != 1) {
            v6 = 1;
        } else {
            v6 = 0;
        }
        *(uint32_u *)(v3 - 12) = v6;
        v7 = *(uint32_u *)v5;
        if (v7 == 1) {
            v8 = 2;
        } else if (v7 == 2) {
            v8 = 4;
        } else if (v7 == 3) {
            v8 = 5;
        } else {
            v8 = 1;
        }
        *(uint32_u *)v3 = v8;
        v9 = *(uint32_u *)(v2 - 4) - 1;
        if (v9 > 8) {
            v10 = 1;
        } else {
            switch ((int64_t)(int32_t)v9) {
            case 0:
                v10 = 2;
                break;
            case 1:
                v10 = 3;
                break;
            case 2:
                v10 = 4;
                break;
            case 3:
                v10 = 5;
                break;
            case 4:
                v10 = 6;
                break;
            case 5:
                v10 = 7;
                break;
            case 6:
                v10 = 8;
                break;
            case 7:
                v10 = 9;
                break;
            case 8:
                v10 = 10;
                break;
            default:
                __unreachable();
            }
        }
        *(uint32_u *)(v3 - 8) = v10;
        v11 = *(uint32_u *)v2 - 1;
        if (v11 > 8) {
            v12 = 1;
        } else {
            switch ((int64_t)(int32_t)v11) {
            case 0:
                v12 = 2;
                break;
            case 1:
                v12 = 3;
                break;
            case 2:
                v12 = 4;
                break;
            case 3:
                v12 = 5;
                break;
            case 4:
                v12 = 6;
                break;
            case 5:
                v12 = 7;
                break;
            case 6:
                v12 = 8;
                break;
            case 7:
                v12 = 9;
                break;
            case 8:
                v12 = 10;
                break;
            default:
                __unreachable();
            }
        }
        *(uint32_u *)(v3 - 4) = v12;
        v13 = *(uint32_u *)(v2 + 4);
        if (v13 == 1) {
            v14 = 2;
        } else if (v13 == 2) {
            v14 = 4;
        } else if (v13 == 3) {
            v14 = 5;
        } else {
            v14 = 1;
        }
        *(uint32_u *)(v3 + 12) = v14;
        v15 = *(uint32_u *)(v2 + 8) - 1;
        if (v15 > 8) {
            v16 = 1;
        } else {
            switch ((int64_t)(int32_t)v15) {
            case 0:
                v16 = 2;
                break;
            case 1:
                v16 = 3;
                break;
            case 2:
                v16 = 4;
                break;
            case 3:
                v16 = 5;
                break;
            case 4:
                v16 = 6;
                break;
            case 5:
                v16 = 7;
                break;
            case 6:
                v16 = 8;
                break;
            case 7:
                v16 = 9;
                break;
            case 8:
                v16 = 10;
                break;
            default:
                __unreachable();
            }
        }
        *(uint32_u *)(v3 + 4) = v16;
        v17 = *(uint32_u *)(v2 + 12) - 1;
        if (v17 > 8) {
            v18 = 1;
        } else {
            switch ((int64_t)(int32_t)v17) {
            case 0:
                v18 = 2;
                break;
            case 1:
                v18 = 3;
                break;
            case 2:
                v18 = 4;
                break;
            case 3:
                v18 = 5;
                break;
            case 4:
                v18 = 6;
                break;
            case 5:
                v18 = 7;
                break;
            case 6:
                v18 = 8;
                break;
            case 7:
                v18 = 9;
                break;
            case 8:
                v18 = 10;
                break;
            default:
                __unreachable();
            }
        }
        *(uint32_u *)(v3 + 8) = v18;
        v3 = v3 + 32;
        v19 = v4 - 1;
        if (v4 != 1) {
            v2 = v2 + 24;
            v4 = v19;
        } else {
            break;
        }
    }
    v20 = v1 == NULL ? NULL : (void *)v1 + 16;
    *(ptr_u *)a2 = v20;
    if (v20 != NULL) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 212)(v21, v20, v3, v19) /* likely */;
    }
    return a2;
}
