/* sub_140fec3c0 @ 0x140fec3c0
 * 718 bytes, 41 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fec41e sub_140fe45e0
 *   0x140fec451 sub_140fe45e0
 *   0x140fec473 sub_140fe45e0
 *   0x140fec4d5 sub_140fe4960
 *   0x140fec4fc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fec55c sub_140fe45e0
 *   0x140fec5a4 sub_140fa4a10
 *   0x140fec5e1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fec640 void AK::MemoryMgr::Free(int, void*)
 * structure: 24 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140fec3c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fec3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec3c0_0) == 204, "");

struct s_140fec3c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fec3c0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec3c0_32) == 12, "");

struct s_140fec3c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fec3c0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec3c0_33) == 12, "");

struct s_140fec3c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec3c0_34) == 12, "");

// 0x140fec3c0 sub_140fec3c0 (718 bytes)
// likely: the result (heuristic)
int32_t sub_140fec3c0(struct s_140fec3c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v23;
    void *v3, *v12, *v13, *v20, *v22;
    uint64_t v4, v18;
    struct s_140fec3c0_32 *v11;
    struct s_140fec3c0_33 *v19;
    struct s_140fec3c0_34 *v21;
    uint8_t local_58[8];
    uint8_t local_50[4];
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (a2 == 0) {
        return 1;
    }
    v1 = 1;
    v2 = a2;
    for (;;) {
        if (v1 != 1) {
            return (uint64_t)v1;
        }
        v3 = (void *)a1 + 8;
        v4 = sub_140fe45e0(v3, local_50, 8);
        if ((uint32_t)v4 != 1) break;
        v2 = v2 - 8;
        if (local_4c == 0) {
            v1 = v4;
            goto continue_b36;
        }
        v5 = 0;
        for (;;) {
            v6 = (uint32_t)sub_140fe45e0(v3, &shadow_3, 4);
            if (v6 != 1) {
                v1 = v6;
                break;
            }
            v7 = (uint32_t)sub_140fe45e0(v3, &shadow_1, v6);
            if (v7 != 1) {
                v2 = v2 - 4;
                v1 = v7;
                break;
            }
            v8 = v2 - 5;
            v9 = a1->f0xc0_32;
            if (v9 != 0) {
                v10 = shadow_3;
                v11 = *(ptr_u *)(a1->f0xb8_64 + ((uint64_t)(v10 % v9) << 3));
                if (v11 == NULL) {
                    v12 = NULL;
                } else {
                    while (v11->f0x8_32 != v10) {
                        v11 = (struct s_140fec3c0_32 *)v11->f0x0_64;
                        if (v11 == NULL) {
                            v12 = NULL;
                            goto L_b13;
                        }
                    }
                    v12 = (void *)v11 + 16;
                }
            L_b13:
                if (v12 != NULL) {
                    sub_140fe4960(v3, shadow_1, local_58);
                    v2 = v8 - shadow_1;
                    v1 = v7;
                    goto continue_b31;
                }
            }
            v13 = (void *)AK__MemoryMgr__Malloc(0, (uint32_t)shadow_1 + 5) /* likely */;
            if (v13 == NULL) {
                v2 = v8;
                v1 = 52;
                break;
            }
            *(uint8_t *)(v13 + shadow_1) = 46;
            *(uint8_t *)(v13 + shadow_1 + 1) = 98;
            *(uint8_t *)(v13 + shadow_1 + 2) = 110;
            *(uint8_t *)(v13 + shadow_1 + 3) = 107;
            *(uint8_t *)(v13 + shadow_1 + 4) = 0;
            v14 = (uint32_t)sub_140fe45e0(v3, v13, shadow_1);
            if (v14 != 1) {
                v2 = v8;
                v1 = v14;
            } else {
                v15 = a1->f0xc0_32;
                v2 = v8 - shadow_1;
                v16 = shadow_3;
                if (v15 == 0) {
                    sub_140fa4a10((void *)a1 + 184, v15);
                } else if ((float)(int64_t)(uint64_t)a1->f0xc8_32 / (float)(int64_t)(uint64_t)v15 > 0.9f) {
                    sub_140fa4a10((void *)a1 + 184, v15);
                }
                v17 = a1->f0xc0_32;
                if (v17 == 0) {
                    v1 = 52;
                    a1 = (struct s_140fec3c0_0 *)shadow_0;
                } else {
                    v18 = (uint64_t)(v16 % v17) << 3;
                    v19 = *(ptr_u *)(a1->f0xb8_64 + v18);
                    while (v19 != NULL) {
                        if (v19->f0x8_32 != v16) goto continue_140fec5ca;
                        if ((uint64_t)v19 == 0xfffffffffffffff0) break;
                        v20 = (void *)v19 + 16;
                        a1 = (struct s_140fec3c0_0 *)shadow_0;
                        *(ptr_u *)v20 = v13;
                        v1 = v14;
                        goto continue_b31;
                    continue_140fec5ca:
                        v19 = (struct s_140fec3c0_33 *)v19->f0x0_64;
                    }
                    v21 = (struct s_140fec3c0_34 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
                    if (v21 != NULL) {
                        v21->f0x0_64 = *(uint64_u *)(a1->f0xb8_64 + v18);
                        v21->f0x8_32 = v16;
                        *(ptr_u *)(a1->f0xb8_64 + v18) = v21;
                        a1->f0xc8_32 = a1->f0xc8_32 + 1;
                        v22 = (void *)v21 + 16;
                    } else {
                        v22 = NULL;
                    }
                    if (v22 != NULL) {
                        a1 = (struct s_140fec3c0_0 *)shadow_0;
                        *(ptr_u *)v22 = v13;
                        v1 = v14;
                        goto continue_b31;
                    }
                    v1 = 52;
                    a1 = (struct s_140fec3c0_0 *)shadow_0;
                }
            }
            AK__MemoryMgr__Free(0) /* likely */;
            break;
        continue_b31:
            v23 = v5 + 1;
            if (v23 >= local_4c) break;
            v5 = v23;
        }
    continue_b36:
        if (v2 == 0) {
            return (uint64_t)v1;
        }
    }
    return v4;
}
