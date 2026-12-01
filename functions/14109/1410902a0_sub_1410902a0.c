/* sub_1410902a0 @ 0x1410902a0
 * 423 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410902e0 sub_141094910
 *   0x141090332 sub_14108f280
 *   0x141090366 (indirect)
 *   0x1410903c5 sub_14108f280
 *   0x1410903f9 sub_141094f80
 *   0x14109041e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410902a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108f280_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410902a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410902a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410902a0_0) == 24, "");

struct s_1410902a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410902a0_32) == 120, "");

struct s_1410902a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410902a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410902a0_33) == 40, "");

struct s_1410902a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410902a0_34) == 99, "");

struct s_1410902a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410902a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410902a0_35) == 40, "");

struct s_1410902a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410902a0_36) == 99, "");

// 0x1410902a0 sub_1410902a0 (423 bytes)
// likely: the result (heuristic)
uint64_t sub_1410902a0(struct s_1410902a0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1410902a0_32 *v1, *v10;
    uint64_t v2, v9, v12, v15;
    struct s_1410902a0_33 *v3;
    void *v4;
    struct s_1410902a0_34 *v5;
    bool v6, v14;
    uint32_t v7, v8, v13;
    struct s_1410902a0_36 *v11;
    uint8_t local_158[264];
    uint64_t local_50;
    uint8_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_1410902a0_32 *)a1->f0x10_64;
    v2 = a1->f0x8_64 - v1->f0x70_64;
    sub_141094910(local_158, v1, 0);
    v3 = (struct s_1410902a0_33 *)local_50;
    if (v3 != NULL) {
        v4 = (void *)a5;
        *(uint8_t *)a3 = 1;
        v5 = (struct s_1410902a0_34 *)v3->f0x20_64;
        *(uint32_u *)a4 = 0;
        v6 = v5 == NULL;
        if (v6 || (v5->f0x62_8 & 1) == 0) {
            v7 = 3;
        } else {
            v8 = (uint32_t)sub_14108f280(a1, local_158, shadow_1, v4);
            if (v8 == 2) {
                v9 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                return v9;
            }
            if (v8 == 0) {
                v9 = *(uint64_u *)v4 - v2;
                AK__TempAlloc__DumpTempAllocsToFile();
                return v9;
            }
            v7 = v8;
        }
        if (local_30 != 0) {
            *(uint8_t *)a3 = v7 != 3;
            v9 = 0;
        } else {
            v10 = (struct s_1410902a0_32 *)a1->f0x10_64;
            VCALL(v10, 20)(v10, local_158, 0) /* likely */;
            v11 = *(ptr_u *)(local_50 + 32);
            if (v11 != NULL) {
                if (v7 == 3 && (v11->f0x62_8 & 1) == 0) {
                    *(uint8_t *)a3 = v7 != 3;
                    v9 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    return v9;
                }
                v12 = shadow_1;
                *(uint32_u *)a4 = 1;
                v13 = (uint32_t)sub_14108f280(a1, local_158, v12, v4);
                v14 = v13 != 3;
                if (!v14 && v7 == v13) {
                    *(uint8_t *)a3 = 0;
                    v9 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    return v9;
                }
                *(uint8_t *)a3 = 1;
                if (v13 == 0) {
                    v9 = *(uint64_u *)v4 - v2;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    return v9;
                }
                if (v13 == 1 || (v13 != 2 && v14) || v7 == 3) {
                    v9 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    return v9;
                }
            } else {
                *(uint8_t *)a3 = v7 != 3;
                if (v7 != 1 || v6 || (v5->f0x62_8 & (uint8_t)v7) == 0) {
                    v9 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    return v9;
                }
            }
            v15 = sub_141094f80(local_158);
            *(uint64_u *)v4 = v15;
            v9 = v15 - v2;
        }
    } else {
        *(uint8_t *)a3 = 0;
        v9 = 0;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return v9;
}
