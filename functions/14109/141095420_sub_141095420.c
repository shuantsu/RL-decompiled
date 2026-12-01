/* sub_141095420 @ 0x141095420
 * 544 bytes, 30 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109543e sub_14109c530
 *   0x14109547e (indirect)
 *   0x1410954ee sub_14108d310
 *   0x141095548 sub_141092e10
 *   0x141095570 sub_141093680
 *   0x141095584 sub_141098590
 *   0x14109558f sub_141093850
 *   0x1410955b1 sub_14108d8d0
 *   0x1410955d9 sub_14108db60
 *   0x1410955f0 (indirect)
 *   0x1410955f7 void AK::MemoryMgr::Free(int, void*)
 *   0x14109560b sub_14109c530
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141095420(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141095420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141095420_36 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_141095420_34 * */
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[29];
    uint64_t f0x80_64; /* struct s_141098590_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095420_0) == 136, "");

struct s_141095420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095420_32) == 20, "");

struct s_141095420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141095420_34 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095420_33) == 40, "");

struct s_141095420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141095420_34 * */
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[14];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[45];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095420_34) == 156, "");

struct s_141095420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095420_35) == 52, "");

struct s_141095420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141095420_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095420_36) == 112, "");

struct s_141095420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095420_37) == 57, "");

struct s_141098590_0; /* likely: accessed elsewhere (types.h) */

// 0x141095420 sub_141095420 (544 bytes)
// likely: that there is no result (heuristic)
void sub_141095420(struct s_141095420_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v22;
    uint64_t v2, v9, v12, v13, v15, v16, v17, v20, v21;
    struct s_141095420_32 *v3;
    uint32_t v4, v5, v8, v11, v14;
    struct s_141095420_35 *v6;
    struct s_141095420_34 *v7, *v10, *v19;
    struct s_141095420_33 *v18;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 104;
    if ((uint32_t)sub_14109c530(v1, a2, (uint32_t)a3, &shadow_0) != 45) {
        return;
    }
    v2 = a3;
    for (;;) {
        v3 = (struct s_141095420_32 *)shadow_0;
        v4 = v3->f0x10_32 - a2;
        v5 = (uint32_t)VCALL(v3, 1)(v3, __noarg, v2, &shadow_0) /* likely */;
        if (v5 == 0) {
            v6 = (struct s_141095420_35 *)shadow_0;
            v7 = (struct s_141095420_34 *)a1->f0x38_64;
            v8 = v6->f0x20_32;
            v9 = v6->f0x18_64;
            while (v7 != NULL) {
                if (v7->f0x90_64 != v9 || v7->f0x98_32 != v8) goto continue_1410954fb;
                if ((v7->f0x62_8 & 0xf) <= 1) {
                    if ((uint8_t)sub_14108d310(v7) == 0) goto L_b24;
                }
            continue_1410954fb:
                v7 = (struct s_141095420_34 *)v7->f0x8_64;
            }
            v10 = (struct s_141095420_34 *)a1->f0x38_64;
            v11 = v6->f0x20_32;
            v12 = v6->f0x18_64;
            while (v10 != NULL) {
                if (v10->f0x90_64 == v12 && v10->f0x98_32 == v11 && (v10->f0x62_8 & 0xf) < 2) goto L_b20;
                v10 = (struct s_141095420_34 *)v10->f0x8_64;
            }
            v10 = (struct s_141095420_34 *)sub_141092e10(a1, v12, v11);
            if (v10 != NULL) {
                v10->f0x50_32 = v10->f0x50_32 + 1;
                sub_14108d340(v10);
            }
        L_b20:
            if (v10 != NULL) {
                v13 = v6->f0x30_32;
                v14 = (uint32_t)(v13 + sub_141098590(a1->f0x80_64));
                sub_141093850(v10, v14);
                v15 = v6->f0x24_64;
                local_30 = v6->f0x30_32 - v6->f0x10_32;
                local_38 = v15;
                sub_14108d8d0(v10, &local_38);
                if ((a1->f0x62_8 & 2) != 0) {
                    v16 = a1->f0x5c_32;
                    local_40 = 0;
                    local_3c = 4;
                    v17 = (uint64_t)&local_40;
                    sub_14108db60(v10, v17, v16) /* likely */;
                }
            }
        } else if (v5 == 1) {
            v18 = (struct s_141095420_33 *)shadow_0;
            v19 = (struct s_141095420_34 *)v18->f0x18_64;
            local_44 = v18->f0x24_32;
            local_48 = v18->f0x20_32;
            v20 = (uint64_t)&local_48;
            v21 = v4;
            sub_14108db60(v19, v20, v21) /* likely */;
        }
    L_b24:
        v22 = (void *)shadow_0;
        if (v22 != NULL) {
            VCALL(v22, 0)(v22, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        if ((uint32_t)sub_14109c530(v1, a2, (uint32_t)a3, &shadow_0) == 45) {
            v2 = (uint32_t)a3;
        } else {
            break;
        }
    }
    return;
}
