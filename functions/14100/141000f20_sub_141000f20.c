/* sub_141000f20 @ 0x141000f20
 * 543 bytes, 28 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000f8a void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141000fa5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141001007 memcpy (import)
 *   0x141001028 void AK::MemoryMgr::Free(int, void*)
 *   0x1410010f0 (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141000f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000f20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000f20_2) == 80, "");

struct s_141000f20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[1];
            uint16_t f0x5_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000f20_32) == 7, "");

// 0x141000f20 sub_141000f20 (543 bytes)
// likely: the result (heuristic)
uint64_t sub_141000f20(void *a1, void *a2, struct s_141000f20_2 *a3)
{
    struct s_141000f20_32 *v1, *v14, *v16, *v23;
    uint16_t v2;
    bool v3;
    uint64_t v4, v6, v9, v10, v12, v20, v25;
    uint32_t v5, v13, v15, v22, v26, v27;
    void *v7, *v8, *v11;
    uint8_t v17, v18, v24;
    int8_t v19, v21;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_16;
    *(ptr_u *)a1 = (void *)v1 + 2;
    v3 = v2 == 0;
    if (v3) {
        return 1;
    }
    if (v2 > a3->f0x4c_32) {
        v4 = a3->f0x40_64;
        v5 = a3->f0x48_32;
        v6 = (uint64_t)v2 << 3;
        if (v4 == 0) {
            v7 = (void *)AK__MemoryMgr__Malloc(0, v6) /* likely */;
            if (v7 == NULL) {
                return 52;
            }
            v8 = (void *)a3->f0x40_64;
            if (v8 != NULL && v8 != v7) {
                if (v5 != 0) {
                    if (v5 < 2) {
                        v9 = 0;
                    } else {
                        v10 = (uint64_t)v5 << 3;
                        v11 = v7 + (v10 - 8);
                        if (((uint64_t)v7 > (uint64_t)v8 - 8 + v10 || (uint64_t)v11 < (uint64_t)v8) && ((uint64_t)v7 > (uint64_t)&a3->f0x40_64 || (uint64_t)v11 < (uint64_t)&a3->f0x40_64)) {
                            memcpy(v7, v8, v10, v11) /* likely */;
                            goto L_b17;
                        }
                        v9 = 0;
                    }
                    do {
                        v12 = v9 << 3;
                        *(uint64_u *)(v7 + v12) = *(uint64_u *)(a3->f0x40_64 + v12);
                        v9 = v9 + 1;
                    } while (v9 < v5);
                }
            L_b17:
                AK__MemoryMgr__Free(0) /* likely */;
            }
        } else {
            v7 = (void *)AK__MemoryMgr__Realloc(0, v4, v6) /* likely */;
            if (v7 == NULL) {
                return 52;
            }
        }
        a3->f0x40_64 = (uint64_t)v7;
        a3->f0x4c_32 = v2;
    }
    if (v3) {
        return 1;
    }
    v13 = 0;
    do {
        v14 = *(ptr_u *)a1;
        v15 = v14->f0x0_32;
        v16 = (void *)v14 + 7;
        *(ptr_u *)a1 = (void *)v14 + 4;
        local_44 = v15;
        v17 = v14->f0x4_8;
        *(ptr_u *)a1 = (void *)v14 + 5;
        local_48 = v17;
        v18 = v14->f0x5_8;
        *(ptr_u *)a1 = (void *)v14 + 6;
        local_47 = v18;
        v19 = v14->f0x6_8;
        *(ptr_u *)a1 = v16;
        v20 = (uint32_t)(uint8_t)v19 & 0x7f;
        if (v19 <= -1) {
            v16 = (void *)v14 + 8;
            for (;;) {
                v21 = *(uint8_t *)((void *)v16 - 1);
                *(ptr_u *)a1 = v16;
                v20 = ((uint32_t)(uint8_t)v21 & 0x7f) | ((uint32_t)v20 << 7);
                if (v21 < 0) {
                    v16 = (void *)v16 + 1;
                } else {
                    break;
                }
            }
        }
        local_40 = v20;
        v22 = v16->f0x0_32;
        v23 = (void *)v16 + 7;
        *(ptr_u *)a1 = (void *)v16 + 4;
        local_3c = v22;
        v24 = v16->f0x4_8;
        *(ptr_u *)a1 = (void *)v16 + 5;
        local_46 = v24;
        local_38 = v16->f0x5_16;
        *(ptr_u *)a1 = v23;
        v25 = VCALL(a3, 56)(a3, &local_48, v23, v20) /* likely */;
        if ((uint32_t)v25 != 1) {
            return v25;
        }
        v26 = local_38;
        v27 = v13 + 1;
        *(uint64_u *)a1 = *(uint64_u *)a1 + (uint64_t)v26 * 12;
        *(uint32_u *)a2 = *(uint32_u *)a2 + v26 * 0xfffffff4;
        v13 = v27;
    } while (v13 < v2);
    return 1;
}
