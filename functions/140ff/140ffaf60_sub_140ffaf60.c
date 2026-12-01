/* sub_140ffaf60 @ 0x140ffaf60
 * 754 bytes, 38 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffafb4 sub_1410276c0
 *   0x140ffafe6 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140ffb006 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffb13c void AK::MemoryMgr::Free(int, void*)
 *   0x140ffb161 sub_14100ef80
 *   0x140ffb1a0 sub_1410298e0
 *   0x140ffb1ae sub_141049680
 *   0x140ffb1ca (indirect)
 *   0x140ffb1d5 (indirect)
 *   0x140ffb1df void AK::MemoryMgr::Free(int, void*)
 *   0x140ffb1fa sub_140ffbcf0
 * structure: 17 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ffaf60(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffaf60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140ffaf60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffaf60_1) == 32, "");

struct s_140ffaf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[119];
    uint64_t f0xd8_64; /* struct s_140ffaf60_1 * */
    uint64_t f0xe0_64; /* struct s_140ffaf60_1 * */
    uint8_t _pad_0xe8[32];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffaf60_0) == 272, "");

struct s_140ffaf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[224];
    uint64_t f0x290_64; /* struct s_140ffaf60_0 * */
    uint8_t _pad_0x298[102];
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffaf60_32) == 767, "");

struct s_140ffaf60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffaf60_33) == 84, "");

// 0x140ffaf60 sub_140ffaf60 (754 bytes)
// likely: the result (heuristic)
int32_t sub_140ffaf60(struct s_140ffaf60_0 *a1, struct s_140ffaf60_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140ffaf60_32 *v1;
    bool v2;
    uint64_t v3, v5, v9, v10, v14, v15;
    uint32_t v4, v6, v11, v12, v13;
    void *v7;
    struct s_140ffaf60_33 *v8;

    v1 = (struct s_140ffaf60_32 *)a2->f0x18_64;
    v1->f0x290_64 = (uint64_t)a1;
    v2 = a3 == 0;
    if (!v2 && a4 != 0) {
        a1->f0x10c_32 = (uint32_t)sub_1410276c0(v1, (void *)a1 + 264);
        if (v1->f0x1ac_32 == 0) {
            v3 = v1->f0x1a0_64;
            v4 = v1->f0x1a8_32;
            if (v3 == 0) {
                v5 = AK__MemoryMgr__Malloc(0, 136) /* likely */;
                if (v5 == 0) {
                    v6 = 2;
                    goto L_b30;
                }
                v7 = (void *)v1->f0x1a0_64;
                if (v7 != NULL && (uint64_t)v7 != v5) {
                    if (v4 != 0) {
                        v8 = (struct s_140ffaf60_33 *)(v5 + 52);
                        v9 = v4;
                        do {
                            if ((uint64_t)v8 != 52) {
                                *(uint64_u *)((void *)v8 - 4) = 0;
                                v8->f0x4_32 = 0;
                                v8->f0x8_32 = 0x3f800000;
                                v8->f0xc_32 = 0x3f800000;
                                v8->f0x10_64 = 0x3f800000;
                                v8->f0x18_64 = 0;
                                v8->f0x20_64 = 0;
                                v8->f0x28_32 = 0x42c80000;
                                v8->f0x2c_32 = 0x3f800000;
                                v8->f0x30_32 = 0x3f800000;
                                v8->f0x34_32 = 0xffffffff;
                                v8->f0x38_32 = 0;
                                v8->f0x3c_64 = 0;
                                v8->f0x44_64 = 0x3f800000;
                                v8->f0x4c_32 = 0;
                            }
                            v10 = v1->f0x1a0_64 + (uint64_t)v8 + (0xffffffffffffffcc - v5);
                            *(uint128_u *)((void *)v8 - 52) = *(uint128_u *)v10;
                            *(uint128_u *)((void *)v8 - 36) = *(uint128_u *)(v10 + 16);
                            *(uint128_u *)((void *)v8 - 20) = *(uint128_u *)(v10 + 32);
                            *(uint128_u *)((void *)v8 - 4) = *(uint128_u *)(v10 + 48);
                            *(uint128_u *)&v8->f0xc_32 = *(uint128_u *)(v10 + 64);
                            *(uint128_u *)((void *)v8 + 28) = *(uint128_u *)(v10 + 80);
                            *(uint128_u *)&v8->f0x2c_32 = *(uint128_u *)(v10 + 96);
                            *(uint128_u *)&v8->f0x3c_64 = *(uint128_u *)(v10 + 112);
                            v8->f0x4c_64 = *(uint64_u *)(v10 + 128);
                            v8 = (void *)v8 + 136;
                            v9 = v9 - 1;
                        } while (v9 != 0);
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            } else {
                v5 = AK__MemoryMgr__Realloc(0, v3, 136) /* likely */;
                if (v5 == 0) {
                    v6 = 2;
                    goto L_b30;
                }
            }
            v1->f0x1a0_64 = v5;
            v1->f0x1ac_32 = 1;
        }
    }
    if (a1->f0x10c_32 != 0) {
        if ((uint8_t)sub_14100ef80((void *)v1 + 24) != 0) {
            v11 = a1->f0x10c_32;
            if (v11 == 1) {
                v6 = 3;
                goto L_b30;
            }
            if (a1->f0x108_32 == 0 && !v2 && a4 != 0) {
                if (v11 != 0 && (a1->f0x60_8 & 1) != 0) {
                    sub_1410298e0(v1);
                }
                a1->f0x60_8 = a1->f0x60_8 & 0xfe;
                v12 = 1;
                goto L_b34;
            }
        }
    }
    v13 = (uint32_t)sub_141049680(a2);
    if (v13 == 1 || v13 == 63) {
        if (v2) {
            a1->f0xe0_64 = (uint64_t)a2;
            return v13;
        }
        if (v13 != 1 || a4 == 0) {
            v6 = v13;
        } else {
            v12 = v13;
        L_b34:
            sub_140ffbcf0(v1, /*out rax*/ &v14);
            v6 = (uint8_t)v14 == 0 ? 63 : v12;
        }
        a1->f0xd8_64 = (uint64_t)a2;
        v15 = a2->f0x18_64;
        a1->f0x8_64 = v15 == 0 ? 0 : v15 + 24;
        v1->f0x2fe_8 = v1->f0x2fe_8 & 0xfd;
        return v6;
    }
    v6 = v13;
L_b30:
    VCALL(a2, 11)(a2, 1) /* likely */;
    VCALL(a2, 0)(a2, 0) /* likely */;
    AK__MemoryMgr__Free(5) /* likely */;
    return v6;
}
