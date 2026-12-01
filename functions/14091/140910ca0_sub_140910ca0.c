/* sub_140910ca0 @ 0x140910ca0
 * 781 bytes, 41 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140910d0a sub_1408bf2c0
 *   0x140910d9d sub_140324c10
 *   0x140910dbe memcpy (import)
 *   0x140910dcd sub_1403c4d50
 *   0x140910e0b sub_140324c10
 *   0x140910e2c memcpy (import)
 *   0x140910e3b sub_1403c4d50
 *   0x140910e65 sub_140396550
 *   0x140910e78 sub_140324820
 *   0x140910eaf sub_140324c10
 *   0x140910ed0 memcpy (import)
 *   0x140910edf sub_1403c4d50
 *   0x140910f1d sub_140324c10
 *   0x140910f3e memcpy (import)
 *   0x140910f4d sub_1403c4d50
 *   0x140910f77 sub_140396550
 *   0x140910f8a sub_140324820
 *   0x140910fa0 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce0310 u"[%s:%s] Animation Link up missing"
 *   0x141ce0360 u"[%s:%s] Animation does not work with the skeletalmesh."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140910ca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140910ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140910ca0_32 * */
    uint8_t _pad_0x288[288];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910ca0_0) == 948, "");

struct s_140910ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[148];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1044];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910ca0_32) == 1264, "");

struct s_140910ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[156];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910ca0_33) == 228, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140910ca0 sub_140910ca0 (781 bytes)
// likely: the result (heuristic)
int32_t sub_140910ca0(struct s_140910ca0_0 *a1)
{
    uint64_t v1, v7, v9, v11, v13, v15, v17, v19, v21, v22;
    uint32_t v2, v6, v10, v14, v18;
    struct s_140910ca0_32 *v3;
    struct s_140910ca0_33 *v4;
    int32_t v5, v8, v12, v16, v20, v23;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if (a1 == NULL) {
        return 1;
    }
    if ((int32_t)a1->f0x3b0_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (struct s_140910ca0_32 *)a1->f0x280_64;
        v4 = *(ptr_u *)(v1 + a1->f0x3a8_64);
        if (v4 == NULL || v3 == NULL) break;
        v5 = (uint32_t)sub_1408bf2c0(v4, v3);
        if (v5 == -1 || v5 >= (int32_t)v4->f0xe0_32 || v3->f0x4e8_64 == 0) {
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_38);
                v6 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v7 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v7;
                v8 = *(uint32_u *)local_30;
                if (v8 == 0) {
                    v6 = v8;
                } else {
                    memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                    v6 = *(uint32_u *)local_30;
                }
            }
            v9 = v6 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_48);
                v10 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v11 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v11;
                v12 = *(uint32_u *)local_40;
                if (v12 == 0) {
                    v10 = v12;
                } else {
                    memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                    v10 = *(uint32_u *)local_40;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"[%s:%s] Animation Link up missing", v10 != 0 ? local_48 : (uint64_t)&g_141a682c0, v9) /* likely */;
            *(uint64_u *)local_40 = 0;
            v13 = local_48;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_30 = 0;
        } else {
            if (*(uint32_u *)(v4->f0xd8_64 + ((int64_t)v5 << 4) + 8) == v3->f0xd0_32) goto continue_140910d4a;
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_38);
                v14 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v15 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v15;
                v16 = *(uint32_u *)local_30;
                if (v16 == 0) {
                    v14 = v16;
                } else {
                    memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                    v14 = *(uint32_u *)local_30;
                }
            }
            v17 = v14 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_48);
                v18 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v19 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v19;
                v20 = *(uint32_u *)local_40;
                if (v20 == 0) {
                    v18 = v20;
                } else {
                    memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                    v18 = *(uint32_u *)local_40;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"[%s:%s] Animation does not work with the skeletalmesh.", v18 != 0 ? local_48 : (uint64_t)&g_141a682c0, v17) /* likely */;
            *(uint64_u *)local_40 = 0;
            v21 = local_48;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_30 = 0;
        }
        v22 = local_38;
        if (v22 == 0) break;
        sub_140324820(v22) /* likely */;
        break;
    continue_140910d4a:
        v23 = v2 + 1;
        if (v23 >= (int32_t)a1->f0x3b0_32) {
            return 1;
        }
        v1 = v1 + 8;
        v2 = v23;
    }
    return 0;
}
