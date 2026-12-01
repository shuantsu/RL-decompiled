/* sub_141037200 @ 0x141037200
 * 427 bytes, 39 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037231 (indirect)
 *   0x141037279 sub_14100bb30
 *   0x141037316 sub_14100bb40
 *   0x141037329 (indirect)
 *   0x141037333 void AK::MemoryMgr::Free(int, void*)
 *   0x141037376 sub_14100bb40
 *   0x141037389 (indirect)
 *   0x141037393 void AK::MemoryMgr::Free(int, void*)
 * structure: 17 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141037200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141037200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141037200_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141037200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037200_0) == 24, "");

struct s_141037200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037200_1) == 24, "");

struct s_141037200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037200_32) == 128, "");

struct s_141037200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037200_33) == 101, "");

struct s_141037200_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037200_34) == 101, "");

struct s_141037200_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037200_35) == 101, "");

// 0x141037200 sub_141037200 (427 bytes)
// likely: the result (heuristic)
struct s_141037200_1 *sub_141037200(struct s_141037200_0 *a1, struct s_141037200_1 *a2)
{
    struct s_141037200_32 *v1;
    void *v2;
    uint64_t v3, v7, v9;
    struct s_141037200_33 *v4;
    uint32_t v5, v6, v8, v11, v12, v14, v16;
    struct s_141037200_34 *v10;
    struct s_141037200_35 *v13;
    uint8_t v15;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint128_t local_20;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_141037200_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x78_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 32)(v2) /* likely */;
            if (v3 != 0) {
                v4 = (struct s_141037200_33 *)a1->f0x10_64;
                local_38 = v3;
                local_30 = 0;
                local_28 = (uint64_t)v4;
                if (v4 != NULL) {
                    v5 = v4->f0x60_32;
                    if (v5 <= 1) {
                        if (v4->f0x64_8 != 0) {
                            v6 = v5 + 1;
                            v4->f0x60_32 = v6;
                            if (v6 <= 1 && v4->f0x64_8 != 0) goto L_141037294;
                            sub_14100bb30(v4);
                            v7 = (uint64_t)&local_38;
                            v8 = 1;
                            goto L_b12;
                        }
                    }
                    v4->f0x60_32 = v5 + 1;
                }
            L_141037294:
                v7 = (uint64_t)&local_38;
                v8 = 1;
                goto L_b12;
            }
        }
    }
    local_10 = 0;
    local_20 = 0;
    v7 = (uint64_t)&local_20;
    v3 = 0;
    v8 = 2;
L_b12:
    a2->f0x8_64 = *(uint64_u *)(v7 + 8);
    v9 = v7 + 16;
    a2->f0x10_64 = *(uint64_u *)v9;
    a2->f0x0_64 = v3;
    *(uint128_u *)v7 = 0;
    *(uint64_u *)v9 = 0;
    if (((uint8_t)v8 & 2) != 0) {
        v10 = (struct s_141037200_34 *)local_10;
        v8 = v8 & 0xfffffffd;
        if (v10 != NULL) {
            v11 = v10->f0x60_32;
            if (v11 > 1 || v10->f0x64_8 == 0) {
                v7 = (v7 & 0xffffffffffffff00) | 1;
            } else {
                v7 = (v7 & 0xffffffffffffff00) | 0;
            }
            v12 = v11 - 1;
            v10->f0x60_32 = v12;
            if (v11 == 1 || ((uint8_t)v7 != 0 && v12 <= 1 && v10->f0x64_8 != 0)) {
                sub_14100bb40(v10);
                v7 = __clobbered_rcx;
            }
            if (v10->f0x60_32 == 0) {
                VCALL(v10, 0)(v10, 0) /* likely */;
                AK__MemoryMgr__Free(4) /* likely */;
                v7 = __clobbered_rcx;
            }
        }
    }
    if (((uint8_t)v8 & 1) == 0) {
        return a2;
    }
    v13 = (struct s_141037200_35 *)local_28;
    if (v13 == NULL) {
        return a2;
    }
    v14 = v13->f0x60_32;
    if (v14 > 1 || v13->f0x64_8 == 0) {
        v15 = 1;
    } else {
        v15 = 0;
    }
    v16 = v14 - 1;
    v13->f0x60_32 = v16;
    if (v14 == 1 || (v15 != 0 && v16 <= 1 && v13->f0x64_8 != 0)) {
        sub_14100bb40(v13);
    }
    if (v13->f0x60_32 == 0) {
        VCALL(v13, 0)(v13, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
    }
    return a2;
}
