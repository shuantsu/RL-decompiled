/* sub_141090100 @ 0x141090100
 * 413 bytes, 29 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109017c sub_14108d8d0
 *   0x1410901b7 sub_14108db60
 *   0x1410901ea (indirect)
 *   0x141090209 sub_14108d5b0
 *   0x141090247 sub_14108d5b0
 *   0x141090254 sub_14108d5b0
 *   0x141090265 void AK::MemoryMgr::Free(int, void*)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141090100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141090100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141090100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090100_0) == 80, "");

struct s_141090100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141090100_32 * */
    uint64_t f0x8_64; /* struct s_141090100_33 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090100_32) == 52, "");

struct s_141090100_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[90];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090100_33) == 99, "");

// 0x141090100 sub_141090100 (413 bytes)
// likely: that there is no result (heuristic)
void sub_141090100(struct s_141090100_0 *a1, int64_t a2, uint32_t a3)
{
    struct s_141090100_32 *v1, *v4, *v7;
    uint64_t v2, v6, v15;
    int64_t v3, v11, v12;
    struct s_141090100_33 *v5, *v9, *v10, *v13, *v16;
    uint32_t v8;
    uint8_t v14;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_141090100_32 *)a1->f0x48_64;
    v2 = a3;
    v3 = v2 + a2;
    if (v1 == NULL) {
        return;
    }
    v4 = NULL;
    do {
        v5 = (struct s_141090100_33 *)v1->f0x8_64;
        v6 = v1->f0x18_64;
        if (v5 == NULL) {
            v7 = (struct s_141090100_32 *)v1->f0x0_64;
            if (a2 <= (int64_t)(v1->f0x20_32 + v6)) {
                v4 = v1;
                v1 = v7;
            } else {
                if ((uint64_t)v1 != a1->f0x48_64) {
                    v4->f0x0_64 = (uint64_t)v7;
                } else {
                    a1->f0x48_64 = (uint64_t)v7;
                }
                v8 = v1->f0x30_32;
                v1->f0x30_32 = v8 - 1;
                if (v8 != 1) {
                    v1 = v7;
                    continue;
                }
                v9 = (struct s_141090100_33 *)v1->f0x8_64;
                v1->f0x8_64 = 0;
                if (v9 != NULL) {
                    sub_14108d5b0(v9);
                }
                v10 = (struct s_141090100_33 *)v1->f0x8_64;
                if (v10 != NULL) {
                    sub_14108d5b0(v10);
                    v1->f0x8_64 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
                v1 = v7;
            }
        } else {
            v11 = v6 - (int32_t)v1->f0x24_32;
            if (v3 > v11) {
                if (a2 <= v11) {
                    local_50 = 0;
                    local_58 = 0;
                    sub_14108d8d0(v5, &local_58);
                    v5 = (struct s_141090100_33 *)v1->f0x8_64;
                }
                v12 = (int32_t)v1->f0x28_32 + v1->f0x18_64;
                if (a2 <= v12 && v3 > v12) {
                    shadow_0 = 0;
                    shadow_0_4 = 4;
                    sub_14108db60(v5, &shadow_0, (uint32_t)v12 - (uint32_t)a2) /* likely */;
                }
                v13 = (struct s_141090100_33 *)v1->f0x8_64;
                v14 = v13->f0x62_8;
                if ((v14 & 3) != 0 && (v14 & 0x10) == 0) {
                    v15 = v1->f0x18_64 + 1;
                    local_40 = 1;
                    local_48 = v15;
                    VCALL(v13, 18)(v13, a2, v2, &local_48) /* likely */;
                    v16 = (struct s_141090100_33 *)v1->f0x8_64;
                    if ((v16->f0x62_8 & 0xf) >= 2) {
                        v1->f0x8_64 = 0;
                        if (v16 != NULL) {
                            sub_14108d5b0(v16);
                        }
                    }
                }
            }
            v4 = v1;
            v1 = (struct s_141090100_32 *)v1->f0x0_64;
        }
    } while (v1 != NULL);
    return;
}
