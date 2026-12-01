/* sub_1410b3230 @ 0x1410b3230
 * 634 bytes, 36 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b32c0 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b3319 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410b3333 memcpy (import)
 *   0x1410b3380 sub_1410b2ee0
 *   0x1410b33c1 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b33d3 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410b342e sub_1410b2d30
 *   0x1410b344a sub_1410b2d30
 *   0x1410b348e sub_1410b30c0
 *   0x1410b34a0 void AK::MemoryMgr::Free(int, void*)
 * structure: 18 ifs, 0 switches, 2 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410b3230(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b3140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410b3230_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1410b3230_32 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3230_0) == 109, "");

struct s_1410b3230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3230_32) == 8, "");

// 0x1410b3230 sub_1410b3230 (634 bytes)
// likely: the result (heuristic)
uint64_t sub_1410b3230(struct s_1410b3230_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v9, v11, v12, v13, v15, v17, v18, v20, v21, v22, v23;
    uint64_t v3, v4, v5, v8;
    uint16_t v6;
    void *v7, *v10, *v14, *v16;
    int64_t v19;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    v1 = a1->f0x68_32;
    a1->f0x0_32 = 0;
    local_68 = (uint32_t)(((uint64_t)((*(int32_u *)(a1->f0x28_64 + 4) >> 1) * a1->f0x20_32) << 2) + 15) & 0xfffffff0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v2;
        shadow_0 = a1->f0x6c_8;
        v5 = v4 + 2;
        if (v5 <= v1) {
            if (v3 != 0) {
                v5 = AK__MemoryMgr__Free(5) /* likely */;
                v3 = 0;
            }
            v6 = *(uint16_u *)(a3 + v4);
            v7 = a3 + 2 + v4;
            if (v6 <= shadow_1) {
                if (a1->f0x8_32 == 4) goto L_b31;
                v8 = v6 + v4;
                if (v8 + 2 > v1) goto L_b31;
                if (v8 + 10 > v1) {
                    v3 = AK__MemoryMgr__Malloc(5, (uint64_t)v6 + 8) /* likely */;
                    if (v3 == 0) {
                        v5 = v3;
                        goto L_b30;
                    }
                    memcpy(v3, v7, v6) /* likely */;
                    local_60 = v3;
                } else {
                    local_60 = (uint64_t)v7;
                }
                local_58 = v6;
                v9 = v2 + 2 + v6;
                if (v9 != v1 || shadow_0 == 0) {
                    local_50 = 0;
                } else {
                    local_50 = 1;
                    a1->f0x8_32 = 4;
                }
                v10 = (void *)a1 + 16;
                sub_1410b2ee0(v10, &local_60, a6, local_68);
                v11 = a1->f0x44_32;
                v12 = a1->f0x40_32;
                v13 = v11 - v12;
                if (v11 == v12) goto continue_1410b3290;
                v14 = (void *)shadow_3;
                v15 = v13 * a1->f0x20_32;
                a1->f0xc_32 = v9;
                v16 = (void *)a5;
                v17 = v15 << 2;
                if (*(uint64_u *)v14 != 0) {
                    if (*(uint32_u *)v16 >= v17) goto L_1410b33f3;
                    AK__MemoryMgr__Free(5) /* likely */;
                }
                v5 = AK__MemoryMgr__Malign(5) /* likely */;
                *(uint64_u *)v14 = v5;
                if (v5 == 0) {
                    a1->f0x4_32 = 2;
                    a1->f0x64_32 = 0;
                    goto L_b33;
                }
                *(uint32_u *)v16 = v17;
            L_1410b33f3:
                v18 = a1->f0x60_32;
                if ((v18 & 0x8000) == 0) {
                    v19 = a1->f0x20_32 + 1;
                } else {
                    v20 = 0;
                    v19 = 0;
                    do {
                        v21 = v20 + 1;
                        v19 = (uint32_t)v19 + ((v18 >> 12 >> ((uint8_t)v20 & 0x1f)) & 1);
                        v20 = v21;
                    } while (v20 < 3);
                }
                sub_1410b2d30(v10, *(uint64_u *)v14, v13, v19);
                v22 = a1->f0x8_32;
                a1->f0x64_32 = v13;
                a1->f0x0_32 = v13;
                if (v22 == 4) {
                    if ((uint32_t)sub_1410b2d30(v10, 0, 0, 0) == 0) {
                        a1->f0x4_32 = 17;
                        v5 = 17;
                        goto L_b33;
                    }
                }
                v23 = (int32_t)-(int32_t)(a1->f0x0_32 != 0) + 46;
                a1->f0x4_32 = v23;
                v5 = v23;
                goto L_b33;
            }
        L_b30:
            a1->f0x0_32 = 0;
            a1->f0x4_32 = 2;
            break;
        }
    L_b31:
        v5 = a1->f0x30_64;
        a1->f0x4_32 = 46;
        a1->f0xc_32 = v2;
        if (*(uint64_u *)v5 == 0) goto L_b33;
        v5 = sub_1410b30c0((void *)a1 + 16);
        goto L_b33;
    continue_1410b3290:
        v2 = v9;
        a3 = (void *)shadow_2;
    }
    return v5;
L_b33:
    if (v3 == 0) {
        return v5;
    }
    v5 = AK__MemoryMgr__Free(5) /* likely */;
    return v5;
}
