/* sub_1410228e0 @ 0x1410228e0
 * 764 bytes, 36 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022953 (indirect)
 *   0x141022966 void AK::MemoryMgr::Free(int, void*)
 *   0x141022981 void AK::MemoryMgr::Free(int, void*)
 *   0x1410229bf void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x1410229e4 memcpy (import)
 *   0x141022a07 memcpy (import)
 *   0x141022a26 void AK::MemoryMgr::Free(int, void*)
 *   0x141022a54 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141022a76 memcpy (import)
 *   0x141022a99 memcpy (import)
 *   0x141022ab0 void AK::MemoryMgr::Free(int, void*)
 *   0x141022ace (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_1410228e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410228e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint32_t f0x6_32;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410228e0_1) == 11, "");

struct s_1410228e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[4];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410228e0_0) == 54, "");

// 0x1410228e0 sub_1410228e0 (764 bytes)
// likely: the result (heuristic)
int32_t sub_1410228e0(struct s_1410228e0_0 *a1, struct s_1410228e0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2, v12, v23, v28;
    uint8_t v3, v7, v14, v21, v26;
    void *v4, *v6, *v8, *v20, *v25, *v30;
    uint64_t v5, v9, v10, v11, v13, v15, v16, v17, v18, v19, v22, v24, v27, v29;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)&a2->f0x4_16;
    v1 = a2->f0x4_16;
    shadow_1 = (uint64_t)&a2->f0x6_32;
    if (a1->f0x34_16 != v1) {
        return 1;
    }
    v2 = a2->f0x6_32;
    shadow_1 = (uint64_t)&a2->f0xa_8;
    *(uint32_u *)shadow_0 = v2;
    v3 = a2->f0xa_8;
    shadow_1 = (uint64_t)a2 + 11;
    v4 = (void *)a1->f0x0_64;
    *(uint8_t *)&shadow_0[4] = v3 != 0;
    VTCALL(v4, 4)(a1, *(uint64_u *)shadow_0) /* likely */;
    if (a1->f0x20_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
    }
    a1->f0x20_64 = 0;
    if (a1->f0x28_64 == 0) {
        v5 = 0;
    } else {
        AK__MemoryMgr__Free(1) /* likely */;
        v5 = a1->f0x20_64;
    }
    v6 = (void *)shadow_1;
    a1->f0x28_64 = 0;
    v7 = *(uint8_t *)v6;
    v8 = v6 + 1;
    shadow_1 = (uint64_t)v8;
    if (v7 == 0) {
        if (v5 != 0) {
            AK__MemoryMgr__Free(1) /* likely */;
            v8 = (void *)shadow_1;
            a1->f0x20_64 = 0;
        }
    } else {
        v9 = (uint32_t)((uint64_t)v7 + 4) & 0xfffffffc;
        v10 = (uint64_t)v7 << 2;
        v11 = AK__MemoryMgr__Realloc(1, v5, v9 + v10) /* likely */;
        if (v11 == 0) {
            v12 = 52;
            goto L_b20;
        }
        *(uint8_t *)v11 = v7;
        memcpy(v11 + 1, shadow_1, v7) /* likely */;
        v13 = shadow_1 + v7;
        shadow_1 = v13;
        memcpy(v9 + v11, v13, v10) /* likely */;
        v8 = (void *)(shadow_1 + v10);
        a1->f0x20_64 = v11;
        shadow_1 = (uint64_t)v8;
    }
    v14 = *(uint8_t *)v8;
    v15 = a1->f0x28_64;
    shadow_1 = (uint64_t)v8 + 1;
    if (v14 == 0) {
        if (v15 == 0) {
            v12 = 1;
        } else {
            AK__MemoryMgr__Free(1) /* likely */;
            a1->f0x28_64 = 0;
            v12 = 1;
        }
    } else {
        v16 = (uint32_t)((uint64_t)v14 + 4) & 0xfffffffc;
        v17 = (uint64_t)v14 << 3;
        v18 = AK__MemoryMgr__Realloc(1, v15, v16 + v17) /* likely */;
        if (v18 != 0) {
            *(uint8_t *)v18 = v14;
            memcpy(v18 + 1, shadow_1, v14) /* likely */;
            v19 = shadow_1 + v14;
            shadow_1 = v19;
            memcpy(v16 + v18, v19, v17) /* likely */;
            shadow_1 = shadow_1 + v17;
            a1->f0x28_64 = v18;
            v12 = 1;
        } else {
            v12 = 52;
        }
    }
    if (v12 == 1) {
        v12 = (uint32_t)VCALL(a1, 8)(a1, &shadow_1, &shadow_2) /* likely */;
    }
L_b20:
    v20 = (void *)a1->f0x20_64;
    if (v20 != NULL) {
        v21 = *(uint8_t *)v20;
        v22 = 0;
        do {
            v23 = v22 + 1;
            if (*(uint8_t *)(v20 + v23) != 57) goto continue_141022b0c;
            v24 = (((uint64_t)v21 + 4) & 0xfffffffc) + (uint64_t)v20 + (v22 << 2);
            if (v24 == 0) break;
            *(uint32_u *)v24 = (int64_t)(*(int32_u *)v24 * (uint64_t)*(uint32_u *)&g_14238fe74) / 1000;
            break;
        continue_141022b0c:
            v22 = v23;
        } while (v23 < v21);
    }
    v25 = (void *)a1->f0x28_64;
    if (v25 == NULL) {
        return v12;
    }
    v26 = *(uint8_t *)v25;
    v27 = 0;
    for (;;) {
        v28 = v27 + 1;
        if (*(uint8_t *)(v25 + v28) == 57) break;
        if (v28 >= v26) {
            return v12;
        }
        v27 = v28;
    }
    v29 = (((uint64_t)v26 + 4) & 0xfffffffc) + (uint64_t)v25 + ((uint64_t)(uint32_t)v27 << 3);
    if (v29 != 0) {
        *(uint32_u *)v29 = (int64_t)(*(uint32_u *)&g_14238fe74 * (uint64_t)*(int32_u *)v29) / 1000;
        v30 = (void *)(v29 + 4);
        *(uint32_u *)v30 = (int64_t)(*(int32_u *)v30 * (uint64_t)*(uint32_u *)&g_14238fe74) / 1000;
    }
    return v12;
}
