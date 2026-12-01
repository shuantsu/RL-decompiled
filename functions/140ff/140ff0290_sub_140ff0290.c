/* sub_140ff0290 @ 0x140ff0290
 * 541 bytes, 29 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff02c6 (indirect)
 *   0x140ff02ec (indirect)
 *   0x140ff0318 (indirect)
 *   0x140ff0357 (indirect)
 *   0x140ff037a class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140ff039f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff03ac class_141f1f360::class_141f1f360
 *   0x140ff03bf sub_140ff01d0
 *   0x140ff03e1 (indirect)
 *   0x140ff03f1 (indirect)
 *   0x140ff03f9 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff0427 sub_140ff0b60
 *   0x140ff0438 (indirect)
 *   0x140ff0443 sub_140ff0a80
 *   0x140ff045a (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i64@rax sub_140ff0290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff0290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[45];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0290_0) == 302, "");

struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1f360; /* likely: a class, its layout is in types.h */

struct class_141f1f330; /* likely: a class, its layout is in types.h */

// 0x140ff0290 sub_140ff0290 (541 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff0290(struct s_140ff0290_0 *a1, void *a2)
{
    void *v1, *v2, *v5, *v11;
    uint16_t v3;
    uint32_t v4, v15;
    uint64_t v6, v10, v12, v13, v14;
    struct s_140fef730_0 *v7;
    struct class_141f1f330 *v8;
    struct class_141f1f360 *v9;
    uint64_t local_48;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    shadow_2 = 0;
    shadow_1 = 0;
    if ((uint8_t)VTCALL(v1, 0)(a2, &shadow_1, 1, shadow_3) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, &shadow_2, 4, shadow_3) /* likely */ == 0) {
        return 2;
    }
    if (shadow_1 != (a1->f0x12d_8 & 7)) {
        return 2;
    }
    v2 = (void *)a1->f0xf8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint16_t)VCALL(v2, 3)(v2) /* likely */;
    }
    if (shadow_2 == 0) {
        return 1;
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)a2;
        local_48 = 0xffffffffffffffff;
        if ((uint8_t)VTCALL(v5, 0)(a2, &local_48, 8, shadow_3) /* likely */ == 0) {
            return 2;
        }
        v6 = local_48;
        if (v6 == -1) {
            v7 = NULL;
        } else {
            v7 = (struct s_140fef730_0 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, v6);
            if (v7 == NULL) {
                if ((a1->f0x12d_8 & 7) != 1) {
                    v8 = (struct class_141f1f330 *)sub_140ff01d0(a1, v3);
                } else {
                    v9 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
                    if (v9 == NULL) {
                        v8 = NULL;
                    } else {
                        v8 = (struct class_141f1f330 *)class_141f1f360__ctor(v9);
                    }
                }
                if (v8 == NULL) break;
                v10 = v8->vt->vf5__purecall(v8, a2, v3) /* likely */;
                v8->vt->vf0_deleting_dtor(v8, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
                if ((uint32_t)v10 == 1) goto continue_b24;
                return (uint32_t)v10;
            }
        }
        if ((a1->f0x12d_8 & 7) != 1) {
            v11 = (void *)a1->f0xf8_64;
            v12 = VCALL(v11, 3)(v11) /* likely */;
            v13 = sub_140ff0a80(a1, (uint16_t)v12, v7);
        } else {
            v13 = sub_140ff0b60(a1, v7);
        }
        if (v13 == 0) break;
        v14 = VCALL(v13, 5)(v13, a2, v3) /* likely */;
        if ((uint32_t)v14 != 1) {
            return v14;
        }
    continue_b24:
        v15 = v4 + 1;
        if (v15 >= shadow_2) {
            return 1;
        }
        v4 = v15;
    }
    return 52;
}
