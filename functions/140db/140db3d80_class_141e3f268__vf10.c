/* class_141e3f268::vf10 @ 0x140db3d80
 * name: class_141e3f268::vf10 (vtable); C name class_141e3f268__vf10
 * 581 bytes, 33 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5430
 * calls:
 *   0x140db3daa sub_14038f5c0
 *   0x140db3eb2 sub_1403963c0
 *   0x140db3f7c sub_140daadd0
 *   0x140db3fa4 (indirect)
 * structure: 6 ifs, 2 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e3c740 u"Unknown RHI vertex element type %u"
 *   0x141e3c788 "POSITION"
 *   0x141e3c798 "TEXCOORD"
 *   0x141e3c7a8 "BLENDWEIGHT"
 *   0x141e3c7b8 "BLENDINDICES"
 *   0x141e3c7c8 "NORMAL"
 *   0x141e3c7d0 "TANGENT"
 *   0x141e3c7d8 "BINORMAL"
 *   0x141e3c7e4 "COLOR"
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f040 g_141e3f040 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e3f268::vf9 at 0x140db402c, through class_141e3f268::vf10 (vf10__purecall)
 */
struct s_140db3d80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db3d80_2) == 260, "");

struct class_141e3f040; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x218_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140db3d80 class_141e3f268__vf10 (581 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf10(uint64_t a1, void *a2, struct s_140db3d80_2 *a3)
{
    struct class_141e3f040 *v1;
    void *v2, *v15, *v16;
    uint32_t v3, v5, v8, v9, v11, v13, v14;
    int64_t v4;
    uint64_t v6, v7, v10, v12;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (struct class_141e3f040 *)sub_14038f5c0(544) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_141e3f040;
        v1->f0x10_64 = (uint64_t)&g_141b5d378;
        v2 = (void *)v1 + 24;
        v1->f0x218_32 = 0;
        v3 = a3->f0x100_32;
        if (v3 == 0) {
            v4 = v3;
        } else {
            v5 = 0;
            do {
                v6 = ((uint64_t)v5 << 4) + (uint64_t)a3;
                *(uint32_u *)local_50 = *(uint8_t *)v6;
                *(uint32_u *)&local_50[4] = *(uint8_t *)(v6 + 1);
                v7 = *(uint8_t *)(v6 + 2);
                v8 = v7 - 1;
                if (v8 > 10) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown RHI vertex element type %u", v7, "POSITION") /* likely */;
                } else {
                    switch ((int64_t)(int32_t)v8) {
                    case 0:
                        *(uint32_u *)&local_60[12] = 41;
                        break;
                    case 1:
                        *(uint32_u *)&local_60[12] = 16;
                        break;
                    case 2:
                        *(uint32_u *)&local_60[12] = 6;
                        break;
                    case 3:
                        *(uint32_u *)&local_60[12] = 2;
                        break;
                    case 4: case 6: case 7:
                        *(uint32_u *)&local_60[12] = 28;
                        break;
                    case 5:
                        *(uint32_u *)&local_60[12] = 30;
                        break;
                    case 8:
                        *(uint32_u *)&local_60[12] = 38;
                        break;
                    case 9:
                        *(uint32_u *)&local_60[12] = 37;
                        break;
                    case 10:
                        *(uint32_u *)&local_60[12] = 34;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v9 = (uint32_t)*(uint8_t *)(v6 + 3) - 1;
                if (v9 > 7) goto continue_140db3f23;
                switch ((int64_t)(int32_t)v9) {
                case 0:
                    *(ptr_u *)local_60 = "POSITION";
                    goto continue_140db3f23;
                case 1:
                    *(ptr_u *)local_60 = "TEXCOORD";
                    goto continue_140db3f23;
                case 2:
                    *(ptr_u *)local_60 = "BLENDWEIGHT";
                    goto continue_140db3f23;
                case 3:
                    *(ptr_u *)local_60 = "BLENDINDICES";
                    goto continue_140db3f23;
                case 4:
                    v10 = (uint64_t)"NORMAL";
                    break;
                case 5:
                    v10 = (uint64_t)"TANGENT";
                    break;
                case 6:
                    v10 = (uint64_t)"BINORMAL";
                    break;
                case 7:
                    v10 = (uint64_t)"COLOR";
                    break;
                default:
                    __unreachable();
                }
                *(uint64_u *)local_60 = v10;
            continue_140db3f23:
                *(uint32_u *)&local_60[8] = *(uint8_t *)(v6 + 4);
                v11 = *(uint32_u *)(v6 + 8) != 0;
                *(uint32_u *)&local_50[8] = v11;
                *(uint32_u *)&local_50[12] = v11;
                v12 = ((uint64_t)v1->f0x218_32 << 5) + (uint64_t)v2;
                *(uint128_u *)v12 = *(uint128_u *)local_60;
                *(uint128_u *)(v12 + 16) = *(uint128_u *)local_50;
                v1->f0x218_32 = v1->f0x218_32 + 1;
                v13 = v5 + 1;
                v14 = a3->f0x100_32;
                v5 = v13;
            } while (v5 < v14);
            v4 = v14;
        }
        sub_140daadd0(v2, v4);
    }
    v15 = v1 == NULL ? NULL : (void *)v1 + 16;
    *(ptr_u *)a2 = v15;
    if (v15 != NULL) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 211)(v16, v15) /* likely */;
    }
    return a2;
}
