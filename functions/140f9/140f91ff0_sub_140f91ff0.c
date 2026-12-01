/* sub_140f91ff0 @ 0x140f91ff0
 * 575 bytes, 25 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f92053 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f92100 sub_140f99170
 *   0x140f9220f (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax sub_140f91ff0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f91ff0 sub_140f91ff0 (575 bytes)
// likely: the result (heuristic)
uint64_t sub_140f91ff0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    bool v2;
    void *v4, *v12, *v15, *v16, *v17;
    uint8_t v5, v7, v8, v18, v20, v21;
    uint32_t v6, v19;
    struct class_141f1a6b8 *v9;
    uint128_t v10, v11, v13, v14;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint32_t)a3;
    if (*(uint8_t *)&g_142517b94 != 0) {
        v2 = (uint32_t)a3 == 0;
        if (v2) {
            v3 = 31;
        } else if ((uint32_t)a3 == 1) {
            v4 = *(ptr_u *)a2;
            if (v4 != NULL) {
                v5 = *(uint8_t *)v4;
                if (v5 == 0) {
                    v6 = 0x811c9dc5;
                    a3 = v5;
                } else {
                    v7 = v5;
                    v6 = 0x811c9dc5;
                    do {
                        v4 = v4 + 1;
                        v8 = *(uint8_t *)v4;
                        v6 = (v6 * 0x1000193) ^ ((uint8_t)(v7 - 65) > 25 ? (uint32_t)v7 : (uint32_t)(uint8_t)(v7 + 32));
                        v7 = v8;
                    } while (v7 != 0);
                    a3 = v8;
                }
            } else {
                v6 = 0;
            }
            v9 = *(ptr_u *)&g_142517c40;
            *(uint32_u *)local_78 = v6;
            *(uint64_u *)&local_b8[4] = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint8_t *)&local_a8[8] = 0;
            v10 = *(uint128_u *)local_a8;
            *(uint32_u *)local_b8 = (uint32_t)(a1 != 0) + 2;
            v11 = *(uint128_u *)local_b8;
            *(uint64_u *)&local_98[8] = a5;
            v12 = (void *)(uint64_t)v9->vt;
            local_68 = v11;
            local_58 = v10;
            *(uint64_u *)local_98 = a4;
            local_48 = *(uint128_u *)local_98;
            v13 = *(uint128_u *)local_78;
            *(uint32_u *)local_88 = 0;
            *(uint32_u *)&local_88[8] = 1;
            v14 = *(uint128_u *)local_88;
            local_28 = v13;
            local_38 = v14;
            v3 = ((struct class_141f1a6b8_vtbl *)v12)->vf3(v9, &local_68, a3, v4) /* likely */;
        } else {
            v15 = (void *)AK__MemoryMgr__Malloc(0, v1 << 2) /* likely */;
            if (v15 == NULL) {
                v3 = 52;
            } else {
                if (!v2) {
                    v16 = v15;
                    do {
                        v17 = *(ptr_u *)a2;
                        if (v17 != NULL) {
                            v18 = *(uint8_t *)v17;
                            if (v18 == 0) {
                                v19 = 0x811c9dc5;
                                goto continue_b12;
                            }
                            v20 = v18;
                            v19 = 0x811c9dc5;
                            do {
                                v17 = v17 + 1;
                                v19 = (v19 * 0x1000193) ^ ((uint8_t)(v20 - 65) > 25 ? (uint32_t)v20 : (uint32_t)(uint8_t)(v20 + 32));
                                v21 = *(uint8_t *)v17;
                                v20 = v21;
                            } while (v20 != 0);
                        } else {
                            v19 = 0;
                        }
                    continue_b12:
                        *(uint32_u *)v16 = v19;
                        a2 = a2 + 8;
                        v16 = v16 + 4;
                        v1 = v1 - 1;
                    } while (v1 != 0);
                }
                v3 = sub_140f99170(a1, a4, a5, v15, (uint32_t)a3, 0);
            }
        }
    } else {
        v3 = 102;
    }
    return v3;
}
